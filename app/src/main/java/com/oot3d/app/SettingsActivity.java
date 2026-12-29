package com.oot3d.app;

import android.app.Activity;
import android.content.Intent;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.provider.OpenableColumns;
import android.view.View;
import android.view.WindowManager;
import android.webkit.JavascriptInterface;
import android.webkit.WebSettings;
import android.webkit.WebView;
import android.widget.Toast;

import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;

public class SettingsActivity extends Activity {
    private static final int REQ_PICK_DRIVER = 4001;
    private static final int REQ_PICK_TEX_DIR = 4002;
    private static final String TEXTURES_URL =
            "https://github.com/WINDROID-EMU/MM3D/releases/download/OOT3D/textura.tar.xz";
    private volatile boolean downloadingTextures = false;

    private WebView web;

    public class Bridge {
        @JavascriptInterface
        public String getSettings() {
            return Native.getSettings();
        }

        @JavascriptInterface
        public String listDrivers() {
            return Native.listDrivers();
        }

        @JavascriptInterface
        public void saveSetting(String key, String value) {
            Native.saveSetting(key, value);
        }

        @JavascriptInterface
        public void finishSettings() {
            Native.finishSettings();
            runOnUiThread(() -> {
                Toast.makeText(SettingsActivity.this, "Configurações salvas", Toast.LENGTH_SHORT).show();
                finish();
            });
        }

        @JavascriptInterface
        public void closeSettings() {
            runOnUiThread(SettingsActivity.this::finish);
        }

        @JavascriptInterface
        public void pickDriver() {
            runOnUiThread(SettingsActivity.this::pickDriverFile);
        }

        @JavascriptInterface
        public void pickTexturesDir() {
            runOnUiThread(SettingsActivity.this::pickTexturesDirectory);
        }

        @JavascriptInterface
        public void downloadTexturesPack() {
            startTexturesDownload();
        }

        @JavascriptInterface
        public void openInGameControlsEditor() {
            runOnUiThread(() -> {
                if (GameActivity.isRunning()) {
                    Native.setTouchEdit(true);
                    finish();
                } else {
                    Toast.makeText(SettingsActivity.this,
                            "Inicie o jogo primeiro para editar os controles na tela", Toast.LENGTH_SHORT).show();
                }
            });
        }
    }

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        Native.setPaused(true);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        Native.setDataDir(getFilesDir().getAbsolutePath(),
                getApplicationInfo().nativeLibraryDir,
                getCacheDir().getAbsolutePath());

