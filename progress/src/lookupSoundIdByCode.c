typedef struct { s16 a; s16 b; } E;
extern E D_201B98[];
/* Returns the sound id paired with a sound code in the table, or -1 when the code is not listed. */ s16 lookupSoundIdByCode(s16 code) {
    u32 i;
    E *entries = D_201B98;
    for (i = 0; i < 0x76; i++) {
        if (entries[i].a == code) return entries[i].b;
    }
    return -1;
}
