typedef struct { s32 levelId; s32 gameFlag; } LevelFlagEntry;
extern LevelFlagEntry levelFlagTable[];

/* Returns the game flag paired with levelId in levelFlagTable, or the terminator's flag when the level is not listed. */
s32 levelToGameFlag(s32 levelId) {
    s32 i;

    for (i = 0; levelFlagTable[i].levelId >= 0; i++) {
        if (levelId == levelFlagTable[i].levelId) break;
    }
    return levelFlagTable[i].gameFlag;
}
