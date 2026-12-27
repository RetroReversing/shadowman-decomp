s32 getBlobData(s16, s32);
extern char effectPartIndexTables[];
extern char effectPartTexTable[];
/* Converts a sample to a texture index for an effect part, points the part's object at that texture slot with its draw flags, and returns the texture for the index. */ s32 effectSampleTexture(s32 partIndex, f32 sample) {
    f32 limit;
    s32 sampleBits;
    s32 texIndex;
    s32 texOffset;
    s32 *partTable;
    s32 *partRecord;
    s32 *partObject;
    s16 partFlags;
    limit = *(f32 *)0x2158C0;
    if (!(limit <= sample)) {
        sampleBits = (s32)sample;
    } else {
        sampleBits = (s32)(sample - limit);
        sampleBits |= 0x80000000;
    }
    partTable = (s32 *)effectPartTexTable;
    partRecord = (s32 *)((char *)partTable + (partIndex << 4));
    if (partRecord[1] > 0) {
        s32 copiedBits = sampleBits;
        s16 *texTable = *(s16 **)((char *)effectPartIndexTables + partIndex * 12);
        texIndex = copiedBits & 0xFFFF;
        texOffset = texIndex * (s32)sizeof(s16);
        getBlobData(texTable[texIndex], partRecord[0] + (texIndex << 2));
        partObject = (s32 *)*(s32 *)(texOffset * 2 + partRecord[0]);
        if (partObject != NULL) {
            partFlags = 7;
            if (texIndex == 1) partFlags = 6;
            if (((u8 *)partTable)[texIndex * 16 + 0xC] == 1) partFlags |= 8;
            *(s16 *)((char *)partObject + 0x3C) = partFlags;
        }
        return ((s32 *)*(s32 *)((char *)effectPartTexTable + partIndex * 16))[copiedBits & 0xFFFF];
    }
    return 0;
}
