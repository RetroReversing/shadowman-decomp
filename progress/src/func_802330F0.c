typedef struct { s8 a[4]; s32 b; } Row;
extern s8 readStreamU8(s32);
extern s32 func_80233D40(s32);
extern s32 entityStream;
void func_802330F0(Row *arg0, s32 arg1) {
    s32 *__base_D_8005E9FC;
    Row *p = arg0;
    s32 n = arg1;
    do {
        do {
            n -= 1;
            __base_D_8005E9FC = &entityStream;
            p->a[0] = readStreamU8(*__base_D_8005E9FC);
            p->a[1] = readStreamU8(*__base_D_8005E9FC);
            p->a[2] = readStreamU8(*__base_D_8005E9FC);
            p->b = func_80233D40(*__base_D_8005E9FC);
            p = (Row *)((s8 *)p + 8);
        } while (0);
    } while (n != 0);
}
