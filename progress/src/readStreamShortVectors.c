typedef struct { s16 x, y, z; } Vec3s;
s16 readStreamS16(s32);
extern s32 entityStream;
/* Reads count Vec3s from entityStream, three big-endian s16 values each. */
void readStreamShortVectors(Vec3s *dst, s32 count) {
    s32 *stream;
    Vec3s *p = dst;
    s32 n = count;
    do {
        do { do { n -= 1;
        stream = &entityStream;
        p->x = readStreamS16(*stream);
        p->y = readStreamS16(*stream);
        p->z = readStreamS16(*stream); } while (0);
        p++; } while (0);
    } while (n != 0);
}
