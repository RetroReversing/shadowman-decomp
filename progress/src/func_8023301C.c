typedef struct { short a,b,c; } R;
s16 readStreamS16(s32);
extern s32 entityStream;
void func_8023301C(R *arg0, s32 arg1) {
    s32 *__base_D_8005E9FC;
    R *p = arg0;
    s32 n = arg1;
    do {
        do { do { n -= 1;
        __base_D_8005E9FC = &entityStream;
        p->a = readStreamS16(*__base_D_8005E9FC);
        p->b = readStreamS16(*__base_D_8005E9FC);
        p->c = readStreamS16(*__base_D_8005E9FC); } while (0);
        p++; } while (0);
    } while (n != 0);
}
