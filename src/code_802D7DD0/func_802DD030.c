#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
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
} Pfs802DD030;

typedef struct {
    u32 repaired;
    u32 random;
    u32 serial_mid[2];
    u32 serial_low[2];
    u16 deviceid;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 inverted_checksum;
} PackId802DD030;

s32 func_80114D60(void *, s32, s32, void *);
void func_80115764(void);
void func_801157D0(void);
s32 func_802DCE50(void *, s32);
s32 func_802DD200(Pfs802DD030 *);
s32 func_802DE330(Pfs802DD030 *, PackId802DD030 *, PackId802DD030 *);
s32 func_802DE618(Pfs802DD030 *, PackId802DD030 *);
void func_802DEC84(u16 *, u16 *, u16 *);
s32 func_802DED94(Pfs802DD030 *);

s32 func_802DD030(void *queue, Pfs802DD030 *pfs, s32 channel) {
    s32 k;
    s32 ret;
    u8 temp[32];
    PackId802DD030 newid;
    u16 sum;
    u16 isum;
    PackId802DD030 *id;

    func_80115764();
    ret = func_802DCE50(queue, channel);
    func_801157D0();
    if (ret != 0) {
        return ret;
    }
    pfs->queue = queue;
    pfs->channel = channel;
    pfs->status = 0;
    pfs->activebank = 0;
    ret = func_802DED94(pfs);
    if (ret != 0) {
        return ret;
    }
    ret = func_80114D60(pfs->queue, pfs->channel, 1, temp);
    if (ret != 0) {
        return ret;
    }
    func_802DEC84((u16 *)temp, &sum, &isum);
    id = (PackId802DD030 *)temp;
    if (((PackId802DD030 *)temp)->checksum != sum || ((PackId802DD030 *)temp)->inverted_checksum != isum) {
        ret = func_802DE618(pfs, id);
        if (ret != 0) {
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
            return 0xB;
        }
    }
    for (k = 0; k < 32; k++) {
        pfs->id[k] = ((u8 *)id)[k];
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
    ret = func_802DD200(pfs);
    pfs->status |= 1;
    return ret;
}

