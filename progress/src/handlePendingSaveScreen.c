typedef struct { s32 a[13]; u16 n; } B;
typedef struct { s32 f0; s32 f4; s32 f8; } O;
extern u8 D_8001E400;
extern s32 D_800590B0;
extern B gTextWindow;
extern O *D_8007DB68;
extern char gMenuState[];
void osCreateMesgQueue(void *, void *, s32);
void updateControllerState(void);
void initTextWindow(s32);
void runSaveScreen(B *);

/* If a save screen request is pending, sets up the controller queue, then either shows the save-status text window or runs the save screen, and clears the request. */ void handlePendingSaveScreen(void) {
    B *textWindow = &gTextWindow;
    if (D_8001E400 != 0) {
        osCreateMesgQueue(gMenuState, gMenuState + 0x18, 2);
        updateControllerState();
        if (D_800590B0 & 0x1000) {
            initTextWindow(D_8007DB68->f8 + 0x500);
            textWindow->a[(s16)textWindow->n++] = D_8007DB68->f4;
        } else {
            runSaveScreen(textWindow);
        }
        D_8001E400 = 0;
    }
}
