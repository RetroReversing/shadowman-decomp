typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 pad0C[0x4A];
    u16 indexBlockA;
    u16 pad58;
    u16 indexBlockB;
    u8 pad5C[4];
    s32 startWord;
    u8 pad64;
    u8 activeBank;
} PakFsState;

s32 pfsSelectBank(PakFsState *);
s32 contRamRead(s32, s32, s32, u8 *);
s32 contRamWrite(s32, s32, s32, u8 *, s32);

static inline s32 checksum16(u8 *p, s32 n) {
    s32 i, sum;
    for (i = sum = 0; i < n; i++) {
        sum += *p++;
        sum &= 0xFFFF;
    }
    return sum;
}

/* Reads or writes one 256-byte index table (8 blocks of 32 bytes) in the Controller Pak.
 * mode 1 writes buf to both index copies after recomputing the checksum in buf[1];
 * mode 0 reads the table back, verifies its checksum, and restores from the other copy if it is bad.
 * set picks which of the two index-table sets (offset set * 8) to use. Returns 0 or an error code. */
s32 pfsSyncIndexTable(PakFsState *pfs, u8 *buf, u8 mode, u8 set) {
    s32 i;
    s32 startWord;
    s32 ret;
    s32 sum;
    u8 *p;

    if (pfs->activeBank != 0) {
        pfs->activeBank = 0;
        ret = pfsSelectBank(pfs);
        if (ret != 0) {
            return ret;
        }
    }
    startWord = 1;
    if (set == 0) {
        startWord = pfs->startWord;
    }
    if (mode == 1) {
        buf[1] = checksum16(buf + startWord * 2, (0x80 - startWord) * 2);
    }
    p = buf;
    for (i = 0; i < 8; i++) {
        p = buf + (i << 5);
        if (mode == 1) {
            contRamWrite(pfs->queue, pfs->channel, (pfs->indexBlockA + set * 8 + i) & 0xFFFF, p, 0);
            ret = contRamWrite(pfs->queue, pfs->channel, (pfs->indexBlockB + set * 8 + i) & 0xFFFF, p, 0);
        } else {
            ret = contRamRead(pfs->queue, pfs->channel, (pfs->indexBlockA + set * 8 + i) & 0xFFFF, p);
        }
        if (ret != 0) {
            return ret;
        }
    }
    if (mode != 0) {
        return 0;
    }
    {
        s32 wordSum = 0;
        u8 *q = (u8 *)(startWord * 2 + (s32)buf);
        s32 n = (0x80 - startWord) * 2;
        s32 j;
        for (j = wordSum; j < n; j++) {
            wordSum += *q++;
            wordSum &= 0xFFFF;
        }
        sum = wordSum;
    }
    if ((sum & 0xFF) != buf[1]) {
        for (i = 0; i < 8; i++) {
            contRamRead(pfs->queue, pfs->channel, (pfs->indexBlockB + set * 8 + i) & 0xFFFF, buf + i * 0x20);
        }
        if ((sum & 0xFF) != buf[1]) {
            return 3;
        }
        for (i = 0; i < 8; i++) {
            contRamWrite(pfs->queue, pfs->channel, (pfs->indexBlockA + set * 8 + i) & 0xFFFF, buf + i * 0x20, 0);
        }
        return 0;
    }
    for (i = 0; i < 8; i++) {
        contRamWrite(pfs->queue, pfs->channel, (pfs->indexBlockB + set * 8 + i) & 0xFFFF, buf + i * 0x20, 0);
    }
    return 0;
}
