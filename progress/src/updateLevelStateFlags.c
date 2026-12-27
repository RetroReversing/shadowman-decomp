struct E { char p[8]; s16 h; char q[0x2a]; };
extern struct E gLevelInfo[];
extern s32 currentLevel;
extern u8 levelStateFlags;

/* Sets levelStateFlags from the current level's info entry, then adds bit 4 for levels outside 4 to 15. */ void updateLevelStateFlags(void) {
    if (gLevelInfo[currentLevel].h == 0) {
        levelStateFlags = 1;
    } else {
        levelStateFlags = 2;
    }
    if ((u32)(currentLevel - 4) >= 0xC) {
        levelStateFlags |= 4;
    }
}
