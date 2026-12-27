typedef union { struct { u8 bank; u8 page; } b; u16 ipage; } PfsPage;
typedef struct { PfsPage page[128]; } PfsInode;
typedef struct { u32 game_code; u16 company_code; PfsPage start_page; u8 status; s8 reserved; u16 data_sum; u8 ext_name[4]; u8 game_name[16]; } PfsDirEntry;
typedef struct { s32 status; s32 queue; s32 channel; u8 pad0C[0x52]; u16 dir_table; u8 pad60[4]; u8 banks; u8 activebank; } PfsState;
s32 pfsVerifyRamBlock(PfsState *);
s32 pfsSelectBank(PfsState *);
s32 findPfsFile(PfsState *, u16, u32, u8 *, u8 *, s32 *);
s32 contRamRead(s32, s32, u16, u8 *);
s32 pfsSyncIndexTable(PfsState *, PfsInode *, u8, u8);
s32 walkPfsBlockChain(PfsState *, PfsInode *, u8, u16 *, u8, PfsPage *, s32);
s32 contRamWrite(s32, s32, u16, u8 *, s32);

/* Deletes the file matching company_code, game_code and names: frees its page chain, then clears its directory entry. */
s32 pfsDeleteFile(PfsState *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name)
{
    s32 fileNo;
    s32 ret;
    PfsInode inode;
    PfsDirEntry dir;
    u16 sum = 0;
    PfsPage lastPage;
    u8 startPage;
    u8 bank;
    s32 i;

    if (company_code == 0 || game_code == 0) {
        return 5;
    }
    if (!(pfs->status & 1)) {
        return 5;
    }
    if (pfsVerifyRamBlock(pfs) == 2) {
        return 2;
    }
    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        if ((ret = pfsSelectBank(pfs)) != 0) {
            return ret;
        }
    }
    if ((ret = findPfsFile(pfs, company_code, game_code, game_name, ext_name, &fileNo)) != 0) {
        return ret;
    }
    if (fileNo == -1) {
        return 5;
    }
    if ((ret = contRamRead(pfs->queue, pfs->channel, pfs->dir_table + fileNo, (u8 *)&dir)) != 0) {
        return ret;
    }
    startPage = dir.start_page.b.page;
    for (bank = dir.start_page.b.bank; bank < pfs->banks;) {
        if ((ret = pfsSyncIndexTable(pfs, &inode, 0, bank)) != 0) {
            return ret;
        }
        if ((ret = walkPfsBlockChain(pfs, &inode, startPage, &sum, bank, &lastPage, 1)) != 0) {
            return ret;
        }
        if ((ret = pfsSyncIndexTable(pfs, &inode, 1, bank)) != 0) {
            return ret;
        }
        if (lastPage.ipage == 1) {
            break;
        }
        bank = lastPage.b.bank;
        startPage = lastPage.b.page;
    }
    if (bank >= pfs->banks) {
        return 3;
    }
    dir.game_code = 0;
    dir.company_code = 0;
    dir.start_page.ipage = 0;
    dir.data_sum = 0;
    for (i = 0; i < 16; i++) {
        dir.game_name[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        dir.ext_name[i] = 0;
    }
    dir.status = 0;
    ret = contRamWrite(pfs->queue, pfs->channel, pfs->dir_table + fileNo, (u8 *)&dir, 0);
    return ret;
}
