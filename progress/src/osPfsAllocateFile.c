typedef union { struct { u8 bank; u8 page; } inode_t; u16 ipage; } __OSInodeUnit;
typedef struct { __OSInodeUnit inode_page[128]; } __OSInode;
typedef struct { u32 game_code; u16 company_code; __OSInodeUnit start_page; u8 status; s8 reserved; u16 data_sum; u8 ext_name[4]; u8 game_name[16]; } __OSDir;
typedef struct { s32 status; void *queue; s32 channel; u8 id[32]; u8 label[32]; s32 version; s32 dir_size; s32 inode_table; s32 minode_table; s32 dir_table; s32 inode_start_page; u8 banks; u8 activebank; } OSPfs;
s32 pfsVerifyRamBlock(OSPfs *);
s32 findPfsFile(OSPfs *, u16, u32, u8 *, u8 *, s32 *);
s32 countPfsBlocks(OSPfs *, s32 *);
s32 pfsSyncIndexTable(OSPfs *, __OSInode *, u8, u8);
s32 pfsDeclearPage(OSPfs *, __OSInode *, s32, s32 *, u8, s32 *, s32 *);
s32 contRamWrite(void *, s32, u16, u8 *, s32);

/* Allocates a save file of file_size_in_bytes on the controller pak: finds a free
 * directory slot, then chains free pages across banks into an inode list, and
 * writes the directory entry. Returns 0 on success or an OS_PFS error code. */
s32 osPfsAllocateFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 file_size_in_bytes, s32 *file_no) {
    __OSInode bankInode;
    __OSInode chainInode;
    __OSDir dirEntry;
    s32 freeBytes;
    s32 start_page;
    s32 declaredPages;
    s32 last_page;
    s32 prevLastPage = 0;
    s32 bankCount = 0;
    u8 prevBank = 0;
    s32 ret;
    s32 file_size_in_pages;
    s32 i;
    u8 bank;
    __OSInodeUnit firstPage;

    if (company_code == 0 || game_code == 0) {
        goto invalid;
    }
    file_size_in_pages = (file_size_in_bytes + 255) / 256;
    if (!(pfs->status & 1)) {
        goto invalid;
    }
    if (pfsVerifyRamBlock(pfs) == 2) {
        return 2;
    }
    ret = findPfsFile(pfs, company_code, game_code, game_name, ext_name, file_no);
    if (ret != 0 && ret != 5) {
        return ret;
    }
    if (*file_no != -1) {
        return 9;
    }
    countPfsBlocks(pfs, &freeBytes);
    if (file_size_in_bytes > freeBytes) {
        return 7;
    }
    if (file_size_in_pages == 0) {
        goto invalid;
    }
    ret = findPfsFile(pfs, 0, 0, NULL, NULL, file_no);
    if (ret != 0 && ret != 5) {
        return ret;
    }
    if (*file_no == -1) {
        return 8;
    }
    for (bank = 0; bank < pfs->banks; bank++) {
        if ((ret = pfsSyncIndexTable(pfs, &bankInode, 0, bank)) != 0) {
            return ret;
        }
        if ((ret = pfsDeclearPage(pfs, &bankInode, file_size_in_pages, &start_page, bank, &declaredPages, &last_page)) != 0) {
            return ret;
        }
        if (start_page != -1) {
            if (bankCount == 0) {
                firstPage.inode_t.page = start_page;
                firstPage.inode_t.bank = bank;
            } else {
                chainInode.inode_page[prevLastPage].inode_t.bank = bank;
                chainInode.inode_page[prevLastPage].inode_t.page = start_page;
                if ((ret = pfsSyncIndexTable(pfs, &chainInode, 1, prevBank)) != 0) {
                    return ret;
                }
            }
            for (i = 0; i < 128; i++) {
                chainInode.inode_page[i].ipage = bankInode.inode_page[i].ipage;
            }
            prevLastPage = last_page;
            prevBank = bank;
            bankCount++;
            if (file_size_in_pages > declaredPages) {
                file_size_in_pages -= declaredPages;
            } else {
                file_size_in_pages = 0;
                break;
            }
        }
    }
    if (file_size_in_pages > 0 || start_page == -1) {
        return 3;
    }
    chainInode.inode_page[prevLastPage].inode_t.bank = bank;
    chainInode.inode_page[prevLastPage].inode_t.page = start_page;
    if ((ret = pfsSyncIndexTable(pfs, &chainInode, 1, prevBank)) != 0) {
        return ret;
    }
    dirEntry.start_page = firstPage;
    dirEntry.company_code = company_code;
    dirEntry.game_code = game_code;
    dirEntry.data_sum = 0;
    for (i = 0; i < 16; i++) {
        dirEntry.game_name[i] = *game_name++;
    }
    for (i = 0; i < 4; i++) {
        dirEntry.ext_name[i] = *ext_name++;
    }
    if ((ret = contRamWrite(pfs->queue, pfs->channel, pfs->dir_table + *file_no, (u8 *) &dirEntry, 0)) != 0) {
        return ret;
    }
    return 0;
invalid:
    return 5;
}
