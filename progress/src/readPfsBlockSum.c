s32 contRamRead(s32, s32, u16, s32 *);
s32 computeByteChecksum16(s32 *, s32);
s32 pfsSelectBank(void *);

/* Reads the eight pages of a controller pak block and adds their byte sums to *sum; returns 0 on success or the first error. */ s32 readPfsBlockSum(void *pfs, u8 blockIndex, u16 *sum, s8 bankFlag) {
    s32 pageBuf[8];
    s32 page;
    s32 result;

    *(s8 *)((char *)pfs + 0x65) = bankFlag;
    result = pfsSelectBank(pfs);
    if (result != 0) {
        return result;
    }
    for (page = 0; page < 8; page++) {
        result = contRamRead(*(s32 *)((char *)pfs + 4), *(s32 *)((char *)pfs + 8), ((blockIndex & 0xFF) * 8) + page, pageBuf);
        if (result != 0) {
            *(s8 *)((char *)pfs + 0x65) = 0;
            pfsSelectBank(pfs);
            return result;
        }
        *sum += computeByteChecksum16(pageBuf, 0x20);
    }
    *(s8 *)((char *)pfs + 0x65) = 0;
    return pfsSelectBank(pfs);
}
