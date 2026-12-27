typedef struct { s16 a; s8 b; s8 c; s8 d; s8 e; } E;
s8 readStreamU8(s32);
s16 readStreamS16(s32);
extern u32 gStreamRecordIndex;
extern E gStreamRecords[];

/* Reads count records from the stream into gStreamRecords: one s16 and three bytes each. */ void readStreamRecords(s32 stream, u32 count) {
    gStreamRecordIndex = 0;
    if (count != 0) {
        do {
            gStreamRecords[gStreamRecordIndex].a = readStreamS16(stream);
            gStreamRecords[gStreamRecordIndex].b = readStreamU8(stream);
            gStreamRecords[gStreamRecordIndex].c = readStreamU8(stream);
            gStreamRecords[gStreamRecordIndex].d = readStreamU8(stream);
            gStreamRecordIndex++;
        } while (gStreamRecordIndex < count);
    }
}
