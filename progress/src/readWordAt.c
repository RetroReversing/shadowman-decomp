s32 copyChunkRaw();

/* Reads the 32-bit word at address: a RAM pointer is dereferenced directly, while a negative (ROM) offset is copied into an aligned buffer first. */
s32 readWordAt(s32 address) {
    s32 *p;
    u8 buf[0x10];
    s32 pad;

    if (address >= 0) {
        return *(s32 *)address;
    }
    p = (s32 *)((((u32)(buf + 0xf)) >> 4) << 4);
    copyChunkRaw(address, (s32)p, 4);
    return *p;
}
