package com.oot3d.app;

import android.Manifest;
import android.app.Activity;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Environment;
import android.provider.Settings;
import android.view.View;
import android.view.WindowManager;
import android.widget.TextView;

import org.apache.commons.compress.archivers.tar.TarArchiveEntry;
import org.apache.commons.compress.archivers.tar.TarArchiveInputStream;
import org.tukaani.xz.XZInputStream;

import java.io.BufferedInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.URL;

public class MainActivity extends Activity {

    private static final String DATA_URL =
            "https://github.com/WINDROID-EMU/MM3D/releases/download/OOT3D/OOT3D.tar.xz";

    private TextView hint;
    private volatile boolean dataReady;
    private volatile boolean working;

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        Native.setDataDir(getFilesDir().getAbsolutePath(),
                getApplicationInfo().nativeLibraryDir,
                getCacheDir().getAbsolutePath());
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        setContentView(R.layout.activity_main);
        hint = findViewById(R.id.tap_hint);
        findViewById(R.id.title_root).setOnClickListener(v -> {
            if (dataReady) {
                startActivity(new Intent(MainActivity.this, GameActivity.class));
            } else if (hasFileAccess()) {
                checkDataAndStart();
            } else {
                requestFileAccess();
            }
        });
        hideSystemBars();
        AppUpdater.checkForUpdates(this);
        requestFileAccess();
    }

    private boolean hasFileAccess() {
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
            return Environment.isExternalStorageManager();
        }
        return checkSelfPermission(Manifest.permission.WRITE_EXTERNAL_STORAGE)
                == PackageManager.PERMISSION_GRANTED;
    }

    private void requestFileAccess() {
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
            if (!Environment.isExternalStorageManager()) {
                Intent intent = new Intent(Settings.ACTION_MANAGE_APP_ALL_FILES_ACCESS_PERMISSION,
                        Uri.parse("package:" + getPackageName()));
                try {
                    startActivity(intent);
                } catch (Exception e) {
                    startActivity(new Intent(Settings.ACTION_MANAGE_ALL_FILES_ACCESS_PERMISSION));
                }
            }
        } else if (checkSelfPermission(Manifest.permission.WRITE_EXTERNAL_STORAGE)
                != PackageManager.PERMISSION_GRANTED) {
            requestPermissions(new String[]{
                    Manifest.permission.READ_EXTERNAL_STORAGE,
                    Manifest.permission.WRITE_EXTERNAL_STORAGE
            }, 1);
        }
    }

    // called once permission is granted: if the data is not there yet, download and extract it
    private void checkDataAndStart() {
        if (working) return;
        if (GameData.findExisting() != null) {
            dataReady = false;
            working = true;
            setHint("PREPARANDO TRADUÇÃO PT-BR...");
            new Thread(() -> {
                try {
                    ModInstaller.ensureInstalled(this);
                    dataReady = true;
                    working = false;
                    setHint("TOQUE NA TELA");
                } catch (Exception e) {
                    working = false;
                    setHint("FALHA NA TRADUÇÃO. TOQUE PARA TENTAR DE NOVO");
                }
            }, "oot3d-mod").start();
            return;
        }
        dataReady = false;
        working = true;
        setHint("BAIXANDO DADOS...");
        new Thread(this::downloadAndExtract, "oot3d-data").start();
    }

    private void setHint(String text) {
        runOnUiThread(() -> {
            if (hint != null) hint.setText(text);
        });
    }

    private void downloadAndExtract() {
        File archive = new File(getCacheDir(), "OOT3D.tar.xz");
        try {
            download(DATA_URL, archive);
            setHint("EXTRAINDO DADOS...");
            File target = GameData.targetDir();
            extract(archive, target);
            //noinspection ResultOfMethodCallIgnored
            archive.delete();
            if (!GameData.isComplete(target)) throw new IOException("arquivos ausentes apos extrair");
            setHint("INSTALANDO TRADUÇÃO PT-BR...");
            ModInstaller.ensureInstalled(this);
            dataReady = true;
            working = false;
            setHint("TOQUE NA TELA");
        } catch (Exception e) {
            //noinspection ResultOfMethodCallIgnored
            archive.delete();
            working = false;
            setHint("FALHA AO OBTER OS DADOS. TOQUE PARA TENTAR DE NOVO");
        }
    }

    private void download(String url, File dst) throws IOException {
        HttpURLConnection conn = (HttpURLConnection) new URL(url).openConnection();
        conn.setInstanceFollowRedirects(true);
        conn.setConnectTimeout(30000);
        conn.setReadTimeout(60000);
        conn.connect();
        int code = conn.getResponseCode();
        if (code != HttpURLConnection.HTTP_OK) {
            conn.disconnect();
            throw new IOException("HTTP " + code);
        }
        long total = conn.getContentLengthLong();
        long done = 0;
        long lastShown = 0;
        byte[] buf = new byte[256 * 1024];
        try (InputStream in = conn.getInputStream();
             FileOutputStream out = new FileOutputStream(dst)) {
            int n;
            while ((n = in.read(buf)) > 0) {
                out.write(buf, 0, n);
                done += n;
                long now = System.currentTimeMillis();
                if (now - lastShown > 500) {
                    lastShown = now;
                    if (total > 0) {
                        int pct = (int) (done * 100 / total);
                        setHint("BAIXANDO DADOS... " + pct + "%");
                    } else {
                        setHint("BAIXANDO DADOS... " + (done >> 20) + " MB");
                    }
                }
            }
            out.getFD().sync();
        } finally {
            conn.disconnect();
        }
        if (total > 0 && done != total) throw new IOException("download incompleto");
    }

    static void extract(File archive, File dir) throws IOException {
        if (!dir.exists() && !dir.mkdirs()) throw new IOException("sem acesso a " + dir);
        final String root = dir.getCanonicalPath() + File.separator;
        byte[] buf = new byte[1024 * 1024];
        try (InputStream in = new BufferedInputStream(new FileInputStream(archive), 1 << 16);
             XZInputStream xz = new XZInputStream(in);
             TarArchiveInputStream tar = new TarArchiveInputStream(xz)) {
            TarArchiveEntry e;
            while ((e = tar.getNextEntry()) != null) {
                String name = e.getName();
                while (name.startsWith("./")) name = name.substring(2);
                if (name.isEmpty()) continue;
                File f = new File(dir, name);
                if (!f.getCanonicalPath().startsWith(root)) throw new IOException("entrada invalida: " + name);
                if (e.isDirectory()) {
                    if (!f.exists() && !f.mkdirs()) throw new IOException("nao criou " + f);
                    continue;
                }
                File parent = f.getParentFile();
                if (parent != null && !parent.exists() && !parent.mkdirs()) {
                    throw new IOException("nao criou " + parent);
                }
                try (OutputStream out = new FileOutputStream(f)) {
                    int n;
                    while ((n = tar.read(buf)) > 0) out.write(buf, 0, n);
                }
            }
        }
    }

    @Override
    protected void onActivityResult(int requestCode, int resultCode, Intent data) {
        super.onActivityResult(requestCode, resultCode, data);
        if (requestCode == AppUpdater.REQ_INSTALL_PERMISSION) {
            AppUpdater.onInstallPermissionResult(this);
        }
    }

    @Override
    public void onRequestPermissionsResult(int requestCode, String[] permissions, int[] grantResults) {
        super.onRequestPermissionsResult(requestCode, permissions, grantResults);
        if (hasFileAccess()) checkDataAndStart();
    }

    @Override
    protected void onResume() {
        super.onResume();
        hideSystemBars();
        if (hasFileAccess()) {
            if (!working && !dataReady) {
                checkDataAndStart();
            }
        }
    }

    private void hideSystemBars() {
        Immersive.hide(this);
    }

    @Override
    public void onWindowFocusChanged(boolean hasFocus) {
        super.onWindowFocusChanged(hasFocus);
        if (hasFocus) hideSystemBars();
    }
}
