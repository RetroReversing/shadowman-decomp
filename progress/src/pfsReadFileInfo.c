typedef union { struct { u8 bank; u8 page; } b; u16 ipage; } PageCAF0;
typedef struct { PageCAF0 page[128]; } InodeCAF0;
typedef struct { u32 game_code; u16 company_code; PageCAF0 start_page; u8 status; s8 reserved; u16 data_sum; u8 ext_name[4]; u8 game_name[16]; } DirCAF0;
typedef struct { s32 status; s32 queue; s32 channel; u8 pad0C[0x44]; s32 dir_size; u8 pad54[0xA]; u16 dir_table; s32 inode_start_page; u8 banks; u8 activebank; } PfsCAF0;
typedef struct { u32 file_size; u32 game_code; u16 company_code; u8 ext_name[4]; u8 game_name[16]; } StateCAF0;
s32 pfsVerifyRamBlock(PfsCAF0 *);
s32 pfsSelectBank(PfsCAF0 *);
s32 contRamRead(s32, s32, u16, u8 *);
s32 pfsSyncIndexTable(PfsCAF0 *, InodeCAF0 *, u8, u8);

/* Reads a memory pak file's directory entry and walks its page chain to fill in the file size, game/company codes and names. Returns 0 on success or an error code. */
s32 pfsReadFileInfo(PfsCAF0 *pfs, s32 fileNo, StateCAF0 *info)
{
    s32 ret;
    s32 pages;
    PageCAF0 next;
    InodeCAF0 inode;
    DirCAF0 dir;
    u8 bank;
    u8 page;
    s32 i;

    if (fileNo >= pfs->dir_size || fileNo < 0) {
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
    if ((ret = contRamRead(pfs->queue, pfs->channel, pfs->dir_table + fileNo, (u8 *)&dir)) != 0) {
        return ret;
    }
    if (dir.company_code == 0 || dir.game_code == 0) {
        return 5;
    }
    if (dir.start_page.ipage < pfs->inode_start_page) {
        return 3;
    }
    page = dir.start_page.b.page;
    bank = dir.start_page.b.bank;
    pages = 0;
    while (bank < pfs->banks) {
        if ((ret = pfsSyncIndexTable(pfs, &inode, 0, bank)) != 0) {
            return ret;
        }
        next = inode.page[page];
        pages++;
        while (next.ipage >= pfs->inode_start_page) {
            next = inode.page[next.b.page];
            pages++;
            if (next.b.bank != bank) {
                bank = next.b.bank;
                page = next.b.page;
                break;
            }
        }
        if (next.ipage == 1) {
            break;
        }
    }
    if (next.ipage != 1) {
        return 3;
    }
    info->file_size = pages << 8;
    info->company_code = dir.company_code;
    info->game_code = dir.game_code;
    for (i = 0; i < 16; i++) {
        info->game_name[i] = dir.game_name[i];
    }
    for (i = 0; i < 4; i++) {
        info->ext_name[i] = dir.ext_name[i];
    }
    return 0;
}
