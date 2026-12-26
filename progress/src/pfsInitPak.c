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

typedef struct {
    u32 repaired;
    u32 random;
    u32 serialMid[2];
    u32 serialLow[2];
    u16 deviceId;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 invertedChecksum;
} PackId802DD030;

s32 contRamRead(void *, s32, s32, void *);
void func_80115764(void);
void releasePadReadLock(void);
s32 pfsCheckChannelStatus(void *, s32);
s32 pfsRepairCorruptDirs(Pfs802DD030 *);
s32 repairPakIdBlock(Pfs802DD030 *, PackId802DD030 *, PackId802DD030 *);
s32 pfsRestoreIdBlock(Pfs802DD030 *, PackId802DD030 *);
void pakIdChecksums(u16 *, u16 *, u16 *);
s32 pfsSelectBank(Pfs802DD030 *);

/* Brings up the controller pak on a channel: validates the ID block, fills in the pak layout and reads the label. */
s32 pfsInitPak(void *queue, Pfs802DD030 *pfs, s32 channel) {
    s32 k;
    s32 ret;
    u8 temp[32];
    PackId802DD030 newid;
    u16 sum;
    u16 isum;
    PackId802DD030 *id;

    func_80115764();
    ret = pfsCheckChannelStatus(queue, channel);
    releasePadReadLock();
    if (ret != 0) {
        return ret;
    }
    pfs->queue = queue;
    pfs->channel = channel;
    pfs->status = 0;
    pfs->activeBank = 0;
    ret = pfsSelectBank(pfs);
    if (ret != 0) {
        return ret;
    }
    ret = contRamRead(pfs->queue, pfs->channel, 1, temp);
    if (ret != 0) {
        return ret;
    }
    pakIdChecksums((u16 *)temp, &sum, &isum);
    id = (PackId802DD030 *)temp;
    if (((PackId802DD030 *)temp)->checksum != sum || ((PackId802DD030 *)temp)->invertedChecksum != isum) {
        ret = pfsRestoreIdBlock(pfs, id);
        if (ret != 0) {
            return ret;
        }
    }
    if (!(id->deviceId & 1)) {
        ret = repairPakIdBlock(pfs, id, &newid);
        if (ret != 0) {
            return ret;
        }
        id = &newid;
        if (!(newid.deviceId & 1)) {
            return 0xB;
        }
    }
    for (k = 0; k < 32; k++) {
        pfs->id[k] = ((u8 *)id)[k];
    }
    pfs->version = id->version;
    pfs->banks = id->banks;
    pfs->dirSize = 16;
    pfs->inodeTable = 8;
    pfs->inodeStartPage = pfs->banks * 2 + 3;
    pfs->minodeTable = (pfs->banks + 1) * 8;
    pfs->dirTable = pfs->minodeTable + pfs->banks * 8;
    ret = contRamRead(pfs->queue, pfs->channel, 7, pfs->label);
    if (ret != 0) {
        return ret;
    }
    ret = pfsRepairCorruptDirs(pfs);
    pfs->status |= 1;
    return ret;
}
