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
} PakIdBlock;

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
} PakFs;

s32 contRamRead(void *, s32, u16, u8 *);
s32 repairPakIdBlock(PakFs *, PakIdBlock *, PakIdBlock *);
s32 pfsRestoreIdBlock(PakFs *, PakIdBlock *);
s32 pfsSelectBank(PakFs *);

static inline void sumPakIdBlock(u16 *temp, u16 *csum, u16 *icsum) {
    u16 data;
    u32 j;

    *csum = *icsum = 0;
    for (j = 0; j < 28; j += 2) {
        data = *(u16 *)((u8 *)temp + j);
        *csum += data;
        *icsum += ~data;
    }
}

/* Reads a controller pak's ID block, repairing it if needed, then sets up its filesystem layout. */
s32 mountPakFs(PakFs *fs) {
    u8 block[32];
    PakIdBlock repairedId;
    u16 sum;
    u16 isum;
    PakIdBlock *id;
    s32 ret;
    s32 i;

    if (fs->activebank != 0) {
        fs->activebank = 0;
        ret = pfsSelectBank(fs);
        if (ret != 0) {
            return ret;
        }
    }
    ret = contRamRead(fs->queue, fs->channel, 1, block);
    if (ret != 0) {
        return ret;
    }
    sumPakIdBlock((u16 *)block, &sum, &isum);
    id = (PakIdBlock *)block;
    if (((PakIdBlock *)block)->checksum != sum || ((PakIdBlock *)block)->inverted_checksum != isum) {
        ret = pfsRestoreIdBlock(fs, id);
        if (ret == 10) {
            ret = repairPakIdBlock(fs, id, &repairedId);
            if (ret != 0) {
                return ret;
            }
            id = &repairedId;
        } else if (ret != 0) {
            return ret;
        }
    }
    if (!(id->deviceid & 1)) {
        ret = repairPakIdBlock(fs, id, &repairedId);
        if (ret != 0) {
            return ret;
        }
        id = &repairedId;
        if (!(repairedId.deviceid & 1)) {
            return 11;
        }
    }
    for (i = 0; i < 32; i++) {
        fs->id[i] = ((u8 *)id)[i];
    }
    fs->version = id->version;
    fs->banks = id->banks;
    fs->dir_size = 16;
    fs->inode_table = 8;
    fs->inode_start_page = fs->banks * 2 + 3;
    fs->minode_table = (fs->banks + 1) * 8;
    fs->dir_table = fs->minode_table + fs->banks * 8;
    ret = contRamRead(fs->queue, fs->channel, 7, fs->label);
    if (ret != 0) {
        return ret;
    }
    return 0;
}
