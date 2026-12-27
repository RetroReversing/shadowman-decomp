/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32); /* extern */
s32 loadSlotEffectParams(s32, s32);            /* extern */
extern s32 gInputPressed;
extern s32 animSlotIndices;
extern s32 levelTarget;

/* If the button bit 0x100 is pressed, sets the animation slot's object float and queues effect 0xC2 for the level target, then loads the slot effect params. */ void queueButtonPressEffect(void) {
    s32 *animSlot;
    if (gInputPressed & 0x100) {
        animSlot = &animSlotIndices;
        (*(f32 *)((char *)((*(void **)((char *)(animSlot) + 0x44))) + 0x14C)) = (f32) *(f32 *)0x21886C;
        queueEffectRequest(&levelTarget, animSlot, 0xC2, 0xA, 0, 0);
    }
    loadSlotEffectParams(0, 0);
}
