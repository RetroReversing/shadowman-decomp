#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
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
} PackId_802DE788;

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
} Pfs_802DE788;

s32 func_80114D60(void *, s32, u16, u8 *);
s32 func_802DE330(Pfs_802DE788 *, PackId_802DE788 *, PackId_802DE788 *);
s32 func_802DE618(Pfs_802DE788 *, PackId_802DE788 *);
s32 func_802DED94(Pfs_802DE788 *);

static inline void checksum_802DE788(u16 *temp, u16 *csum, u16 *icsum) {
    u16 data;
    u32 j;

    *csum = *icsum = 0;
    for (j = 0; j < 28; j += 2) {
        data = *(u16 *)((u8 *)temp + j);
        *csum += data;
        *icsum += ~data;
    }
}

s32 func_802DE788(Pfs_802DE788 *pfs) {
    u8 temp[32];
    PackId_802DE788 newid;
    u16 sum;
    u16 isum;
    PackId_802DE788 *id;
    s32 ret;
    s32 i;

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ret = func_802DED94(pfs);
        if (ret != 0) {
            return ret;
        }
    }
    ret = func_80114D60(pfs->queue, pfs->channel, 1, temp);
    if (ret != 0) {
        return ret;
    }
    checksum_802DE788((u16 *)temp, &sum, &isum);
    id = (PackId_802DE788 *)temp;
    if (((PackId_802DE788 *)temp)->checksum != sum || ((PackId_802DE788 *)temp)->inverted_checksum != isum) {
        ret = func_802DE618(pfs, id);
        if (ret == 10) {
            ret = func_802DE330(pfs, id, &newid);
            if (ret != 0) {
                return ret;
            }
            id = &newid;
        } else if (ret != 0) {
            return ret;
        }
    }
    if (!(id->deviceid & 1)) {
        ret = func_802DE330(pfs, id, &newid);
        if (ret != 0) {
            return ret;
        }
        id = &newid;
        if (!(newid.deviceid & 1)) {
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
    ret = func_80114D60(pfs->queue, pfs->channel, 7, pfs->label);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

