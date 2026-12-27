extern signed char D_8007AFE1;
extern signed char D_8007AFE0;
s32 moveNodeToGroup();
s32 findPointNodeById();
extern char gPointDoneFlags[];
extern s32 currentLevel;
extern s8 gPointGate2;
extern s8 D_8007AFBC;
extern s8 gPointGate0;
extern s8 D_8007B008;

/* Resets the point-level state at level start: opens the point gates, clears the
 * six per-point done flags, and on levels 3 and 0x13 moves point 0x1F into group 0x10. */
void resetPointLevelState(void) {
    s32 temp_v0;
    s32 i;

    i = 6;
    D_8007B008 = 1;
    gPointGate2 = 1;
    D_8007AFBC = 1;
    gPointGate0 = 1;
    D_8007AFE1 = 1;
    do {
        i -= 1;
        *(i + gPointDoneFlags) = 0;
    } while (i != 0);
    D_8007AFE0 = 0;
    if ((currentLevel == 3) || (currentLevel == 0x13)) {
        temp_v0 = findPointNodeById(0x1F);
        if (temp_v0 != 0) {
            moveNodeToGroup(temp_v0, 0x10);
        }
    }
}
