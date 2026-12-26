void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_8026B618(s32, s32);
extern s32 gInputPressed;
extern u8 effectAnchor[];
extern struct { u8 pad[0x44]; u8 *p; } effectMatrices;

void func_802CE570(void) {
    if (gInputPressed & 0x200) {
        *(f32 *)(effectMatrices.p + 0x20C) = *(f32 *)0x21883C;
        queueEffectRequest(effectAnchor, &effectMatrices, 0xF5, 0xA, 0x14, 1);
    } else {
        func_8026B618(1, 0);
    }
}
