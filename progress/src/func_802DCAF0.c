typedef union { struct { u8 bank; u8 page; } b; u16 ipage; } PageCAF0;
typedef struct { PageCAF0 page[128]; } InodeCAF0;
typedef struct { u32 game_code; u16 company_code; PageCAF0 start_page; u8 status; s8 reserved; u16 data_sum; u8 ext_name[4]; u8 game_name[16]; } DirCAF0;
typedef struct { s32 status; s32 queue; s32 channel; u8 pad0C[0x44]; s32 dir_size; u8 pad54[0xA]; u16 dir_table; s32 inode_start_page; u8 banks; u8 activebank; } PfsCAF0;
typedef struct { u32 file_size; u32 game_code; u16 company_code; u8 ext_name[4]; u8 game_name[16]; } StateCAF0;
s32 func_802DECCC(PfsCAF0 *);
s32 pfsSelectBank(PfsCAF0 *);
s32 contRamRead(s32, s32, u16, u8 *);
s32 pfsSyncIndexTable(PfsCAF0 *, InodeCAF0 *, u8, u8);

s32 func_802DCAF0(PfsCAF0 *pfs, s32 file_no, StateCAF0 *state)
{
    s32 ret;
    s32 pages;
    PageCAF0 next;
    InodeCAF0 inode;
    DirCAF0 dir;
    u8 bank;
    u8 page;
    s32 i;

    if (file_no >= pfs->dir_size || file_no < 0) {
        return 5;
    }
    if (!(pfs->status & 1)) {
        return 5;
    }
    if (func_802DECCC(pfs) == 2) {
        return 2;
    }
    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        if ((ret = pfsSelectBank(pfs)) != 0) {
            return ret;
        }
    }
    if ((ret = contRamRead(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir)) != 0) {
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
    state->file_size = pages << 8;
    state->company_code = dir.company_code;
    state->game_code = dir.game_code;
    for (i = 0; i < 16; i++) {
        state->game_name[i] = dir.game_name[i];
    }
    for (i = 0; i < 4; i++) {
        state->ext_name[i] = dir.ext_name[i];
    }
    return 0;
}
