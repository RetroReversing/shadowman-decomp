#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Rotates 128 (x, y) pairs in place. Pair i is rotated by the cosine cosTable[i] and sine sinTable[i]. */
void rotatePoints2DByTables(s32 points, s32 cosTable, s32 sinTable) {
    f32 x;
    f32 y;
    f32 cosA;
    f32 sinA;
    f32 xCos;
    f32 ySin;
    f32 xSin;
    f32 yCos;
    s16 i;
    void *pair;

    i = 0;
    do {
        pair = (i * 8) + points;
        x = M2C_FIELD(pair, f32 *, 0);
        cosA = *(f32 *)((i * 4) + cosTable);
        xCos = x * cosA;
        y = M2C_FIELD(pair, f32 *, 4);
        sinA = *(f32 *)((i * 4) + sinTable);
        ySin = y * sinA;
        xSin = x * sinA;
        yCos = y * cosA;
        i = i + 1;
        M2C_FIELD(pair, f32 *, 0) = (f32) (xCos - ySin);
        M2C_FIELD(pair, f32 *, 4) = (f32) (xSin + yCos);
    } while (i < 0x80);
}
