/* Sets the variant byte (offset 2) of every 0x12-byte entry in the fragment's entry table. */ void setFragmentVariant(void *fragment, s8 variant) {
    u32 i;
    void *fragData;
    s8 *entry;

    fragData = *(void **)((char *)fragment + 0x64);
    if (*(s32 *)((char *)fragData + 0x50) != 0) {
        i = 0;
        entry = (s8 *)(*(char **)((char *)fragData + 0x14) + *(u16 *)((char *)fragData + 0x50) * 0x12);
        do {
            entry[2] = variant;
            i += 1;
            entry += 0x12;
        } while (*(u16 *)(*(char **)((char *)fragment + 0x64) + 0x52) >= i);
    }
}
