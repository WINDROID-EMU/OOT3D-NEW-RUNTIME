package com.oot3d.app;

import android.Manifest;
import android.app.Activity;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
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
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;
import java.util.zip.ZipOutputStream;

public class SettingsActivity extends Activity {
    private static final int REQ_PICK_DRIVER = 4001;
    private static final int REQ_PICK_TEX_DIR = 4002;
    private static final int REQ_EXPORT_SAVES = 4003;
    private static final int REQ_IMPORT_SAVES = 4004;
    private static final int REQ_NOTIF_PERM = 4005;

    private final BroadcastReceiver texProgressReceiver = new BroadcastReceiver() {
        @Override
        public void onReceive(Context context, Intent intent) {
            if (web == null || intent == null) return;
            String msg = intent.getStringExtra(TexturesDownloadService.EXTRA_MSG);
            boolean done = intent.getBooleanExtra(TexturesDownloadService.EXTRA_DONE, false);
            String dir = intent.getStringExtra(TexturesDownloadService.EXTRA_DIR);
            if (dir != null && !dir.isEmpty()) {
                web.evaluateJavascript(
                        "window.onTexturesDirPicked && window.onTexturesDirPicked(" + quote(dir) + ")", null);
            }
            if (msg != null) {
                web.evaluateJavascript(
                        "window.onTexturesDownloadProgress && window.onTexturesDownloadProgress(" + quote(msg) + ", " + done + ")", null);
            }
        }
    };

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
        public void downloadDriver(String url, String label) {
            startDriverDownload(url, label);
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
        public void exportSaves() {
            runOnUiThread(SettingsActivity.this::pickSaveExportLocation);
        }

        @JavascriptInterface
        public void importSaves() {
            runOnUiThread(SettingsActivity.this::pickSaveImportFile);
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

        IntentFilter filter = new IntentFilter(TexturesDownloadService.ACTION_PROGRESS);
        if (Build.VERSION.SDK_INT >= 33) {
            registerReceiver(texProgressReceiver, filter, Context.RECEIVER_NOT_EXPORTED);
        } else {
            registerReceiver(texProgressReceiver, filter);
        }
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
        try {
            unregisterReceiver(texProgressReceiver);
        } catch (IllegalArgumentException ignored) {
        }
        Native.setPaused(false);
        super.onDestroy();
    }

    private void startTexturesDownload() {
        if (Build.VERSION.SDK_INT >= 33
                && checkSelfPermission(Manifest.permission.POST_NOTIFICATIONS) != PackageManager.PERMISSION_GRANTED) {
            requestPermissions(new String[]{Manifest.permission.POST_NOTIFICATIONS}, REQ_NOTIF_PERM);
            return;
        }
        launchTexturesService();
    }

    private void launchTexturesService() {
        Intent i = new Intent(this, TexturesDownloadService.class)
                .setAction(TexturesDownloadService.ACTION_START);
        startForegroundService(i);
    }

    @Override
    public void onRequestPermissionsResult(int requestCode, String[] permissions, int[] grantResults) {
        super.onRequestPermissionsResult(requestCode, permissions, grantResults);
        if (requestCode == REQ_NOTIF_PERM) {
            launchTexturesService();
        }
    }

    private void pickTexturesDirectory() {
        Intent i = new Intent(Intent.ACTION_OPEN_DOCUMENT_TREE);
        try {
            startActivityForResult(i, REQ_PICK_TEX_DIR);
        } catch (Exception e) {
            Toast.makeText(this, "Não foi possível abrir o seletor de pastas", Toast.LENGTH_SHORT).show();
        }
    }

    private void pickSaveExportLocation() {
        File saveDir = new File(getFilesDir(), "save");
        if (!hasAnyFile(saveDir)) {
            Toast.makeText(this, "Nenhum save encontrado para exportar", Toast.LENGTH_SHORT).show();
            return;
        }
        Intent i = new Intent(Intent.ACTION_CREATE_DOCUMENT);
        i.addCategory(Intent.CATEGORY_OPENABLE);
        i.setType("application/zip");
        i.putExtra(Intent.EXTRA_TITLE, "oot3d-saves.zip");
        try {
            startActivityForResult(i, REQ_EXPORT_SAVES);
        } catch (Exception e) {
            Toast.makeText(this, "Não foi possível abrir o seletor de arquivos", Toast.LENGTH_SHORT).show();
        }
    }

    private void pickSaveImportFile() {
        Intent i = new Intent(Intent.ACTION_OPEN_DOCUMENT);
        i.addCategory(Intent.CATEGORY_OPENABLE);
        i.setType("*/*");
        i.putExtra(Intent.EXTRA_MIME_TYPES,
                new String[]{"application/zip", "application/x-zip-compressed", "application/octet-stream", "*/*"});
        try {
            startActivityForResult(i, REQ_IMPORT_SAVES);
        } catch (Exception e) {
            Toast.makeText(this, "Não foi possível abrir o seletor de arquivos", Toast.LENGTH_SHORT).show();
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
        if (requestCode == REQ_EXPORT_SAVES) {
            final Uri uri = data.getData();
            new Thread(() -> {
                try {
                    exportSavesToUri(uri);
                    runOnUiThread(() -> Toast.makeText(SettingsActivity.this,
                            "Saves exportados com sucesso!", Toast.LENGTH_SHORT).show());
                } catch (Exception e) {
                    String msg = e.getMessage() == null ? e.toString() : e.getMessage();
                    runOnUiThread(() -> Toast.makeText(SettingsActivity.this,
                            "Falha ao exportar saves: " + msg, Toast.LENGTH_LONG).show());
                }
            }, "oot3d-save-exp").start();
            return;
        }
        if (requestCode == REQ_IMPORT_SAVES) {
            final Uri uri = data.getData();
            new Thread(() -> {
                try {
                    importSavesFromUri(uri);
                    runOnUiThread(() -> Toast.makeText(SettingsActivity.this,
                            "Saves importados com sucesso!", Toast.LENGTH_SHORT).show());
                } catch (Exception e) {
                    String msg = e.getMessage() == null ? e.toString() : e.getMessage();
                    runOnUiThread(() -> Toast.makeText(SettingsActivity.this,
                            "Falha ao importar saves: " + msg, Toast.LENGTH_LONG).show());
                }
            }, "oot3d-save-imp").start();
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

    private static boolean hasAnyFile(File dir) {
        if (dir == null || !dir.isDirectory()) return false;
        File[] files = dir.listFiles();
        if (files == null) return false;
        for (File f : files) {
            if (f.isFile()) return true;
            if (f.isDirectory() && hasAnyFile(f)) return true;
        }
        return false;
    }

    private void exportSavesToUri(Uri uri) throws Exception {
        File saveDir = new File(getFilesDir(), "save");
        if (!hasAnyFile(saveDir)) throw new Exception("nenhum save encontrado");
        try (OutputStream out = getContentResolver().openOutputStream(uri);
             ZipOutputStream zos = new ZipOutputStream(out)) {
            if (out == null) throw new Exception("não foi possível abrir destino");
            zipDir(saveDir, "", zos);
        }
    }

    private static void zipDir(File dir, String prefix, ZipOutputStream zos) throws Exception {
        File[] files = dir.listFiles();
        if (files == null) return;
        byte[] buf = new byte[65536];
        for (File f : files) {
            String name = prefix.isEmpty() ? f.getName() : (prefix + "/" + f.getName());
            if (f.isDirectory()) {
                zipDir(f, name, zos);
            } else if (f.isFile()) {
                zos.putNextEntry(new ZipEntry(name));
                try (FileInputStream fis = new FileInputStream(f)) {
                    int n;
                    while ((n = fis.read(buf)) > 0) zos.write(buf, 0, n);
                }
                zos.closeEntry();
            }
        }
    }

    private void importSavesFromUri(Uri uri) throws Exception {
        File tmp = new File(getCacheDir(), "save_imp_" + System.currentTimeMillis());
        if (!tmp.mkdirs()) throw new Exception("sem espaço temporário");
        try {
            int count = 0;
            String canonicalTmp = tmp.getCanonicalPath();
            try (InputStream in = getContentResolver().openInputStream(uri);
                 ZipInputStream zin = new ZipInputStream(in)) {
                if (in == null) throw new Exception("arquivo não legível");
                ZipEntry e;
                byte[] buf = new byte[65536];
                while ((e = zin.getNextEntry()) != null) {
                    if (e.isDirectory()) continue;
                    String entryName = e.getName().replace('\\', '/');
                    while (entryName.startsWith("/")) entryName = entryName.substring(1);
                    if (entryName.isEmpty()) continue;
                    File outFile = new File(tmp, entryName);
                    if (!outFile.getCanonicalPath().startsWith(canonicalTmp + File.separator)) {
                        throw new Exception("zip com caminho inválido");
                    }
                    File parent = outFile.getParentFile();
                    if (parent != null && !parent.exists()) parent.mkdirs();
                    try (FileOutputStream fos = new FileOutputStream(outFile)) {
                        int n;
                        while ((n = zin.read(buf)) > 0) fos.write(buf, 0, n);
                    }
                    count++;
                }
            }
            if (count == 0) throw new Exception("o arquivo .zip está vazio");

            File sourceRoot = tmp;
            File[] top = tmp.listFiles();
            if (top != null && top.length == 1 && top[0].isDirectory()
                    && "save".equalsIgnoreCase(top[0].getName())) {
                sourceRoot = top[0];
            }

            File saveDir = new File(getFilesDir(), "save");
            if (!saveDir.exists()) saveDir.mkdirs();
            copyDirMerge(sourceRoot, saveDir);
        } finally {
            deleteRecursive(tmp);
        }
    }

    private static void copyDirMerge(File src, File dst) throws Exception {
        File[] files = src.listFiles();
        if (files == null) return;
        byte[] buf = new byte[65536];
        for (File f : files) {
            File target = new File(dst, f.getName());
            if (f.isDirectory()) {
                if (!target.exists()) target.mkdirs();
                copyDirMerge(f, target);
            } else if (f.isFile()) {
                try (FileInputStream fis = new FileInputStream(f);
                     FileOutputStream fos = new FileOutputStream(target)) {
                    int n;
                    while ((n = fis.read(buf)) > 0) fos.write(buf, 0, n);
                }
            }
        }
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

    private void startDriverDownload(String url, String label) {
        if (url == null || url.isEmpty()) return;
        new Thread(() -> {
            try {
                String id = downloadAndInstall(url);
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
                        "Falha ao baixar driver: " + msg, Toast.LENGTH_LONG).show());
            }
        }, "oot3d-drv-dl").start();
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
