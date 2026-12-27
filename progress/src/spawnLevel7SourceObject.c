typedef struct { u8 pad[0x18]; s32 kind; } SourceRecord;
extern s32 currentLevel;
s32 gameFlagIsSet(s32);
s32 spawnSourceObject(SourceRecord *, s32);

/* Spawns a source object for level 7. Kinds 1-3 spawn object 0x27 until their game flag (0x17-0x19) is set, then fall through to 0x28; kinds 4 and 5 always spawn 0x28; other kinds spawn nothing. */
s32 spawnLevel7SourceObject(SourceRecord *record) {
    if (currentLevel == 7) {
        switch (record->kind) {
        case 1:
            if (!gameFlagIsSet(0x17)) return spawnSourceObject(record, 0x27);
            break;
        case 2:
            if (!gameFlagIsSet(0x18)) return spawnSourceObject(record, 0x27);
            break;
        case 3:
            if (!gameFlagIsSet(0x19)) return spawnSourceObject(record, 0x27);
            break;
        case 4:
        case 5:
            break;
        default:
            return 0;
        }
    }
    return spawnSourceObject(record, 0x28);
}
