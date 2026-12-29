package com.oot3d.app;

import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.os.Bundle;
import android.view.KeyEvent;
import org.libsdl.app.SDLActivity;

public class GameActivity extends SDLActivity {
    private static volatile GameActivity sInstance;

    public static boolean isRunning() {
        return sInstance != null;
    }

    public static void openSettingsMenu() {
        final GameActivity act = sInstance;
        if (act == null) return;
        act.runOnUiThread(() -> {
            try {
                act.startActivity(new Intent(act, SettingsActivity.class));
            } catch (Exception ignored) {
            }
        });
    }

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        sInstance = this;
        Native.setDataDir(getFilesDir().getAbsolutePath(),
                getApplicationInfo().nativeLibraryDir,
                getCacheDir().getAbsolutePath());
        try {
            ModInstaller.ensureInstalled(this);
        } catch (Exception ignored) {
        }
        super.onCreate(savedInstanceState);
        setRequestedOrientation(ActivityInfo.SCREEN_ORIENTATION_SENSOR_LANDSCAPE);
        Immersive.hide(this);
    }

    @Override
    public void setOrientationBis(int w, int h, boolean resizable, String hint) {
        setRequestedOrientation(ActivityInfo.SCREEN_ORIENTATION_SENSOR_LANDSCAPE);
    }

    @Override
    protected void onDestroy() {
        if (sInstance == this) sInstance = null;
        super.onDestroy();
    }

    @Override
    public boolean dispatchKeyEvent(KeyEvent event) {
        if (event.getKeyCode() == KeyEvent.KEYCODE_BACK) {
            if (event.getAction() == KeyEvent.ACTION_UP) {
                openSettingsMenu();
            }
            return true;
        }
        return super.dispatchKeyEvent(event);
    }

    @Override
    protected void onPause() {
        Native.setPaused(true);
        super.onPause();
    }

    @Override
    protected void onResume() {
        super.onResume();
        Native.setPaused(false);
        Immersive.hide(this);
    }

    @Override
    public void onWindowFocusChanged(boolean hasFocus) {
        super.onWindowFocusChanged(hasFocus);
        if (hasFocus) Immersive.hide(this);
    }

    @Override
    protected String[] getLibraries() {
        return new String[]{"oot3d"};
    }

    @Override
    protected String[] getArguments() {
        String dir = null;
        if (getIntent() != null) dir = getIntent().getStringExtra("game_dir");
        if (dir == null || dir.isEmpty()) {
            java.io.File existing = GameData.findExisting();
            if (existing != null) dir = existing.getAbsolutePath();
            else dir = GameData.targetDir().getAbsolutePath();
        }
        return new String[]{dir};
    }
}
