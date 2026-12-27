extern void freeSlotById(s32);

/* Returns 1 while the light's cached block is still usable. If the light has moved too far on any axis, frees the block, clears it and returns 0. */
s32 isCachedLightValid(void *light) {
    if (*(s32 *)((u8 *)light + 0x34) == 0) {
        return 0;
    }
    if (*(f64 *)0x202408 < fabs((f64)(*(f32 *)((u8 *)light + 0x4) - *(f32 *)((u8 *)light + 0x20)))
        || *(f64 *)0x202408 < fabs((f64)(*(f32 *)((u8 *)light + 0x8) - *(f32 *)((u8 *)light + 0x24)))
        || *(f64 *)0x202408 < fabs((f64)(*(f32 *)((u8 *)light + 0xC) - *(f32 *)((u8 *)light + 0x28)))) {
        freeSlotById(*(s32 *)((u8 *)light + 0x34));
        *(s32 *)((u8 *)light + 0x34) = 0;
        return 0;
    }
    return 1;
}
