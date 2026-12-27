extern s16 packedWordCountKind3;
extern s16 packedWordCountKind4;
extern u16 packedWordsKind3[];
extern u16 packedWordsKind4[];

/* Appends the 16-bit word that source points to onto one of two lists of up to 0x28 entries, chosen by listKind (3 or 4). Returns 1 when the kind is handled and 0 otherwise. */ s32 appendPackedWordToBank(u16 **source, s32 listKind) {
    s16 count;
    u16 word;
    switch (listKind) {
    case 3:
        count = packedWordCountKind3;
        if (count < 0x28) {
            word = **source;
            packedWordCountKind3 = (u16)packedWordCountKind3 + 1;
            packedWordsKind3[count] = word;
        }
        return 1;
    case 4:
        count = packedWordCountKind4;
        if (count < 0x28) {
            word = **source;
            packedWordCountKind4 = (u16)packedWordCountKind4 + 1;
            packedWordsKind4[count] = word;
        }
        return 1;
    default:
        return 0;
    }
}
