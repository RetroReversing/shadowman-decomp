/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32); /* extern */
s32 loadSlotEffectParams(s32, s32);            /* extern */
extern s32 gInputPressed;
extern s32 effectMatrices;
extern s32 levelTarget;

void func_802CF504(void) {
    s32 *__base_D_80075518;
    if (gInputPressed & 0x200) {
        __base_D_80075518 = &effectMatrices;
        (*(f32 *)((char *)((*(void **)((char *)(__base_D_80075518) + 0x44))) + 0x20C)) = (f32) *(f32 *)0x218870;
        queueEffectRequest(&levelTarget, __base_D_80075518, 0xC3, 0xA, 0, 1);
    }
    loadSlotEffectParams(1, 0);
}
