package com.oot3d.app;

import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.app.Service;
import android.content.Intent;
import android.content.pm.ServiceInfo;
import android.os.Build;
import android.os.IBinder;

import java.io.File;
import java.io.FileOutputStream;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.URL;

public class TexturesDownloadService extends Service {
    public static final String ACTION_START = "com.oot3d.app.action.DOWNLOAD_TEXTURES";
    public static final String ACTION_PROGRESS = "com.oot3d.app.action.TEXTURES_PROGRESS";
    public static final String EXTRA_MSG = "msg";
    public static final String EXTRA_DONE = "done";
    public static final String EXTRA_DIR = "dir";

    private static final String CHANNEL_ID = "oot3d_textures_dl";
    private static final int NOTIF_ID = 5001;
    private static final String TEXTURES_URL =
            "https://github.com/WINDROID-EMU/MM3D/releases/download/OOT3D/textura.tar.xz";

    private static volatile boolean downloading = false;
    private NotificationManager nm;

    public static boolean isDownloading() {
        return downloading;
    }

    @Override
    public void onCreate() {
        super.onCreate();
        nm = getSystemService(NotificationManager.class);
        if (nm != null) {
            NotificationChannel ch = new NotificationChannel(
                    CHANNEL_ID,
                    "Download de Texturas",
                    NotificationManager.IMPORTANCE_LOW);
            ch.setDescription("Progresso do download e extração das texturas");
            nm.createNotificationChannel(ch);
        }
    }

    @Override
    public int onStartCommand(Intent intent, int flags, int startId) {
        Notification initial = buildNotification("Preparando download das texturas...", 0, true, true);
        if (Build.VERSION.SDK_INT >= 29) {
            startForeground(NOTIF_ID, initial, ServiceInfo.FOREGROUND_SERVICE_TYPE_DATA_SYNC);
        } else {
            startForeground(NOTIF_ID, initial);
        }

        if (downloading) {
            return START_NOT_STICKY;
        }
        downloading = true;
        new Thread(this::runDownload, "oot3d-tex-dl").start();
        return START_NOT_STICKY;
    }

    private void runDownload() {
        File texDir = new File(GameData.targetDir(), "TEXTURAS");
        if (hasExistingTextures(texDir)) {
            String dir = texDir.getAbsolutePath();
            Native.saveSetting("custom_textures_dir", dir);
            Native.saveSetting("custom_textures", "1");
            sendProgress("Já instaladas!", true, dir);
            finishForeground("Texturas já instaladas");
            downloading = false;
            stopSelf();
            return;
        }

        File archive = new File(getCacheDir(), "textura.tar.xz");
        sendProgress("Baixando texturas...", false, null);
        updateNotification("Baixando texturas...", 0, true);
        try {
            HttpURLConnection conn = (HttpURLConnection) new URL(TEXTURES_URL).openConnection();
            conn.setInstanceFollowRedirects(true);
            conn.setConnectTimeout(30000);
            conn.setReadTimeout(60000);
            conn.connect();
            int code = conn.getResponseCode();
            if (code != HttpURLConnection.HTTP_OK) {
                conn.disconnect();
                throw new java.io.IOException("HTTP " + code);
            }
            long total = conn.getContentLengthLong();
            long done = 0;
            long lastShown = 0;
            byte[] buf = new byte[256 * 1024];
            try (InputStream in = conn.getInputStream();
                 FileOutputStream out = new FileOutputStream(archive)) {
                int n;
                while ((n = in.read(buf)) > 0) {
                    out.write(buf, 0, n);
                    done += n;
                    long now = System.currentTimeMillis();
                    if (now - lastShown > 400) {
                        lastShown = now;
                        if (total > 0) {
                            int pct = (int) Math.min(100, (done * 100) / total);
                            String msg = "Baixando... " + pct + "%";
                            sendProgress(msg, false, null);
                            updateNotification(msg, pct, false);
                        } else {
                            String msg = "Baixando... " + (done >> 20) + " MB";
                            sendProgress(msg, false, null);
                            updateNotification(msg, 0, true);
                        }
                    }
                }
                out.getFD().sync();
            } finally {
                conn.disconnect();
            }

            sendProgress("Extraindo texturas...", false, null);
            updateNotification("Extraindo texturas...", 0, true);
            MainActivity.extract(archive, GameData.targetDir());
            //noinspection ResultOfMethodCallIgnored
            archive.delete();

            String dir = new File(GameData.targetDir(), "TEXTURAS").getAbsolutePath();
            Native.saveSetting("custom_textures_dir", dir);
            Native.saveSetting("custom_textures", "1");
            sendProgress("Concluído!", true, dir);
            finishForeground("Texturas instaladas com sucesso!");
        } catch (Exception e) {
            //noinspection ResultOfMethodCallIgnored
            archive.delete();
            String msg = e.getMessage() == null ? e.toString() : e.getMessage();
            sendProgress("Falha: " + msg, true, null);
            finishForeground("Erro ao baixar texturas: " + msg);
        } finally {
            downloading = false;
            stopSelf();
        }
    }

    private void sendProgress(String msg, boolean done, String dir) {
        Intent i = new Intent(ACTION_PROGRESS);
        i.setPackage(getPackageName());
        i.putExtra(EXTRA_MSG, msg);
        i.putExtra(EXTRA_DONE, done);
        if (dir != null) i.putExtra(EXTRA_DIR, dir);
        sendBroadcast(i);
    }

    private void updateNotification(String text, int progress, boolean indeterminate) {
        if (nm != null) {
            nm.notify(NOTIF_ID, buildNotification(text, progress, indeterminate, true));
        }
    }

    private void finishForeground(String finalText) {
        if (Build.VERSION.SDK_INT >= 24) {
            stopForeground(STOP_FOREGROUND_REMOVE);
        } else {
            stopForeground(true);
        }
        if (nm != null) {
            nm.notify(NOTIF_ID + 1, buildNotification(finalText, 0, false, false));
        }
    }

    private Notification buildNotification(String text, int progress, boolean indeterminate, boolean ongoing) {
        Intent openIntent = new Intent(this, SettingsActivity.class);
        openIntent.addFlags(Intent.FLAG_ACTIVITY_SINGLE_TOP | Intent.FLAG_ACTIVITY_CLEAR_TOP);
        PendingIntent pi = PendingIntent.getActivity(
                this, 0, openIntent,
                PendingIntent.FLAG_UPDATE_CURRENT | PendingIntent.FLAG_IMMUTABLE);

        Notification.Builder b = new Notification.Builder(this, CHANNEL_ID)
                .setSmallIcon(android.R.drawable.stat_sys_download)
                .setContentTitle("OOT3D - Texturas")
                .setContentText(text)
                .setContentIntent(pi)
                .setOnlyAlertOnce(true)
                .setOngoing(ongoing)
                .setAutoCancel(!ongoing);

        if (!ongoing) {
            b.setSmallIcon(android.R.drawable.stat_sys_download_done);
        } else {
            b.setProgress(100, progress, indeterminate);
        }
        return b.build();
    }

    private static boolean hasExistingTextures(File dir) {
        if (dir == null || !dir.isDirectory()) return false;
        if (new File(dir, "pack.json").isFile()) return true;
        File[] kids = dir.listFiles();
        if (kids == null) return false;
        for (File k : kids) {
            if (k.isFile() && k.getName().startsWith("tex1_") && k.getName().toLowerCase().endsWith(".png")) return true;
            if (k.isDirectory() && hasExistingTextures(k)) return true;
        }
        return false;
    }

    @Override
    public IBinder onBind(Intent intent) {
        return null;
    }
}
