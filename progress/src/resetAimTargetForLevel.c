typedef struct { s32 x, y, z; } V;
typedef struct { s32 f0; s32 pad[2]; V v; s32 f18; } B;
typedef struct { char pad[0x24]; V v; char pad2[0x3C]; B *f6c; } A;
extern A *activeAimTarget;
extern s32 *D_80072D10;
extern s32 currentLevel;
extern s8 levelTargetMode;

/* On levels 6-8 and 10 with the flag set, clears the aim-pending word and zeroes the active aim target's data and position. */ void resetAimTargetForLevel(void) {
    if ((((u32)(currentLevel - 6) < 3U) || (currentLevel == 0xA)) && (levelTargetMode == 1)) {
        s32 *aimPending = D_80072D10;
        A *aimTarget = activeAimTarget;
        *aimPending = 0;
        if (aimTarget != NULL) {
            B *aimData = aimTarget->f6c;
            aimData->f18 = 0;
            aimData->f0 = 0;
            aimTarget->v = aimData->v;
        }
    }
}
