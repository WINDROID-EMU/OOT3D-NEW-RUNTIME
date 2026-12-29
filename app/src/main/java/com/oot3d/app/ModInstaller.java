package com.oot3d.app;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.os.Build;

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
import java.nio.charset.StandardCharsets;

/** Extracts the embedded PT-BR translation mod from APK assets into internal filesDir. */
final class ModInstaller {
    private static final String ASSET_NAME = "mod_ptbr.tar.xz";
    private static final String DIR_NAME = "mod_ptbr";
    private static final String MARKER_NAME = ".version";

    private ModInstaller() {}

    static synchronized void ensureInstalled(Context ctx) throws IOException {
        File modDir = new File(ctx.getFilesDir(), DIR_NAME);
        File marker = new File(modDir, MARKER_NAME);
        String expected = String.valueOf(getVersionCode(ctx));
        if (expected.equals(readText(marker)) && hasFiles(modDir)) {
            return;
        }
        if (modDir.exists()) {
            deleteRecursive(modDir);
        }
        if (!modDir.mkdirs() && !modDir.isDirectory()) {
            throw new IOException("failed to create " + modDir);
        }
        final String root = modDir.getCanonicalPath() + File.separator;
        byte[] buf = new byte[256 * 1024];
        try (InputStream assetIn = ctx.getAssets().open(ASSET_NAME);
             BufferedInputStream bin = new BufferedInputStream(assetIn, 1 << 16);
             XZInputStream xz = new XZInputStream(bin);
             TarArchiveInputStream tar = new TarArchiveInputStream(xz)) {
            TarArchiveEntry e;
            while ((e = tar.getNextEntry()) != null) {
                String name = e.getName();
                while (name.startsWith("./")) name = name.substring(2);
                if (name.isEmpty()) continue;
                File outFile = new File(modDir, name);
                if (!outFile.getCanonicalPath().startsWith(root)) {
                    throw new IOException("invalid mod entry: " + name);
                }
                if (e.isDirectory()) {
                    if (!outFile.exists() && !outFile.mkdirs()) {
                        throw new IOException("failed to create " + outFile);
                    }
                    continue;
                }
                File parent = outFile.getParentFile();
                if (parent != null && !parent.exists() && !parent.mkdirs()) {
                    throw new IOException("failed to create " + parent);
                }
                try (OutputStream out = new FileOutputStream(outFile)) {
                    int n;
                    while ((n = tar.read(buf)) > 0) out.write(buf, 0, n);
                }
            }
        }
        writeText(marker, expected);
    }

    private static long getVersionCode(Context ctx) {
        try {
            PackageInfo pi = ctx.getPackageManager().getPackageInfo(ctx.getPackageName(), 0);
            return Build.VERSION.SDK_INT >= Build.VERSION_CODES.P
                    ? pi.getLongVersionCode()
                    : pi.versionCode;
        } catch (Exception e) {
            return 1L;
        }
    }

    private static boolean hasFiles(File dir) {
        File[] list = dir.listFiles();
        return list != null && list.length > 1;
    }

    private static String readText(File f) {
        if (!f.isFile()) return "";
        try (FileInputStream in = new FileInputStream(f)) {
            byte[] b = new byte[(int) Math.min(f.length(), 128)];
            int n = in.read(b);
            return n > 0 ? new String(b, 0, n, StandardCharsets.UTF_8).trim() : "";
        } catch (IOException e) {
            return "";
        }
    }

    private static void writeText(File f, String text) throws IOException {
        try (FileOutputStream out = new FileOutputStream(f)) {
            out.write(text.getBytes(StandardCharsets.UTF_8));
        }
    }

    private static void deleteRecursive(File f) {
        File[] kids = f.listFiles();
        if (kids != null) {
            for (File k : kids) deleteRecursive(k);
        }
        //noinspection ResultOfMethodCallIgnored
        f.delete();
    }
}
