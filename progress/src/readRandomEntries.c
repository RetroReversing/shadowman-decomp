typedef struct { s32 w[8]; } Words8;
typedef struct { s16 unk0; s16 unk2; s32 unk4; s16 unk8; s16 unkA; } EntL;
extern Words8 D_211DE4;
extern s32 D_202970[];
s32 readStreamS16(void *);
s32 readStreamU8(void *);
s32 randomInt(void);
void setTableEntryValue(s32, s32);

/* Reads count entries from a stream; each picks one random slot among its choices and stores a value there. */ void readRandomEntries(void *stream, s32 count, EntL *entry) {
    Words8 valueTable;
    s16 remaining;
    s16 k;
    s16 numChoices;
    s16 pick;
    s32 valueIndex;
    valueTable = D_211DE4;

    remaining = count - 1;
    if (remaining != -1)
    {
    do
    {
        do { entry->unk0 = readStreamS16(stream); } while (0);
        do { do { do { do { readStreamU8(stream); } while (0); } while (0); } while (0); } while (0);
        do { entry->unk4 = 0; entry->unk8 = 0; } while (0);
        do { do { do { numChoices = readStreamU8(stream); } while (0); } while (0); } while (0);
        pick = randomInt() % numChoices;
        entry->unk2 = -1;
        do { for (k = numChoices - 1; k != -1; k--, pick--) {
            if (pick == 0) {
                do { do { do { entry->unk2 = readStreamS16(stream); } while (0); } while (0); } while (0);
            } else {
                do { do { do { readStreamS16(stream); } while (0); } while (0); } while (0);
            }
        } } while (0);
        do { do { do { setTableEntryValue(entry->unk2, valueTable.w[readStreamU8(stream) & 0xFF]); } while (0); } while (0); } while (0);
        valueIndex = readStreamU8(stream) & 0xFF;
        if (valueIndex != 0) {
            entry->unk4 = D_202970[valueIndex - 1];
        }
    next_i:
      entry++; remaining--;
    }
    while (remaining != -1);
    }
}
