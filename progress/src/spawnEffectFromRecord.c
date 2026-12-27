s32 queuePointEffect();
s32 appendToPointList();
void *allocEffectObject();
s32 getPointListTable(void);
s32 gameFlagIsSet();
s32 modelSlotRequest();
extern s32 activeModelSlot;
extern s32 activeModelBank;
extern s32 currentLevel;

/* Spawns an effect object at the record's position using its model slot, then queues a point effect in levels 12 and 14 (or appends it to the point list when the level flag is clear). */ s32 spawnEffectFromRecord(void *record, s32 listArg) {
    void *effect;

    effect = allocEffectObject();
    modelSlotRequest(activeModelBank, *(s16 *)((u8 *)record + 0x24), 1);
    *(f32 *)((u8 *)effect + 0x24) = (f32) *(f32 *)((u8 *)record + 4);
    *(f32 *)((u8 *)effect + 0x28) = (f32) *(f32 *)((u8 *)record + 8);
    *(f32 *)((u8 *)effect + 0x2C) = (f32) *(f32 *)((u8 *)record + 0xC);
    *(s32 *)((u8 *)effect + 0x18) = 0;
    *(s32 *)((u8 *)effect + 0x1C) = 0;
    *(s32 *)((u8 *)effect + 0x20) = 0;
    *(s32 *)((u8 *)effect + 0xC) = 0;
    *(s32 *)((u8 *)effect + 0x10) = 0;
    *(s32 *)((u8 *)effect + 0x14) = 0;
    *(s32 *)((u8 *)effect + 0x64) = 0;
    *(s32 *)((u8 *)effect + 0x80) = 0;
    *(s32 *)((u8 *)effect + 0x84) = 0;
    *(s32 *)((u8 *)effect + 0x68) = 0;
    *(s32 *)((u8 *)effect + 0x6C) = 0;
    *(s32 *)((u8 *)effect + 0x30) = 0;
    *(u8 *)((u8 *)effect + 0x71) = *(u8 *)((u8 *)record + 0x25);
    *(s16 *)((u8 *)effect + 0x7E) = 0;
    *(s16 *)((u8 *)effect + 0x7A) = 0;
    switch (currentLevel) {
    case 12:
        if (gameFlagIsSet(0x63) != 0) {
            queuePointEffect((u8 *)effect + 0x24, 0x7F, 0x10D);
        } else {
            appendToPointList(*(s32 *)((activeModelSlot * 4) + getPointListTable()), effect, listArg, 0, 0x10000);
        }
        break;
    case 14:
        if (gameFlagIsSet(0x64) != 0) {
            queuePointEffect((u8 *)effect + 0x24, 0x7F, 0x10D);
        } else {
            appendToPointList(*(s32 *)((activeModelSlot * 4) + getPointListTable()), effect, listArg, 0, 0x10000);
        }
        break;
    }
    return 1;
}
