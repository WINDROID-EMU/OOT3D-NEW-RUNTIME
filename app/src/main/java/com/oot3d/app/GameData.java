package com.oot3d.app;

import android.os.Environment;

import java.io.File;

/** Finds the OOT3D game data and tells whether it is complete. */
final class GameData {
    private GameData() {}

    static File root() {
        return Environment.getExternalStorageDirectory();
    }

    /** Where a new download is extracted to: the OOT3D folder at the root of internal storage. */
    static File targetDir() {
        return new File(root(), "OOT3D");
    }

    /** All the files the runtime needs exist in dir (exefs folder with at least one file). */
    static boolean isComplete(File dir) {
        if (dir == null) return false;
        File exheader = new File(dir, "exheader.bin");
        if (!exheader.isFile() || exheader.length() == 0) return false;
        File code = new File(dir, "code.bin");
        if (!code.isFile() || code.length() == 0) return false;
        File info = new File(dir, "info.json");
        if (!info.isFile() || info.length() == 0) return false;
        File romfs = new File(dir, "romfs.bin");
        if (!romfs.isFile() || romfs.length() < 1024L * 1024L) return false;
        File exefs = new File(dir, "exefs");
        if (!exefs.isDirectory()) return false;
        File[] kids = exefs.listFiles();
        if (kids == null || kids.length == 0) return false;
        for (File k : kids) if (k.isFile() && k.length() > 0) return true;
        return false;
    }

    /**
     * Existing game data: the OOT3D folder, an oot3d folder, or the files directly at the root of internal
     * storage. Null when the data has to be downloaded.
     */
    static File findExisting() {
        File r = root();
        File[] candidates = {new File(r, "OOT3D"), new File(r, "oot3d"), r};
        for (File d : candidates) if (isComplete(d)) return d;
        return null;
    }
}
