package com.oot3d.app;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import android.os.ParcelFileDescriptor;
import android.provider.OpenableColumns;

import java.io.File;
import java.io.FileNotFoundException;

/** Minimal ContentProvider to hand the downloaded update.apk to the Android package installer. */
public class ApkFileProvider extends ContentProvider {
    static final String AUTHORITY = "com.oot3d.app.apkprovider";

    static Uri uriForUpdateApk() {
        return Uri.parse("content://" + AUTHORITY + "/update.apk");
    }

    private File targetFile() {
        Context ctx = getContext();
        return ctx == null ? null : new File(ctx.getCacheDir(), "update.apk");
    }

    @Override
    public boolean onCreate() {
        return true;
    }

    @Override
    public ParcelFileDescriptor openFile(Uri uri, String mode) throws FileNotFoundException {
        File f = targetFile();
        if (f == null || !f.isFile()) {
            throw new FileNotFoundException("update.apk not found");
        }
        return ParcelFileDescriptor.open(f, ParcelFileDescriptor.MODE_READ_ONLY);
    }

    @Override
    public String getType(Uri uri) {
        return "application/vnd.android.package-archive";
    }

    @Override
    public Cursor query(Uri uri, String[] projection, String selection, String[] selectionArgs, String sortOrder) {
        File f = targetFile();
        MatrixCursor cursor = new MatrixCursor(new String[]{OpenableColumns.DISPLAY_NAME, OpenableColumns.SIZE});
        if (f != null && f.isFile()) {
            cursor.addRow(new Object[]{f.getName(), f.length()});
        }
        return cursor;
    }

    @Override
    public Uri insert(Uri uri, ContentValues values) { return null; }

    @Override
    public int delete(Uri uri, String selection, String[] selectionArgs) { return 0; }

    @Override
    public int update(Uri uri, ContentValues values, String selection, String[] selectionArgs) { return 0; }
}
