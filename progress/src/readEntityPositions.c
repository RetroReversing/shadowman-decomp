typedef struct { char pad[0x30]; u8 flag; char pad2[3]; } E34;
typedef struct { s16 x; s16 y; s16 z; } S3;
s16 readStreamS16(s32);
extern E34 gLevelInfo[];
extern s32 entityStream;
extern s32 currentLevel;

/* Reads count x/y/z entries from the entity stream. Each record has four
 * values; the level's flag bit 0 picks which of the last two is z. */
void readEntityPositions(S3 *dst, s32 count) {
    s16 zPlain;
    s16 zAlt;

    do {
        dst->x = readStreamS16(entityStream);
        dst->y = readStreamS16(entityStream);
        zPlain = readStreamS16(entityStream);
        zAlt = readStreamS16(entityStream);
        if (gLevelInfo[currentLevel].flag & 1) {
            dst->z = zAlt;
        } else {
            dst->z = zPlain;
        }
        dst++;
        count -= 1;
    } while (count != 0);
}
