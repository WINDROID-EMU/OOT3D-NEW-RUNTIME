package com.oot3d.app;

public final class Native {
    static { System.loadLibrary("oot3d"); }

    private Native() {}

    public static native String stringFromJNI();
    public static native void setDataDir(String filesDir, String nativeLibDir, String cacheDir);
    public static native String getSettings();
    public static native void saveSetting(String key, String value);
    public static native void finishSettings();
    public static native String listDrivers();
    public static native void setTouchEdit(boolean on);
    public static native void setPaused(boolean paused);
    public static native void applyTouchConfig(boolean custom, float scale, float opacity, float[] xs, float[] ys);
}
