typedef struct { u8 pad[0x18]; s32 k; } S;
extern s32 currentLevel;
s32 gameFlagIsSet(s32);
s32 spawnSourceObject(S *, s32);

s32 func_80261CFC(S *a0) {
    if (currentLevel == 7) {
        switch (a0->k) {
        case 1:
            if (!gameFlagIsSet(0x17)) return spawnSourceObject(a0, 0x27);
            break;
        case 2:
            if (!gameFlagIsSet(0x18)) return spawnSourceObject(a0, 0x27);
            break;
        case 3:
            if (!gameFlagIsSet(0x19)) return spawnSourceObject(a0, 0x27);
            break;
        case 4:
        case 5:
            break;
        default:
            return 0;
        }
    }
    return spawnSourceObject(a0, 0x28);
}
