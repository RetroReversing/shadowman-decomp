typedef struct {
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
} Pfs802DD030;

s32 contRamWrite(void *, s32, s32, u8 *, s32);

/* Fills a 32-byte buffer with the active bank number and writes it to the pak's bank-select block. */
void pfsSelectBank(Pfs802DD030 *pfs) {
    u8 buf[32];
    s32 i;

    for (i = 0; i < 32; i++) {
        buf[i] = pfs->activeBank;
    }
    contRamWrite(pfs->queue, pfs->channel, 0x400, buf, 0);
}
