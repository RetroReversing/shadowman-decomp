s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void transformPointByMatrix(void *, s32, void *, void *);
s32 spawnEffect(s32, f32 *, f32 *, f32, f32, s32);
s32 spawnSparkle(f32 *, f32 *, s32, f32, s32);
extern char effectSourcePoints[];
extern f32 D_8007DB88[];

void func_802A2098(void *arg0)
{
    f32 sp18[3];
    f32 sp28[3];
    f32 k;
    f32 zero;
    f32 fv;
    f32 fs;
    s32 n;
    s32 idx;

    k = *(f32 *)0x215FC8;
    transformPointByMatrix(*(s32 *)((char *)arg0 + 0x44), *(s32 *)((char *)arg0 + 0x6C), effectSourcePoints, arg0);
    sp28[0] = *(f32 *)((char *)arg0 + 0) + randomFloatRange(k);
    sp28[1] = *(f32 *)((char *)arg0 + 4) + randomFloatRange(k);
    sp28[2] = *(f32 *)((char *)arg0 + 8) + randomFloatRange(k);
    zero = 0.0f;
    sp18[2] = zero;
    sp18[0] = zero;
    sp18[1] = randomFloatUpTo(*(f32 *)0x215FCC) + *(f32 *)0x215FD0;
    if ((randomInt() % 10) >= 5) {
        spawnSparkle(sp28, sp18, 0x3F666666, k, 2);
    } else {
        if (*(f32 *)((char *)arg0 + 0xC) == 0.0f) {
            fs = randomFloatUpTo(*(f32 *)0x215FD4);
            k = *(f32 *)0x215FD8;
            fs += k;
            fv = randomFloatUpTo(*(f32 *)0x215FDC);
            n = 0xF;
        } else {
            fs = randomFloatUpTo(*(f32 *)0x215FE0);
            k = *(f32 *)0x215FE4;
            fs += k;
            fv = randomFloatUpTo(*(f32 *)0x215FE8);
            n = 0x2C;
        }
        spawnEffect(n, sp28, sp18, fs, fv + k, 1);
    }
    idx = randomInt();
    if ((idx % 10) >= 9) {
        if (*(f32 *)((char *)arg0 + 0xC) == 0.0f) {
            fs = randomFloatUpTo(*(f32 *)0x215FEC) + *(f32 *)0x215FF0;
            fv = randomFloatUpTo(*(f32 *)0x215FF4);
            n = 3;
          spawnEffect(n, sp28, sp18, fs, fv + *(f32 *)0x216004, 1);
        } else {
            fs = randomFloatUpTo(*(f32 *)0x215FF8) + *(f32 *)0x215FFC;
            fv = randomFloatUpTo(*(f32 *)0x216000);
            n = 0x2B;
          spawnEffect(n, sp28, sp18, fs, fv + *(f32 *)0x216004, 1);
        }
    }
    {
        f32 t = *(f32 *)((char *)arg0 + 0x54) - D_8007DB88[1];
        *(f32 *)((char *)arg0 + 0x54) = t;
        if (t <= 0.0f) {
            *(f32 *)((char *)arg0 + 0x54) = 0.0f;
        }
    }
}
