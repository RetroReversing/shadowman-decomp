#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 readStreamS16(s32);
extern s32 entityStream;
typedef struct { f32 x[3]; f32 y; } Row;

/* Reads count rows from the entity stream. Each row is three 16-bit values for x[0..2]
   and one for y; the three x values are scaled by the constant at 0x2022E0 and y is not. */
void readScaledStreamRows(Row *rows, s32 count) {
    s32 *streamSlot;
    Row *p = rows;
    f32 scale = *(f32 *)0x2022E0;
    s32 n = count;
    do {
        n -= 1;
        streamSlot = &entityStream;
        p->x[0] = (f32)readStreamS16(*streamSlot) * scale;
        p->x[1] = (f32)readStreamS16(*streamSlot) * scale;
        p->x[2] = (f32)readStreamS16(*streamSlot) * scale;
        p->y = (f32)readStreamS16(*streamSlot);
        do { p++; } while (0);
    } while (n != 0);
}
