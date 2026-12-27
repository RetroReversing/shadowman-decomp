extern s32 D_800305B4;
extern s32 musicTime;
extern s32 gFrameCounter;
extern s32 gFragDecaySteps;
extern f32 gMotionStep;
extern s32 gUpdateFlags;
void updateGameFrame(void);
void updateActiveCamera(void);
void updateActiveZone(void);
void drawGameFrame(void);
void recycleFragmentLists(void);
void updateLevelTransition(void);
void advanceFrameTimers(void);

/* Runs one full game frame: advances the frame counter and music time, updates the camera and zone, draws the scene, then handles level transitions and frame timers. */ void runGameFrame(void) {
    if (gFragDecaySteps != 0) {
        gFrameCounter += 1;
    }
    musicTime += gFragDecaySteps;
    if (D_800305B4 != 0) {
        gFragDecaySteps = 1;
        gMotionStep = *(f32 *)0x20A1A4;
    }
    gUpdateFlags = 1;
    updateGameFrame();
    updateActiveCamera();
    updateActiveZone();
    gUpdateFlags = 2;
    drawGameFrame();
    recycleFragmentLists();
    updateLevelTransition();
    advanceFrameTimers();
}
