u8 readStreamU8(s32);
s16 readStreamS16(s32);
f32 readStreamF32(s32);
extern s32 entityStream;
typedef struct { s16 a,b; f32 x[6]; } Row;
void func_802336A4(Row *arg0, s32 arg1) {
    s32 *__base_D_8005E9FC;
    Row *p = arg0;
    s32 n = arg1;
    do {
        n -= 1;
        __base_D_8005E9FC = &entityStream;
        p->a = readStreamU8(*__base_D_8005E9FC);
        p->b = readStreamS16(*__base_D_8005E9FC);
        p->x[0] = readStreamF32(*__base_D_8005E9FC);
        p->x[1] = readStreamF32(*__base_D_8005E9FC);
        p->x[2] = readStreamF32(*__base_D_8005E9FC);
        p->x[3] = readStreamF32(*__base_D_8005E9FC);
        p->x[4] = readStreamF32(*__base_D_8005E9FC);
        p->x[5] = readStreamF32(*__base_D_8005E9FC);
        do { p++; } while (0);
    } while (n != 0);
}
