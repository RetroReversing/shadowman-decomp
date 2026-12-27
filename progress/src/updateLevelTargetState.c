extern char D_2181EC[];
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 spawnTriggersDisabled;
extern s32 targetDistanceBand;
void func_802BE3D8(void);
void func_802BFE08(void);
void debugPrintf(char *, ...);

/* Runs the level target for its current state, stored at +0x16: 0 sets up the level and moves to state 2, 1 runs one update with the input flags replaced (or cleared unless spawn triggers are disabled), and 2 runs one update. */
void updateLevelTargetState(s16 *target) {
    s32 savedFlags, savedPressed;
    switch (target[0xB]) {
    case 0:
        debugPrintf(D_2181EC);
        func_802BFE08();
        target[0xB] = 2;
        break;
    case 1:
        savedFlags = gInputFlags;
        savedPressed = gInputPressed;
        if (spawnTriggersDisabled != 0) {
            gInputFlags = targetDistanceBand;
        } else {
            gInputFlags = 0;
        }
        gInputPressed = 0;
        func_802BE3D8();
        gInputFlags = savedFlags;
        gInputPressed = savedPressed;
        break;
    case 2:
        func_802BE3D8();
        break;
    }
}
