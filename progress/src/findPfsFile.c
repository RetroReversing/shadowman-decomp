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
s32 contRamRead();
s32 pfsVerifyRamBlock();

/* Searches the pfs directory for a file matching company code, game code, and optionally game name and extension. Stores its index in *fileNo, or -1 with code 5 if none matches. */
s32 findPfsFile(PfsE1B0 *pfs, u16 companyCode, u32 gameCode, u8 *gameName, u8 *extName, s32 *fileNo)
{
    PfsDirE1B0 dir;
    s32 i;
    s32 dirIndex;
    s32 ret;
    s32 mismatch;

    if (pfsVerifyRamBlock(pfs) == 2) {
        return 2;
    }
    for (dirIndex = 0; dirIndex < pfs->dir_size; dirIndex++) {
        ret = contRamRead(pfs->queue, pfs->channel, (u16)(pfs->dir_table + dirIndex), (u8 *)&dir);
        if (ret != 0) {
            return ret;
        }
        if (dir.company_code == companyCode && dir.game_code == gameCode) {
            mismatch = 0;
            if (gameName != 0) {
                for (i = 0; i < 16; i++) {
                    if (dir.game_name[i] != gameName[i]) {
                        mismatch = 1;
                        break;
                    }
                }
            }
            if (extName != 0 && !mismatch) {
                for (i = 0; i < 4; i++) {
                    if (dir.ext_name[i] != extName[i]) {
                        mismatch = 1;
                        break;
                    }
                }
            }
            if (!mismatch) {
                *fileNo = dirIndex;
                return ret;
            }
        }
    }
    *fileNo = -1;
    return 5;
}
