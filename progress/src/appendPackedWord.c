extern s16 D_800273F4;
extern s16 D_800273F6;
extern u16 D_8004ECB8[];
extern u16 D_8004ED10[];

/* Appends the 16-bit word that source points to onto one of two lists of up to 0x28 entries, chosen by listKind (3 or 4). Returns 1 when the kind is handled and 0 otherwise. */ s32 appendPackedWord(u16 **source, s32 listKind) {
    switch (listKind) {
    case 3:
        if (D_800273F4 < 0x28) {
            D_8004ED10[D_800273F4] = **source;
            D_800273F4++;
        }
        return 1;
    case 4:
        if (D_800273F4 < 0x28) {
            D_8004ECB8[D_800273F6] = **source;
            D_800273F6++;
        }
        return 1;
    default:
        return 0;
    }
}
