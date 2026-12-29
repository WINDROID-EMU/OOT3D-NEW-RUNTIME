package com.oot3d.app;

import android.app.Activity;
import android.app.AlertDialog;
import android.content.Intent;
import android.content.pm.PackageInfo;
import android.net.Uri;
import android.os.Build;
import android.provider.Settings;
import android.widget.Toast;

import org.json.JSONArray;
import org.json.JSONObject;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.net.HttpURLConnection;
import java.net.URL;
import java.nio.charset.StandardCharsets;

/** Checks GitHub Releases for newer APK versions and installs updates in-place without uninstalling. */
final class AppUpdater {
    static final int REQ_INSTALL_PERMISSION = 4101;
    private static final String LATEST_RELEASE_URL =
            "https://api.github.com/repos/WINDROID-EMU/OOT3D-NEW-RUNTIME/releases/latest";

    private static volatile boolean checkedThisSession;
    private static volatile String pendingApkUrl;
    private static volatile String pendingVersion;

    private AppUpdater() {}

    static void checkForUpdates(Activity activity) {
        if (checkedThisSession || activity == null) return;
        checkedThisSession = true;
        new Thread(() -> {
            try {
                String json = fetchJson(LATEST_RELEASE_URL);
                JSONObject release = new JSONObject(json);
                String tag = release.optString("tag_name", "").trim();
                if (tag.isEmpty()) return;

                String currentVersion = getCurrentVersionName(activity);
                if (!isNewerVersion(tag, currentVersion)) return;

                String apkUrl = pickApkAssetUrl(release.optJSONArray("assets"));
                if (apkUrl == null) return;

                activity.runOnUiThread(() -> showUpdatePrompt(activity, currentVersion, tag, apkUrl));
            } catch (Exception ignored) {
                // Offline or rate-limited: fail silently so the user can still play.
            }
        }, "oot3d-updater").start();
    }

