void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void loadSlotEffectParams(s32, s32);
extern s32 gInputPressed;
extern u8 levelTarget[];
extern struct { u8 pad[0x44]; u8 *p; } effectMatrices;

void func_802CE5E4(void) {
    if (gInputPressed & 0x100) {
        queueEffectRequest(levelTarget, &effectMatrices, 0xF8, 0xA, 0x32, 0);
        *(f32 *)(effectMatrices.p + 0x14C) = *(f32 *)0x218840;
    } else {
        loadSlotEffectParams(0, 0);
    }
}
