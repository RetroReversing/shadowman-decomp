typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec8029A6B8;

typedef struct {
    Vec8029A6B8 pos;
    u8 padC[0x28 - 0xC];
    s32 unk28;
    u8 pad2C[0x50 - 0x2C];
    f32 unk50;
    f32 unk54;
    u8 pad58[0x72 - 0x58];
    u8 unk72;
} Obj8029A6B8;

typedef struct {
    u8 pad0[0x21];
    u8 unk21;
} Flags8029A6B8;

typedef struct {
    u8 pad0[0x24];
    Vec8029A6B8 unk24;
} Src8029A6B8;

extern Flags8029A6B8 pendingLevel;
extern char D_80036D58[];
extern Src8029A6B8 levelTarget;
Obj8029A6B8 *func_80296BC0(s32, s32, void *);
void func_80296CE0(s32);

Obj8029A6B8 *func_8029A6B8(void) {
    Obj8029A6B8 *obj = NULL;

    if (!pendingLevel.unk21) {
        pendingLevel.unk21 = 1;
        obj = func_80296BC0(0, 0, D_80036D58);
        if (obj == NULL) {
            func_80296CE0(1);
            obj = func_80296BC0(0, 0, D_80036D58);
        }
        if (obj != NULL) {
            obj->unk28 = 0;
            obj->unk54 = obj->unk50 = *(f32 *)0x215AC4;
            obj->pos = levelTarget.unk24;
            obj->unk72 |= 8;
        }
    }
    return obj;
}
