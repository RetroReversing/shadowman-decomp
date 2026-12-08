f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void func_80239AEC(f32 *, f32 *);
void *func_80296BC0(void *, s32, s32 *);
extern s32 D_80036D98;

typedef struct {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[0x8];
    f32 f18;
    f32 f1C;
    f32 f20;
    u8 pad24[0x28];
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    u8 pad60[0xC];
    s32 f6C;
    u16 f70;
    s8 f72;
} Rec;

s32 func_8029B14C(f32 *arg0, f32 *arg1, f32 arg2, f32 arg3, s32 arg4) {
    f32 in[3];
    f32 pad10;
    f32 out[3];
    f32 pad20;
    f32 m[11];
    Rec *r;
    f32 fs;
    f32 scale;
    f32 x;
    f32 y;
    f32 z;
    f32 c50;
    f32 c54;
    f32 c5C;
    f32 c4c;
    f32 t20;
    f32 temp;

    r = func_80296BC0(arg0, 0, &D_80036D98);
    if (r != 0) {
        temp = *(f32 *)0x215B54;
        c50 = *(f32 *)0x215B50;
        c54 = temp;
        fs = *(f32 *)0x215B58;
        c5C = *(f32 *)0x215B5C;
        r->f6C = 7;
        r->f54 = c50;
        r->f50 = c50;
        r->f58 = c54;
        r->f4C = c5C;
        r->fC = c5C;
        r->f0 += func_8022EBE8(fs);
        r->f4 += func_8022EBE8(fs);
        r->f8 += func_8022EBE8(fs);
        fs = *(f32 *)0x215B60;
        in[0] = func_8022EBE8(fs);
        in[1] = func_8022EBE8(fs);
        in[2] = 0;
        func_80239AEC(in, m);
        x = arg1[0];
        y = arg1[1];
        z = arg1[2];
        out[0] = x * m[0] + y * m[1] + z * m[2];
        out[1] = x * m[3] + y * m[4] + z * m[5];
        out[2] = x * m[6] + y * m[7] + z * m[8];
        scale = func_8022EC3C(*(f32 *)0x215B64) + *(f32 *)0x215B68;
        r->f18 = out[0] * scale;
        r->f1C = out[1] * scale;
        c4c = r->f4C;
        t20 = out[2] * scale;
        r->f5C = arg2;
        r->f54 = arg3;
        r->f50 = arg3;
        r->f72 = (s8)arg4;
        r->fC = c4c;
        r->f20 = t20;
    }
    return (s32)r;
}
