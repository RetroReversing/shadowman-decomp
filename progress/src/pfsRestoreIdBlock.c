typedef struct PakFs {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dirSize;
    s32 inodeTable;
    s32 minodeTable;
    s32 dirTable;
    s32 inodeStartPage;
    u8 banks;
    u8 activeBank;
} PakFs;
s32 contRamRead(s32, s32, u16, u16 *);
s32 contRamWrite(s32, s32, u16, u16 *, s32);
s32 pfsSelectBank(void *);

static inline void checksum_802DE618(u16 *data, u16 *sum, u16 *inv) {
    u32 i;
    u16 v;

    *inv = 0;
    *sum = 0;
    for (i = 0; i < 0x1C; i += 2) {
        v = *(u16 *)((u8 *)data + i);
        *sum += v;
        *inv += ~v;
    }
}

/* Finds a valid copy of the controller pak ID block among its four redundant pages (1, 3, 4, 6), then rewrites the other copies from it; returns 10 if no copy checks out. */
s32 pfsRestoreIdBlock(PakFs *pfs, u16 *block) {
    u16 copyPages[4];
    u16 sum;
    u16 inv;
    s32 ret;
    s32 i;
    s32 j;

    if (pfs->activeBank != 0) {
        pfs->activeBank = 0;
        ret = pfsSelectBank(pfs);
        if (ret != 0) {
            return ret;
        }
    }
    copyPages[0] = 1;
    copyPages[1] = 3;
    copyPages[2] = 4;
    copyPages[3] = 6;
    for (i = 1; i < 4; i++) {
        ret = contRamRead((s32)pfs->queue, pfs->channel, copyPages[i], block);
        if (ret != 0) {
            return ret;
        }
        checksum_802DE618(block, &sum, &inv);
        if (block[14] == sum && block[15] == inv) {
            break;
        }
    }
    if (i == 4) {
        return 0xA;
    }
    for (j = 0; j < 4; j++) {
        if (j != i) {
            ret = contRamWrite((s32)pfs->queue, pfs->channel, copyPages[j], block, 1);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return 0;
}
