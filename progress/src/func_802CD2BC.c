extern s32 gInputFlags, gInputPressed, gSlotObjects[];
extern f32 D_8003AD50;
extern s32 effectMatrices;
typedef struct { s32 pad[6]; s32 value; } Obj;
extern Obj levelTarget;
void func_802CC680(void);
void func_80265348(void);
s32 func_802654E8(void);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

void func_802CD2BC(void) {
    f32 var_fv0;

    func_802CC680();
    levelTarget.value = 0;
    func_80265348();
    if (gInputFlags & 1) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0x24, 0xA, 0x8C, 2);
        return;
    }
    if (gInputPressed & 0x80)
        queueEffectRequest(&levelTarget, &effectMatrices, 0x28, 0xA, 0x1E, 2);
    if (func_802654E8() == 0)
        queueEffectRequest(&levelTarget, &effectMatrices, 0, 0xA, 0x28, 2);
    if ((gInputFlags & 0x24) != 0x24 && !(gInputFlags & 0x800000))
        queueEffectRequest(&levelTarget, &effectMatrices, 0x23, 0xA, 0x8C, 2);
    if (gSlotObjects[2]) {
        if (gSlotObjects[6]) {
            D_8003AD50 = *(f32 *)0x2187D8;
            return;
        }
        var_fv0 = *(f32 *)0x2187DC;
    } else if (gSlotObjects[6]) {
        var_fv0 = *(f32 *)0x2187DC;
    } else {
        var_fv0 = *(f32 *)0x2187E0;
    }
    D_8003AD50 = var_fv0;
}