    static void onInstallPermissionResult(Activity activity) {
        if (activity == null || pendingApkUrl == null) return;
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.O
                && !activity.getPackageManager().canRequestPackageInstalls()) {
            Toast.makeText(activity, "Permissão de instalação necessária para atualizar.", Toast.LENGTH_LONG).show();
            return;
        }
        File cachedApk = new File(activity.getCacheDir(), "update.apk");
        if (cachedApk.isFile() && cachedApk.length() > 0) {
            launchInstaller(activity);
        } else {
            startDownloadAndInstall(activity, pendingApkUrl, pendingVersion != null ? pendingVersion : "");
        }
    }

    private static void showUpdatePrompt(Activity activity, String currentVersion, String newTag, String apkUrl) {
        if (activity.isFinishing() || activity.isDestroyed()) return;
        new AlertDialog.Builder(activity)
                .setTitle("Atualização disponível (" + newTag + ")")
                .setMessage("Uma nova versão do OOT3D está disponível no GitHub.\n\n"
                        + "Versão atual: " + currentVersion + "\n"
                        + "Nova versão: " + newTag + "\n\n"
                        + "Deseja baixar e atualizar agora sem desinstalar? Seus dados e saves serão mantidos.")
                .setPositiveButton("Atualizar", (d, w) -> {
                    pendingApkUrl = apkUrl;
                    pendingVersion = newTag;
                    if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.O
                            && !activity.getPackageManager().canRequestPackageInstalls()) {
                        Intent intent = new Intent(Settings.ACTION_MANAGE_UNKNOWN_APP_SOURCES,
                                Uri.parse("package:" + activity.getPackageName()));
                        activity.startActivityForResult(intent, REQ_INSTALL_PERMISSION);
                        return;
                    }
                    startDownloadAndInstall(activity, apkUrl, newTag);
                })
                .setNegativeButton("Depois", null)
                .show();
    }

    private static void startDownloadAndInstall(Activity activity, String apkUrl, String tag) {
        if (activity.isFinishing() || activity.isDestroyed()) return;
        AlertDialog progressDialog = new AlertDialog.Builder(activity)
                .setTitle("Baixando atualização " + tag)
                .setMessage("Conectando ao GitHub...")
                .setCancelable(false)
                .create();
        progressDialog.show();

        new Thread(() -> {
            File dst = new File(activity.getCacheDir(), "update.apk");
            try {
                downloadFile(apkUrl, dst, pct -> activity.runOnUiThread(() -> {
                    if (progressDialog.isShowing()) {
                        progressDialog.setMessage(pct >= 0
                                ? "Baixando APK... " + pct + "%"
                                : "Baixando APK...");
                    }
                }));
                activity.runOnUiThread(() -> {
                    if (progressDialog.isShowing()) progressDialog.dismiss();
                    launchInstaller(activity);
                });
            } catch (Exception e) {
                //noinspection ResultOfMethodCallIgnored
                dst.delete();
                activity.runOnUiThread(() -> {
                    if (progressDialog.isShowing()) progressDialog.dismiss();
                    Toast.makeText(activity, "Falha ao baixar atualização: " + e.getMessage(), Toast.LENGTH_LONG).show();
                });
            }
        }, "oot3d-apk-dl").start();
    }

    private static void launchInstaller(Activity activity) {
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.O
                && !activity.getPackageManager().canRequestPackageInstalls()) {
            Intent permIntent = new Intent(Settings.ACTION_MANAGE_UNKNOWN_APP_SOURCES,
                    Uri.parse("package:" + activity.getPackageName()));
            activity.startActivityForResult(permIntent, REQ_INSTALL_PERMISSION);
            return;
        }
        Intent intent = new Intent(Intent.ACTION_VIEW);
        intent.setDataAndType(ApkFileProvider.uriForUpdateApk(), "application/vnd.android.package-archive");
        intent.addFlags(Intent.FLAG_GRANT_READ_URI_PERMISSION | Intent.FLAG_ACTIVITY_NEW_TASK);
        activity.startActivity(intent);
    }

    private static String pickApkAssetUrl(JSONArray assets) {
        if (assets == null) return null;
        String fallback = null;
        String debugFallback = null;
        for (int i = 0; i < assets.length(); i++) {
            JSONObject a = assets.optJSONObject(i);
            if (a == null) continue;
            String name = a.optString("name", "");
            String url = a.optString("browser_download_url", "");
            if (url.isEmpty() || !name.endsWith(".apk")) continue;
            if (name.contains("unsigned")) continue;
            if ("app-release.apk".equalsIgnoreCase(name)) return url;
            if (name.contains("release")) return url;
            if ("app-debug.apk".equalsIgnoreCase(name)) {
                debugFallback = url;
            } else if (fallback == null) {
                fallback = url;
            }
        }
        return fallback != null ? fallback : debugFallback;
    }

    private static String getCurrentVersionName(Activity activity) {
        try {
            PackageInfo pi = activity.getPackageManager().getPackageInfo(activity.getPackageName(), 0);
            return pi.versionName != null ? pi.versionName : "1.0";
        } catch (Exception e) {
            return "1.0";
        }
    }

    static boolean isNewerVersion(String remote, String local) {
        int[] r = parseVersion(remote);
        int[] l = parseVersion(local);
        int len = Math.max(r.length, l.length);
        for (int i = 0; i < len; i++) {
            int rv = i < r.length ? r[i] : 0;
            int lv = i < l.length ? l[i] : 0;
            if (rv != lv) return rv > lv;
        }
        return false;
    }

    private static int[] parseVersion(String v) {
        if (v == null) return new int[]{0};
        String s = v.trim();
        if (s.startsWith("v") || s.startsWith("V")) s = s.substring(1);
        int dash = s.indexOf('-');
        if (dash >= 0) s = s.substring(0, dash);
        String[] parts = s.split("\\.");
        int[] out = new int[parts.length];
        for (int i = 0; i < parts.length; i++) {
            try {
                out[i] = Integer.parseInt(parts[i].replaceAll("[^0-9]", ""));
            } catch (NumberFormatException e) {
                out[i] = 0;
            }
        }
        return out;
    }

    private static String fetchJson(String urlStr) throws IOException {
        HttpURLConnection conn = (HttpURLConnection) new URL(urlStr).openConnection();
        conn.setRequestMethod("GET");
        conn.setRequestProperty("Accept", "application/vnd.github+json");
        conn.setRequestProperty("User-Agent", "OOT3D-Android");
        conn.setConnectTimeout(8000);
        conn.setReadTimeout(8000);
        conn.connect();
        int code = conn.getResponseCode();
        if (code != HttpURLConnection.HTTP_OK) {
            conn.disconnect();
            throw new IOException("HTTP " + code);
        }
        StringBuilder sb = new StringBuilder();
        try (BufferedReader br = new BufferedReader(new InputStreamReader(conn.getInputStream(), StandardCharsets.UTF_8))) {
            String line;
            while ((line = br.readLine()) != null) sb.append(line);
        } finally {
            conn.disconnect();
        }
        return sb.toString();
    }

    private interface ProgressCb {
        void onProgress(int pct);
    }

    private static void downloadFile(String urlStr, File dst, ProgressCb cb) throws IOException {
        HttpURLConnection conn = (HttpURLConnection) new URL(urlStr).openConnection();
        conn.setInstanceFollowRedirects(true);
        conn.setRequestProperty("User-Agent", "OOT3D-Android");
        conn.setConnectTimeout(15000);
        conn.setReadTimeout(30000);
        conn.connect();
        int code = conn.getResponseCode();
        if (code != HttpURLConnection.HTTP_OK) {
            conn.disconnect();
            throw new IOException("HTTP " + code);
        }
        long total = conn.getContentLengthLong();
        long done = 0;
        long lastNotify = 0;
        byte[] buf = new byte[128 * 1024];
        try (InputStream in = conn.getInputStream();
             FileOutputStream out = new FileOutputStream(dst)) {
            int n;
            while ((n = in.read(buf)) > 0) {
                out.write(buf, 0, n);
                done += n;
                long now = System.currentTimeMillis();
                if (now - lastNotify > 250) {
                    lastNotify = now;
                    cb.onProgress(total > 0 ? (int) (done * 100 / total) : -1);
                }
            }
            out.getFD().sync();
        } finally {
            conn.disconnect();
        }
        if (total > 0 && done != total) {
            throw new IOException("download incompleto");
        }
    }
}
