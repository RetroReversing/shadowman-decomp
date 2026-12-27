#define F(e, t, o) (*(t *)((u8 *)(e) + (o)))
s32 appendToPointList();
void *allocEffectObject();
s32 pushEffectFreeNode();
s32 getPointListTable();
s32 func_8026E67C();
s32 modelSlotRequest();
extern char D_24F54C[];
extern s32 activeModelSlot;
extern s32 activeModelBank;

/* Allocates an effect object from a level record and fills in its model, position and timers. If its setup succeeds it is linked into the point list and returns 1; otherwise it is released and returns 0. */ s32 spawnPointEffectFromRecord(void *record, s32 arg1) {
    void *effect;

    effect = allocEffectObject();
    modelSlotRequest(activeModelBank, F(record, s16, 0x24), 1);
    F(effect, u8, 0x71) = F(record, u8, 0x25);
    F(effect, u16, 0x7A) = F(record, u16, 0x1A);
    F(effect, u16, 0x7C) = F(record, u16, 0x1E);
    F(effect, f32, 0x24) = F(record, f32, 4);
    F(effect, f32, 0x28) = F(record, f32, 8);
    F(effect, f32, 0x2C) = F(record, f32, 0xC);
    if (func_8026E67C(effect) != -1) {
        pushEffectFreeNode(effect);
        return 0;
    } else {
        F(effect, f32, 0xC) = F(record, s32, 0x18);
        F(effect, f32, 0x10) = F(record, s32, 0x18);
        F(effect, s32, 0x88) = appendToPointList(*(s32 *)((activeModelSlot * 4) + getPointListTable()), effect, arg1, D_24F54C, 0x20000);
        return 1;
    }
    pushEffectFreeNode(effect);
    return 0;
}
