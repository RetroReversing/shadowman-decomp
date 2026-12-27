s32 readStreamS32(s32);
extern s32 entityStream;

/* Reads count entries from the entity stream into the second word of each 8-byte record. */ void readEntityStreamPairs(s32 *records, s32 count) {
    do {
        count -= 1;
        records[1] = readStreamS32(entityStream);
        records += 2;
    } while (count != 0);
}
