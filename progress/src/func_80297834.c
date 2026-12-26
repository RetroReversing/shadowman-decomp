typedef struct { float f0; float f4; float f8; unsigned char pad_C[24]; float f24; float f28; float f2C; unsigned char pad_30[28]; float f4C; unsigned char pad_50[8]; float f58; unsigned char pad_5C[16]; int f6C; unsigned char pad_70[3]; signed char f73; } Rec;
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *func_80296BC0(s32, s32, s32 *);
extern s32 D_80036BF0;

void *func_80297834(s32 arg0) {
    f32 t;
    Rec *r = func_80296BC0(arg0, 0, &D_80036BF0);
    if (r != NULL) {
        t = *(f32 *)0x215914;
        r->f4 = randomFloatUpTo(t);
        r->f0 = randomFloatRange(t);
        r->f8 = randomFloatRange(t);
        r->f24 = randomFloatRange(t);
        r->f28 = randomFloatRange(t);
        r->f2C = randomFloatRange(t);
        {
            f32 k = ((struct { f32 v; } *)0x215918)->v;
            r->f58 = t;
            r->f73 = 0;
            r->f6C = 7;
            r->f4C = k;
        }
    }
    return r;
}
