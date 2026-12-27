typedef struct {
    u8 pad0[4];
    s32 channel;
    s32 address;
    u8 expected[0x20];
    u8 pad2C[0x39];
    u8 needsBankSelect;
} PakBlockRef;
s32 pfsSelectBank(PakBlockRef *);
s32 contRamRead(s32, s32, s32, u8 *);

/* Re-reads the 32-byte pak RAM block at channel/address and compares it with the stored copy. Selects the bank first if one is pending, retries once on error 2, and returns 0 when the block matches, 2 when it differs, or the read error. */
s32 pfsVerifyRamBlock(PakBlockRef *ref) {
    u8 buf[0x20];
    s32 r;
    s32 i;
    if (ref->needsBankSelect != 0) {
        ref->needsBankSelect = 0;
        r = pfsSelectBank(ref);
        if (r != 0) return r;
    }
    r = contRamRead(ref->channel, ref->address, 1, buf);
    if (r != 0) {
        if (r != 2) return r;
        r = contRamRead(ref->channel, ref->address, 1, buf);
        if (r != 0) return r;
    }
    for (i = 0; i < 0x20; i++) {
        if (ref->expected[i] != buf[i]) return 2;
    }
    return 0;
}
