s32 allocZeroed(s32, s32, s32);
s32 readWordAt(s32);
extern s32 *staticChunkTable;

typedef struct {
    u8 pad[0xC];
    s32 flags;
    s32 unk10;
    s32 *table;
    s32 count;
} ChunkTable;

/* Builds the table of chunk addresses for one entry of a packed file. The entry's
   offset and size come from the directory at romBase. A "RAWW" entry gets a one-item
   table; otherwise each RNC/FILL chunk is recorded until the END! tag. Heap tables are
   used when out->flags has bit 2 set, else the static table. */
void buildChunkTable(s32 *romBase, s32 entryIndex, ChunkTable *out) {
    s32 pos;
    s32 size;
    u32 tag;
    s32 i;

    pos = readWordAt(*romBase + entryIndex * 0xC) + *romBase;
    size = readWordAt(*romBase + entryIndex * 0xC + 4);
    if (readWordAt(pos) == 0x52415721) {
        out->table = 0;
        out->count = 1;
        if (out->flags & 2) {
            out->table = (s32 *)allocZeroed(4, 3, 0);
        } else {
            out->table = staticChunkTable;
        }
        out->table[0] = pos;
        return;
    }
    i = (u32)(size + 0x4000) >> 14;
    if (out->flags & 2) {
        out->table = (s32 *)allocZeroed(i * 4, 3, 0);
    } else {
        out->table = staticChunkTable;
    }
    i = 0;
    do {
        tag = readWordAt(pos);
        switch (tag) {
        case 0x524E4301:
        case 0x524E4302:
        case 0x524E5801:
        case 0x524E5802:
            out->table[i++] = pos;
            pos += ((u32)(readWordAt(pos + 8) + 0x19) >> 3) * 8;
            break;
        case 0x46494C4C:
            out->table[i++] = pos;
            pos += 8;
            break;
        case 0x454E4421:
            break;
        }
    } while (tag != 0x454E4421);
}
