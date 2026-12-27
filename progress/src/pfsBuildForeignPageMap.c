typedef struct {
    u8 pad[0x60];
    s32 f60;
    u8 f64;
} A;
typedef struct {
    u8 pad[0x100];
    u8 f100;
    u8 bits[0x100];
} B;

s32 pfsSyncIndexTable(A *, u8 *, u8, u8);

/* Clears the 256-entry page map, then sets a bit for each page another bank's index table points at; returns the first read error. */ s32 pfsBuildForeignPageMap(A *pfs, B *map) {
    u16 indexBuf[128];
    s32 i;
    s32 result;
    s32 firstIndex;
    u8 bank;

    i = 0xFF;
    {
        u8 *clearPtr = (u8 *)map + i;
        do {
            clearPtr[0x101] = 0;
            i--;
            clearPtr--;
        } while (i >= 0);
    }
    map->f100 = 0xFF;

    for (bank = 0; bank < pfs->f64; bank++) {
        firstIndex = 1;
        if (bank == 0) {
            firstIndex = pfs->f60;
        }
        result = pfsSyncIndexTable(pfs, (u8 *)indexBuf, 0, bank);
        if (result != 0 && result != 3) {
            return result;
        }
        for (i = firstIndex; i < 0x80; i++) {
            u16 pageEntry = indexBuf[i];
            s32 bankBit = bank;
            if (pageEntry >= pfs->f60 && (pageEntry >> 8) != bankBit) {
                map->bits[((pageEntry & 0xFF) >> 2) + (((pageEntry >> 8) & 7) << 5)] |= 1 << (bankBit & 7);
            }
        }
    }
    return 0;
}
