extern void setVideoMode(u16);
extern char D_2D7DD0[];
extern u16 D_80000322;
extern s8 gDrainFramesRequested;
extern void *gSpeechScriptBase;
extern s32 currentVideoMode;

/* Switches to the requested video mode when it differs (with a long busy wait), requests a frame drain, and points the speech script base at D_2D7DD0. */ void resetVideoModeAndSpeech(void) {
    s32 waitCount;

    if (currentVideoMode != D_80000322) {
        setVideoMode(D_80000322);
        waitCount = 0x989680;
        while (waitCount--) {
        }
    }
    gDrainFramesRequested = 1;
    gSpeechScriptBase = D_2D7DD0;
}
