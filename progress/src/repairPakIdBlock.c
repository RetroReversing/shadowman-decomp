typedef struct { u32 hi, lo; } PakSerialWord;
typedef struct {
    u32 repaired;
    u32 random;
    PakSerialWord serialMid;
    PakSerialWord serialLow;
    u16 deviceId;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 invertedChecksum;
} PakIdBlock;
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 pad[0x59];
    u8 activeBank;
} PakFsState;

s32 contRamRead(void *, s32, u16, u8 *);
s32 contRamWrite(void *, s32, u16, u8 *, s32);
s32 pfsSelectBank(PakFsState *);
u32 osGetCount(void);

static inline void sumPakIdBlock(u16 *id, u16 *checksum, u16 *invertedChecksum) {
    u16 data;
    u32 j;

    *checksum = *invertedChecksum = 0;
    for (j = 0; j < 28; j += 2) {
        data = *(u16 *)((u8 *)id + j);
        *checksum += data;
        *invertedChecksum += ~data;
    }
}

#define PFS_ERRCK(x) ret = (x); if (ret != 0) return ret

/* Rebuilds a damaged Controller Pak ID block: finds the usable bank count by probing each
 * bank's 32-byte block, copies the serial words from badId, recomputes checksums, and writes
 * the new ID to the four ID copies, then verifies the first copy. Returns 0 or an error code. */
s32 repairPakIdBlock(PakFsState *pfs, PakIdBlock *badId, PakIdBlock *newId) {
    s32 ret;
    u8 temp[32];
    u8 comp[32];
    s32 i;
    s32 bank;
    u16 index[4];

    if (pfs->activeBank != 0) {
        pfs->activeBank = 0;
        PFS_ERRCK(pfsSelectBank(pfs));
    }
    newId->repaired = -1;
    newId->random = osGetCount();
    {
        u32 a, b;
        a = badId->serialMid.hi;
        b = badId->serialMid.lo;
        newId->serialMid.hi = a;
        newId->serialMid.lo = b;
        a = badId->serialLow.hi;
        b = badId->serialLow.lo;
        newId->serialLow.hi = a;
        newId->serialLow.lo = b;
    }
    for (bank = 0; bank < 62; bank++) {
        pfs->activeBank = bank;
        PFS_ERRCK(pfsSelectBank(pfs));
        PFS_ERRCK(contRamRead(pfs->queue, pfs->channel, 0, temp));
        temp[0] = bank | 0x80;
        for (i = 1; i < 32; i++) {
            temp[i] = ~temp[i];
        }
        PFS_ERRCK(contRamWrite(pfs->queue, pfs->channel, 0, temp, 0));
        PFS_ERRCK(contRamRead(pfs->queue, pfs->channel, 0, comp));
        for (i = 0; i < 32; i++) {
            if (comp[i] != temp[i]) {
                break;
            }
        }
        if (i != 32) {
            break;
        }
        if (bank > 0) {
            pfs->activeBank = 0;
            PFS_ERRCK(pfsSelectBank(pfs));
            PFS_ERRCK(contRamRead(pfs->queue, pfs->channel, 0, temp));
            if (temp[0] != 0x80) {
                break;
            }
        }
    }
    pfs->activeBank = 0;
    PFS_ERRCK(pfsSelectBank(pfs));
    {
        u16 f = bank > 0;
        newId->deviceId = f | (badId->deviceId & 0xFFFE);
    }
    newId->banks = bank;
    newId->version = badId->version;
    sumPakIdBlock((u16 *)newId, &newId->checksum, &newId->invertedChecksum);
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (i = 0; i < 4; i++) {
        PFS_ERRCK(contRamWrite(pfs->queue, pfs->channel, index[i], (u8 *)newId, 1));
    }
    PFS_ERRCK(contRamRead(pfs->queue, pfs->channel, 1, temp));
    for (i = 0; i < 32; i++) {
        if (temp[i] != ((u8 *)newId)[i]) {
            return 0xA;
        }
    }
    return 0;
}