        new Thread(this::installBundledDrivers, "oot3d-drv-init").start();
        web = new WebView(this);
        web.setBackgroundColor(0xFF04090C);
        WebSettings ws = web.getSettings();
        ws.setJavaScriptEnabled(true);
        ws.setDomStorageEnabled(true);
        ws.setAllowFileAccess(true);
        ws.setAllowContentAccess(true);
        web.addJavascriptInterface(new Bridge(), "Android");
        web.loadUrl("file:///android_asset/settings.html");
        setContentView(web);
        hideSystemBars();
    }

    private void pickDriverFile() {
        Intent i = new Intent(Intent.ACTION_OPEN_DOCUMENT);
        i.addCategory(Intent.CATEGORY_OPENABLE);
        i.setType("*/*");
        i.putExtra(Intent.EXTRA_MIME_TYPES,
                new String[]{"application/zip", "application/octet-stream", "*/*"});
        try {
            startActivityForResult(i, REQ_PICK_DRIVER);
        } catch (Exception e) {
            Toast.makeText(this, "Não foi possível abrir o seletor de arquivos", Toast.LENGTH_SHORT).show();
        }
    }

    @Override
    protected void onDestroy() {
        Native.setPaused(false);
        super.onDestroy();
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

    private void startTexturesDownload() {
        if (downloadingTextures) return;
        File texDir = new File(GameData.targetDir(), "TEXTURAS");
        if (hasExistingTextures(texDir)) {
            String dir = texDir.getAbsolutePath();
            Native.saveSetting("custom_textures_dir", dir);
            Native.saveSetting("custom_textures", "1");
            runOnUiThread(() -> {
                web.evaluateJavascript(
                        "window.onTexturesDirPicked && window.onTexturesDirPicked(" + quote(dir) + ")", null);
                web.evaluateJavascript(
                        "window.onTexturesDownloadProgress && window.onTexturesDownloadProgress(\"Já instaladas!\", true)", null);
                Toast.makeText(SettingsActivity.this, "Texturas já estão instaladas em " + dir, Toast.LENGTH_SHORT).show();
            });
            return;
        }
        downloadingTextures = true;
        new Thread(() -> {
            File archive = new File(getCacheDir(), "textura.tar.xz");
            autoReport("Baixando texturas...");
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
                            String msg = total > 0
                                    ? ("Baixando... " + (done * 100 / total) + "%")
                                    : ("Baixando... " + (done >> 20) + " MB");
                            autoReport(msg);
                        }
                    }
                    out.getFD().sync();
                } finally {
                    conn.disconnect();
                }
                autoReport("Extraindo texturas...");
                MainActivity.extract(archive, GameData.targetDir());
                //noinspection ResultOfMethodCallIgnored
                archive.delete();
                String dir = new File(GameData.targetDir(), "TEXTURAS").getAbsolutePath();
                Native.saveSetting("custom_textures_dir", dir);
                Native.saveSetting("custom_textures", "1");
                runOnUiThread(() -> {
                    web.evaluateJavascript(
                            "window.onTexturesDirPicked && window.onTexturesDirPicked(" + quote(dir) + ")", null);
                    web.evaluateJavascript(
                            "window.onTexturesDownloadProgress && window.onTexturesDownloadProgress(\"Concluído!\", true)", null);
                    Toast.makeText(SettingsActivity.this, "Texturas instaladas em " + dir, Toast.LENGTH_LONG).show();
                });
            } catch (Exception e) {
                //noinspection ResultOfMethodCallIgnored
                archive.delete();
                String msg = e.getMessage() == null ? e.toString() : e.getMessage();
                runOnUiThread(() -> {
                    web.evaluateJavascript(
                            "window.onTexturesDownloadProgress && window.onTexturesDownloadProgress(" + quote("Falha: " + msg) + ", true)", null);
                    Toast.makeText(SettingsActivity.this, "Erro ao baixar texturas: " + msg, Toast.LENGTH_LONG).show();
                });
            } finally {
                downloadingTextures = false;
            }
        }, "oot3d-tex-dl").start();
    }

    private void autoReport(String msg) {
        runOnUiThread(() -> web.evaluateJavascript(
                "window.onTexturesDownloadProgress && window.onTexturesDownloadProgress(" + quote(msg) + ", false)", null));
    }

    private void pickTexturesDirectory() {
        Intent i = new Intent(Intent.ACTION_OPEN_DOCUMENT_TREE);
        try {
            startActivityForResult(i, REQ_PICK_TEX_DIR);
        } catch (Exception e) {
            Toast.makeText(this, "Não foi possível abrir o seletor de pastas", Toast.LENGTH_SHORT).show();
        }
    }

    private static String treeUriToPath(Uri uri) {
        if (uri == null) return null;
        String docId = android.provider.DocumentsContract.getTreeDocumentId(uri);
        if (docId == null) return null;
        String[] parts = docId.split(":", 2);
        if (parts.length == 2 && "primary".equalsIgnoreCase(parts[0])) {
            return "/sdcard/" + parts[1];
        }
        return "/storage/" + docId.replace(':', '/');
    }

    @Override
    protected void onActivityResult(int requestCode, int resultCode, Intent data) {
        super.onActivityResult(requestCode, resultCode, data);
        if (resultCode != RESULT_OK || data == null || data.getData() == null)
            return;
        if (requestCode == REQ_PICK_TEX_DIR) {
            String dir = treeUriToPath(data.getData());
            if (dir != null && !dir.isEmpty()) {
                Native.saveSetting("custom_textures_dir", dir);
                web.evaluateJavascript(
                        "window.onTexturesDirPicked && window.onTexturesDirPicked(" + quote(dir) + ")",
                        null);
                Toast.makeText(this, "Pasta de texturas: " + dir, Toast.LENGTH_SHORT).show();
            }
            return;
        }
        if (requestCode != REQ_PICK_DRIVER)
            return;
        final Uri uri = data.getData();
        new Thread(() -> {
            try {
                String name = displayName(uri);
                String id = importDriver(uri, name);
                Native.saveSetting("driver", id);
                runOnUiThread(() -> {
                    web.evaluateJavascript(
                            "window.onDriverImported && window.onDriverImported(" + quote(id) + ")",
                            null);
                    Toast.makeText(SettingsActivity.this, "Driver instalado: " + id, Toast.LENGTH_SHORT).show();
                });
            } catch (Exception e) {
                String msg = e.getMessage() == null ? e.toString() : e.getMessage();
                runOnUiThread(() -> Toast.makeText(SettingsActivity.this,
                        "Falha ao instalar driver: " + msg, Toast.LENGTH_LONG).show());
            }
        }).start();
    }

    private static String quote(String s) {
        StringBuilder b = new StringBuilder("\"");
        for (char c : s.toCharArray()) {
            if (c == '"' || c == '\\') b.append('\\');
            b.append(c);
        }
        return b.append('"').toString();
    }

    private String displayName(Uri uri) {
        String name = null;
        try (Cursor c = getContentResolver().query(uri, new String[]{OpenableColumns.DISPLAY_NAME},
                null, null, null)) {
            if (c != null && c.moveToFirst()) name = c.getString(0);
        } catch (Exception ignored) {
        }
        if (name == null) {
            String last = uri.getLastPathSegment();
            name = last == null ? "driver" : last.substring(last.lastIndexOf('/') + 1);
        }
        return name;
    }

    private String sanitizeId(String name) {
        String base = name;
        int slash = Math.max(base.lastIndexOf('/'), base.lastIndexOf('\\'));
        if (slash >= 0) base = base.substring(slash + 1);
        int dot = base.lastIndexOf('.');
        if (dot > 0) base = base.substring(0, dot);
        StringBuilder b = new StringBuilder();
        for (char c : base.toCharArray()) {
            if (Character.isLetterOrDigit(c) || c == '.' || c == '_' || c == '-') b.append(c);
            else b.append('_');
        }
        String out = b.toString();
        while (out.startsWith(".")) out = out.substring(1);
        if (out.isEmpty()) out = "driver";
        return out;
    }

    private boolean hasSo(File dir) {
        File[] files = dir.listFiles();
        if (files == null) return false;
        for (File f : files) {
            if (f.isDirectory()) {
                if (hasSo(f)) return true;
            } else if (f.getName().endsWith(".so")) {
                return true;
            }
        }
        return false;
    }

    private void deleteRecursive(File f) {
        File[] files = f.listFiles();
        if (files != null) for (File c : files) deleteRecursive(c);
        f.delete();
    }

    private String importDriver(Uri uri, String fileName) throws Exception {
        File cache = new File(getCacheDir(), "drv_dl");
        if (!cache.exists()) cache.mkdirs();
        File picked = new File(cache, "pick_" + System.currentTimeMillis());
        try (InputStream in = getContentResolver().openInputStream(uri);
             FileOutputStream fos = new FileOutputStream(picked)) {
            if (in == null) throw new Exception("arquivo não legível");
            byte[] buf = new byte[65536];
            int n;
            while ((n = in.read(buf)) > 0) fos.write(buf, 0, n);
        }
        try {
            return installDriverPackage(picked, fileName);
        } finally {
            picked.delete();
        }
    }

    private String downloadAndInstall(String url) throws Exception {
        File cache = new File(getCacheDir(), "drv_dl");
        if (!cache.exists()) cache.mkdirs();
        String fileName = url.substring(url.lastIndexOf('/') + 1);
        int q = fileName.indexOf('?');
        if (q >= 0) fileName = fileName.substring(0, q);
        if (fileName.isEmpty()) fileName = "driver.zip";
        File out = new File(cache, "download_" + System.currentTimeMillis() + ".zip");
        HttpURLConnection conn = (HttpURLConnection) new URL(url).openConnection();
        conn.setInstanceFollowRedirects(true);
        conn.setConnectTimeout(30000);
        conn.setReadTimeout(120000);
        conn.setRequestProperty("User-Agent", "oot3d-app");
        try {
            int code = conn.getResponseCode();
            if (code != HttpURLConnection.HTTP_OK) throw new Exception("HTTP " + code);
            try (InputStream in = conn.getInputStream(); FileOutputStream fos = new FileOutputStream(out)) {
                byte[] buf = new byte[65536];
                int n;
                while ((n = in.read(buf)) > 0) fos.write(buf, 0, n);
            }
        } finally {
            conn.disconnect();
        }
        try {
            return installDriverPackage(out, fileName);
        } finally {
            out.delete();
        }
    }

    private boolean hasTopLevelSo(File dir) {
        File[] files = dir.listFiles();
        if (files == null) return false;
        for (File f : files)
            if (f.isFile() && f.getName().endsWith(".so")) return true;
        return false;
    }

    private void flattenSingleDir(File dir) {
        for (int i = 0; i < 4; i++) {
            if (hasTopLevelSo(dir)) return;
            File[] files = dir.listFiles();
            if (files == null || files.length != 1 || !files[0].isDirectory()) return;
            File inner = files[0];
            File[] innerFiles = inner.listFiles();
            if (innerFiles == null) return;
            for (File f : innerFiles) f.renameTo(new File(dir, f.getName()));
            inner.delete();
        }
    }

    private String installDriverPackage(File source, String fileName) throws Exception {
        File drivers = new File(getFilesDir(), "drivers");
        if (!drivers.exists()) drivers.mkdirs();
        String baseId = sanitizeId(fileName);
        File tmp = new File(drivers, ".tmp-" + System.currentTimeMillis());
        if (!tmp.mkdirs()) throw new Exception("sem espaço para extrair");

        String lower = fileName.toLowerCase();
        if (lower.contains(".zip") || lower.endsWith(".adpkg")) {
            try (InputStream in = new FileInputStream(source);
                 ZipInputStream zin = new ZipInputStream(in)) {
                ZipEntry e;
                String canonicalTmp = tmp.getCanonicalPath();
                while ((e = zin.getNextEntry()) != null) {
                    if (e.isDirectory()) continue;
                    String entryName = e.getName().replace('\\', '/');
                    while (entryName.startsWith("/")) entryName = entryName.substring(1);
                    File outFile = new File(tmp, entryName);
                    String canonicalOut = outFile.getCanonicalPath();
                    if (!canonicalOut.startsWith(canonicalTmp + File.separator)) {
                        throw new Exception("zip com caminho inválido");
                    }
                    File parent = outFile.getParentFile();
                    if (parent != null && !parent.exists()) parent.mkdirs();
                    try (FileOutputStream fos = new FileOutputStream(outFile)) {
                        byte[] buf = new byte[65536];
                        int n;
                        while ((n = zin.read(buf)) > 0) fos.write(buf, 0, n);
                    }
                }
            } catch (Exception e) {
                deleteRecursive(tmp);
                throw new Exception("zip inválido: " + e.getMessage());
            }
        } else {
            String soName = fileName;
            int slash = Math.max(soName.lastIndexOf('/'), soName.lastIndexOf('\\'));
            if (slash >= 0) soName = soName.substring(slash + 1);
            if (!soName.endsWith(".so")) soName = soName + ".so";
            File outFile = new File(tmp, soName);
            try (InputStream in = new FileInputStream(source);
                 FileOutputStream fos = new FileOutputStream(outFile)) {
                byte[] buf = new byte[65536];
                int n;
                while ((n = in.read(buf)) > 0) fos.write(buf, 0, n);
            }
        }

        flattenSingleDir(tmp);
        if (!hasTopLevelSo(tmp)) {
            deleteRecursive(tmp);
            throw new Exception("o pacote não tem nenhuma biblioteca .so");
        }

        File dest = new File(drivers, baseId);
        if (dest.exists()) deleteRecursive(dest);
        if (!tmp.renameTo(dest)) {
            deleteRecursive(tmp);
            throw new Exception("não foi possível gravar o driver");
        }
        return baseId;
    }

    private void installBundledDrivers() {
        try {
            String[] files = getAssets().list("drivers");
            if (files == null) return;
            File cache = new File(getCacheDir(), "drv_dl");
            if (!cache.exists()) cache.mkdirs();
            for (String name : files) {
                if (!(name.endsWith(".zip") || name.endsWith(".adpkg"))) continue;
                File dest = new File(getFilesDir(), "drivers/" + sanitizeId(name));
                if (dest.exists()) continue;
                File tmpFile = new File(cache, name);
                try (InputStream in = getAssets().open("drivers/" + name);
                     FileOutputStream out = new FileOutputStream(tmpFile)) {
                    byte[] buf = new byte[65536];
                    int n;
                    while ((n = in.read(buf)) > 0) out.write(buf, 0, n);
                }
                try {
                    installDriverPackage(tmpFile, name);
                } catch (Exception ignored) {
                } finally {
                    tmpFile.delete();
                }
            }
        } catch (Exception ignored) {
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
