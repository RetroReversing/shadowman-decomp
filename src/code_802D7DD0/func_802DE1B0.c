#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u32 game_code;
    u16 company_code;
    u16 start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} PfsDirE1B0;
typedef struct {
    s32 status;
    s32 queue;
    s32 channel;
    u8 pad0C[0x44];
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
} PfsE1B0;
s32 func_80114D60();
s32 func_802DECCC();
s32 func_802DE1B0(PfsE1B0 *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 *file_no)
{
    PfsDirE1B0 dir;
    s32 i;
    s32 j;
    s32 ret;
    s32 err;

    if (func_802DECCC(pfs) == 2) {
        return 2;
    }
    for (j = 0; j < pfs->dir_size; j++) {
        ret = func_80114D60(pfs->queue, pfs->channel, (u16)(pfs->dir_table + j), (u8 *)&dir);
        if (ret != 0) {
            return ret;
        }
        if (dir.company_code == company_code && dir.game_code == game_code) {
            err = 0;
            if (game_name != 0) {
                for (i = 0; i < 16; i++) {
                    if (dir.game_name[i] != game_name[i]) {
                        err = 1;
                        break;
                    }
                }
            }
            if (ext_name != 0 && !err) {
                for (i = 0; i < 4; i++) {
                    if (dir.ext_name[i] != ext_name[i]) {
                        err = 1;
                        break;
                    }
                }
            }
            if (!err) {
                *file_no = j;
                return ret;
            }
        }
    }
    *file_no = -1;
    return 5;
}

