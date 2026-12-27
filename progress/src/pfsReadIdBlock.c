typedef struct {
    u32 repaired;
    u32 random;
    u64 serial_mid;
    u64 serial_low;
    u16 deviceid;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 inverted_checksum;
} PackId_802DE000;

typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} Pfs_802DE000;

s32 contRamRead(void *, s32, u16, u8 *);
s32 repairPakIdBlock(Pfs_802DE000 *, PackId_802DE000 *, PackId_802DE000 *);
s32 pfsRestoreIdBlock(Pfs_802DE000 *, PackId_802DE000 *);
s32 pfsSelectBank(Pfs_802DE000 *);
void pakIdChecksums(u16 *, u16 *, u16 *);

/* Reads the controller pak ID block, repairing it if the checksums or device flags are bad, then fills the pfs id, version, bank count and table layout. */ s32 pfsReadIdBlock(Pfs_802DE000 *pfs) {
    u8 rawBlock[32];
    PackId_802DE000 repairedId;
    u16 computedSum;
    u16 computedInvSum;
    PackId_802DE000 *id;
    s32 ret;
    s32 i;

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ret = pfsSelectBank(pfs);
        if (ret != 0) {
            return ret;
        }
    }
    ret = contRamRead(pfs->queue, pfs->channel, 1, rawBlock);
    if (ret != 0) {
        return ret;
    }
    pakIdChecksums((u16 *)rawBlock, &computedSum, &computedInvSum);
    id = (PackId_802DE000 *)rawBlock;
    if (((PackId_802DE000 *)rawBlock)->checksum != computedSum || ((PackId_802DE000 *)rawBlock)->inverted_checksum != computedInvSum) {
        ret = pfsRestoreIdBlock(pfs, id);
        if (ret == 10) {
            ret = repairPakIdBlock(pfs, id, &repairedId);
            if (ret != 0) {
                return ret;
            }
            id = &repairedId;
        } else if (ret != 0) {
            return ret;
        }
    }
    if (!(id->deviceid & 1)) {
        ret = repairPakIdBlock(pfs, id, &repairedId);
        if (ret != 0) {
            return ret;
        }
        id = &repairedId;
        if (!(repairedId.deviceid & 1)) {
            return 11;
        }
    }
    for (i = 0; i < 32; i++) {
        pfs->id[i] = ((u8 *)id)[i];
    }
    pfs->version = id->version;
    pfs->banks = id->banks;
    pfs->dir_size = 16;
    pfs->inode_table = 8;
    pfs->inode_start_page = pfs->banks * 2 + 3;
    pfs->minode_table = (pfs->banks + 1) * 8;
    pfs->dir_table = pfs->minode_table + pfs->banks * 8;
    ret = contRamRead(pfs->queue, pfs->channel, 7, pfs->label);
    if (ret != 0) {
        return ret;
    }
    return 0;
}
