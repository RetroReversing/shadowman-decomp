#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef union { struct { u8 bank; u8 page; } b; u16 ipage; } PageC650;
typedef struct { PageC650 page[128]; } InodeC650;
typedef struct { u32 game_code; u16 company_code; PageC650 start_page; u8 status; s8 reserved; u16 data_sum; u8 ext_name[4]; u8 game_name[16]; } DirC650;
typedef struct { s32 status; s32 queue; s32 channel; u8 pad0C[0x52]; u16 dir_table; u8 pad60[4]; u8 banks; u8 activebank; } PfsC650;
s32 func_802DECCC(PfsC650 *);
s32 func_802DED94(PfsC650 *);
s32 func_802DE1B0(PfsC650 *, u16, u32, u8 *, u8 *, s32 *);
s32 func_80114D60(s32, s32, u16, u8 *);
s32 func_802DE974(PfsC650 *, InodeC650 *, u8, u8);
s32 func_802DC87C(PfsC650 *, InodeC650 *, u8, u16 *, u8, PageC650 *, s32);
s32 func_80115120(s32, s32, u16, u8 *, s32);

s32 func_802DC650(PfsC650 *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name)
{
    s32 file_no;
    s32 ret;
    InodeC650 inode;
    DirC650 dir;
    u16 sum = 0;
    PageC650 last_page;
    u8 startpage;
    u8 bank;
    s32 i;

    if (company_code == 0 || game_code == 0) {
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
        if ((ret = func_802DED94(pfs)) != 0) {
            return ret;
        }
    }
    if ((ret = func_802DE1B0(pfs, company_code, game_code, game_name, ext_name, &file_no)) != 0) {
        return ret;
    }
    if (file_no == -1) {
        return 5;
    }
    if ((ret = func_80114D60(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir)) != 0) {
        return ret;
    }
    startpage = dir.start_page.b.page;
    for (bank = dir.start_page.b.bank; bank < pfs->banks;) {
        if ((ret = func_802DE974(pfs, &inode, 0, bank)) != 0) {
            return ret;
        }
        if ((ret = func_802DC87C(pfs, &inode, startpage, &sum, bank, &last_page, 1)) != 0) {
            return ret;
        }
        if ((ret = func_802DE974(pfs, &inode, 1, bank)) != 0) {
            return ret;
        }
        if (last_page.ipage == 1) {
            break;
        }
        bank = last_page.b.bank;
        startpage = last_page.b.page;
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
    ret = func_80115120(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir, 0);
    return ret;
}

