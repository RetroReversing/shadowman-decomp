s32 appendToPointList();
void *allocEffectObject();
void pushEffectFreeNode();
s32 getPointListTable();
s32 func_8026E67C();
s32 modelSlotRequest();
extern char D_229320[];
extern s32 activeModelSlot;
extern s32 activeModelBank;

typedef struct { u8 pad0[4]; f32 x, y, z; u8 pad10[0xE]; u16 h1E; u8 pad20[4]; s16 h24; } A;
typedef struct { u8 pad0[0xC]; f32 a, b; u8 pad14[0x10]; f32 x, y, z; u8 pad30[0x41]; u8 b71; u8 pad72[0xA]; u16 h7C; u8 pad7E[10]; s32 w88; } B;

/* Allocates a point effect object at the record's position and model, then adds it to the active model slot's point list unless the list-check callback rejects it. */ s32 spawnPointEffectObject(A *record, s32 listArg) {
    B *effect;
    effect = allocEffectObject();
    modelSlotRequest(activeModelBank, record->h24, 1);
    effect->b71 = *((u8 *)record + 0x25);
    effect->h7C = record->h1E;
    effect->x = record->x;
    effect->y = record->y;
    effect->z = record->z;
    if (func_8026E67C(effect) != -1) {
        pushEffectFreeNode(effect);
        return 0;
    }
    effect->a = *(s32 *)((u8 *)record + 0x18);
    effect->b = *(s32 *)((u8 *)record + 0x18);
    effect->w88 = appendToPointList(*(s32 *)((activeModelSlot * 4) + getPointListTable()), effect, listArg, D_229320, 0x20000);
    return 1;
}
