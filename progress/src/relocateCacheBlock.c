/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

/* Moves a cache block's internal pointers by the distance it was copied: the four header pointers, then every non-null entry of the two pointer tables (plus the extra end entry of the second table). */ void relocateCacheBlock(s32 oldBase, void *block) {
    s32 *ptr;
    s32 *ptr2;
    s32 *lastPtr;
    s32 entryOffset;
    s32 delta;
    s32 value;
    s32 value2;
    s32 lastValue;
    u32 i;
    u32 byteOffset;

    i = 0;
    delta = block - oldBase;
    (*(s32 *)((char *)(block) + 8)) = (s32) ((*(s32 *)((char *)(block) + 8)) + delta);
    (*(s32 *)((char *)(block) + 0xC)) = (s32) ((*(s32 *)((char *)(block) + 0xC)) + delta);
    (*(s32 *)((char *)(block) + 0x10)) = (s32) ((*(s32 *)((char *)(block) + 0x10)) + delta);
    (*(s32 *)((char *)(block) + 0x14)) = (s32) ((*(s32 *)((char *)(block) + 0x14)) + delta);
    if ((*(u16 *)((char *)(block) + 4)) != 0) {
        do {
            byteOffset = i * 4;
            entryOffset = byteOffset;
            ptr = entryOffset + (*(s32 *)((char *)(block) + 0x10));
            value = *ptr;
            if (value) {
                *ptr = value + delta;
            }
            ptr2 = entryOffset + (*(s32 *)((char *)(block) + 0x14));
            value2 = *ptr2;
            if (value2) {
                *ptr2 = value2 + delta;
            }
            i += 1;
        } while (i < (u16) (*(u16 *)((char *)(block) + 4)));
    }
    lastPtr = ((*(u16 *)((char *)(block) + 4)) * 4) + (*(s32 *)((char *)(block) + 0x14));
    lastValue = *lastPtr;
    if (lastValue != 0) {
        *lastPtr = lastValue + delta;
    }
}
