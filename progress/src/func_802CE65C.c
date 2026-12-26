void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void loadSlotEffectParams(s32, s32);
extern s32 gInputPressed;
extern u8 levelTarget[];
extern struct { u8 pad[0x44]; u8 *p; } effectMatrices;

void func_802CE65C(void) {
    if (gInputPressed & 0x200) {
        queueEffectRequest(levelTarget, &effectMatrices, 0xFB, 0xA, 0x32, 1);
        *(f32 *)(effectMatrices.p + 0x20C) = *(f32 *)0x218844;
    } else {
        loadSlotEffectParams(1, 0);
    }
}
