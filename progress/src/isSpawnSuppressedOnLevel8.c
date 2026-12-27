extern s32 spawnTriggersDisabled[2];
extern s32 currentLevel;
/* Returns 1 on level 8 while the spawn-suppression flag is set and its state is 15 or 16, otherwise 0. */ s32 isSpawnSuppressedOnLevel8(void)
{
    if (spawnTriggersDisabled[0] == 1 && currentLevel == 8) {
        if ((u32)(spawnTriggersDisabled[1] - 15) < 2)
            return 1;
    }
    return 0;
}
