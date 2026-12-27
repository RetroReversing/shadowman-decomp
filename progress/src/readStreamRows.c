u8 readStreamU8(s32);
s16 readStreamS16(s32);
f32 readStreamF32(s32);
extern s32 entityStream;
typedef struct { s16 kind, id; f32 values[6]; } StreamRow;

/* Reads count rows from the entity stream into rows: a u8 kind, an s16 id, then six floats each. */
void readStreamRows(StreamRow *rows, s32 count) {
    s32 *__base_D_8005E9FC;
    StreamRow *p = rows;
    s32 n = count;
    do {
        n -= 1;
        __base_D_8005E9FC = &entityStream;
        p->kind = readStreamU8(*__base_D_8005E9FC);
        p->id = readStreamS16(*__base_D_8005E9FC);
        p->values[0] = readStreamF32(*__base_D_8005E9FC);
        p->values[1] = readStreamF32(*__base_D_8005E9FC);
        p->values[2] = readStreamF32(*__base_D_8005E9FC);
        p->values[3] = readStreamF32(*__base_D_8005E9FC);
        p->values[4] = readStreamF32(*__base_D_8005E9FC);
        p->values[5] = readStreamF32(*__base_D_8005E9FC);
        do { p++; } while (0);
    } while (n != 0);
}
