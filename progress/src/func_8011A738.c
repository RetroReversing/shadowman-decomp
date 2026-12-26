typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Entry;
typedef struct {
    u8 pad0[0x18];
    s16 scale[0x50];
    s16 coef[0x100];
} Block;
s16 readStreamBits(s16 *, s32, s32, s32, Block *);
s16 huffDecodeSymbols(Entry *, s16 *, s32, s16 *, Block *);
extern s16 D_8002882E;
extern Entry D_800288D4[];
extern s16 D_800506B0[];


s32 func_8011A738(Block *block) {
    s16 index;
    s16 i;
    s32 n;
    s16 prev;
    Entry *entry = D_800288D4;

    if (D_8002882E == 0) {
        D_8002882E = 1;
        prev = readStreamBits(block->scale, 6, 16, 0, block);
        if (prev <= 0) goto fail;
        entry->unkC += 0x60;
        for (i = 0; i < 16; i++) {
            D_800506B0[i] = block->scale[i];
        }
        while (entry->unk0 != 0) {
            entry++;
        }
    } else {
        n = huffDecodeSymbols(entry, block->scale, 16, &index, block);
        if (n != 16) return -1;
        entry += index;
        for (i = 0; i < 16; i++) { D_800506B0[i] = block->scale[i] += (prev = D_800506B0[i]); }
    }
    n = huffDecodeSymbols(entry, block->coef, 256, &index, block);
    if (n != 256) {
fail:   return -1;
    }
    return 1;
}
