#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u32 hi, lo; } W2_DE330;
typedef struct {
    u32 repaired;
    u32 random;
    W2_DE330 serial_mid;
    W2_DE330 serial_low;
    u16 deviceid;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 inverted_checksum;
} Id_DE330;
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 pad[0x59];
    u8 activebank;
} Pfs_DE330;

s32 func_80114D60(void *, s32, u16, u8 *);
s32 func_80115120(void *, s32, u16, u8 *, s32);
s32 func_802DED94(Pfs_DE330 *);
u32 osGetCount(void);

static inline void sum_DE330(u16 *id, u16 *csum, u16 *icsum) {
    u16 data;
    u32 j;

    *csum = *icsum = 0;
    for (j = 0; j < 28; j += 2) {
        data = *(u16 *)((u8 *)id + j);
        *csum += data;
        *icsum += ~data;
    }
}

#define ERRCK(x) ret = (x); if (ret != 0) return ret

s32 func_802DE330(Pfs_DE330 *pfs, Id_DE330 *badid, Id_DE330 *newid) {
    s32 ret;
    u8 temp[32];
    u8 comp[32];
    s32 i;
    s32 j;
    u16 index[4];

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ERRCK(func_802DED94(pfs));
    }
    newid->repaired = -1;
    newid->random = osGetCount();
    {
        u32 a, b;
        a = badid->serial_mid.hi;
        b = badid->serial_mid.lo;
        newid->serial_mid.hi = a;
        newid->serial_mid.lo = b;
        a = badid->serial_low.hi;
        b = badid->serial_low.lo;
        newid->serial_low.hi = a;
        newid->serial_low.lo = b;
    }
    for (j = 0; j < 62; j++) {
        pfs->activebank = j;
        ERRCK(func_802DED94(pfs));
        ERRCK(func_80114D60(pfs->queue, pfs->channel, 0, temp));
        temp[0] = j | 0x80;
        for (i = 1; i < 32; i++) {
            temp[i] = ~temp[i];
        }
        ERRCK(func_80115120(pfs->queue, pfs->channel, 0, temp, 0));
        ERRCK(func_80114D60(pfs->queue, pfs->channel, 0, comp));
        for (i = 0; i < 32; i++) {
            if (comp[i] != temp[i]) {
                break;
            }
        }
        if (i != 32) {
            break;
        }
        if (j > 0) {
            pfs->activebank = 0;
            ERRCK(func_802DED94(pfs));
            ERRCK(func_80114D60(pfs->queue, pfs->channel, 0, temp));
            if (temp[0] != 0x80) {
                break;
            }
        }
    }
    pfs->activebank = 0;
    ERRCK(func_802DED94(pfs));
    { u16 f = j > 0; newid->deviceid = f | (badid->deviceid & 0xFFFE); }
    newid->banks = j;
    newid->version = badid->version;
    sum_DE330((u16 *)newid, &newid->checksum, &newid->inverted_checksum);
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (i = 0; i < 4; i++) {
        ERRCK(func_80115120(pfs->queue, pfs->channel, index[i], (u8 *)newid, 1));
    }
    ERRCK(func_80114D60(pfs->queue, pfs->channel, 1, temp));
    for (i = 0; i < 32; i++) {
        if (temp[i] != ((u8 *)newid)[i]) {
            return 0xA;
        }
    }
    return 0;
}

