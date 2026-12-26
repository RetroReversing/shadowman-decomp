void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void loadSlotEffectParams(s32, s32);
extern s32 gInputPressed;
extern u8 levelTarget[];
extern struct { u8 pad[0x44]; u8 *p; } effectMatrices;

void func_802CE4F8(void) {
    if (gInputPressed & 0x100) {
        queueEffectRequest(levelTarget, &effectMatrices, 0xF2, 0xA, 0x14, 0);
        *(f32 *)(effectMatrices.p + 0x14C) = *(f32 *)0x218838;
    } else {
        loadSlotEffectParams(0, 0);
    }
}
