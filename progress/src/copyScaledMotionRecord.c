extern void *stepHeightState;

/* Copies a motion record from src to dst, scaling the position and velocity components by the step height scale, and clears the flag words. */ void copyScaledMotionRecord(void *src, void *dst) {
    char *srcBytes = (char *)src;
    char *dstBytes = (char *)dst;
    f32 field28;
    f32 field3C;
    f32 field18;

    *(f32 *)(dstBytes + 0x0) = *(f32 *)(srcBytes + 0x0);
    *(f32 *)(dstBytes + 0x4) = *(f32 *)(srcBytes + 0xC) * *(f32 *)((char *)stepHeightState + 0x104);
    *(f32 *)(dstBytes + 0x8) = *(f32 *)(srcBytes + 0x18);
    *(s32 *)(dstBytes + 0xC) = 0;
    *(f32 *)(dstBytes + 0x10) = *(f32 *)(srcBytes + 0x4);
    *(f32 *)(dstBytes + 0x14) = *(f32 *)(srcBytes + 0x10) * *(f32 *)((char *)stepHeightState + 0x104);
    field18 = *(f32 *)(srcBytes + 0x1C);
    *(s32 *)(dstBytes + 0x1C) = 0;
    *(f32 *)(dstBytes + 0x18) = field18;
    *(f32 *)(dstBytes + 0x20) = *(f32 *)(srcBytes + 0x8);
    *(f32 *)(dstBytes + 0x24) = *(f32 *)(srcBytes + 0x14) * *(f32 *)((char *)stepHeightState + 0x104);
    field28 = *(f32 *)(srcBytes + 0x20);
    field3C = *(f32 *)0x200180;
    *(s32 *)(dstBytes + 0x2C) = 0;
    *(s32 *)(dstBytes + 0x30) = 0;
    *(s32 *)(dstBytes + 0x34) = 0;
    *(s32 *)(dstBytes + 0x38) = 0;
    *(f32 *)(dstBytes + 0x3C) = field3C;
    *(f32 *)(dstBytes + 0x28) = field28;
}
