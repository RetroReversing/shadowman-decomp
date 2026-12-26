f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void mtxFromAngles(f32 *, f32 *);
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

Rec *func_80296BC0(void *, s32, s32 *);

Rec *spawnSparkle(f32 *arg0, f32 *arg1, f32 arg2, f32 arg3, s32 arg4) {
    f32 in[3];
    f32 out[3];
    f32 m[11];
    Rec *r;
    f32 x, y, z;
    f32 scale;

    r = func_80296BC0(arg0, 0, &D_80036D98);
    if (r != 0) {
        r->f6C = 7; r->f50 = r->f54 = 15.0f; r->f58 = 2.0f; r->fC = r->f4C = 48.0f;
        r->f0 += randomFloatRange(1.2f);
        r->f4 += randomFloatRange(1.2f);
        r->f8 += randomFloatRange(1.2f);
        in[0] = randomFloatRange(40.0f);
        in[1] = randomFloatRange(40.0f);
        in[2] = 0;
        mtxFromAngles(in, m);
        x = arg1[0];
        y = arg1[1];
        z = arg1[2];
        out[0] = x * m[0] + y * m[1] + z * m[2];
        out[1] = x * m[3] + y * m[4] + z * m[5];
        out[2] = x * m[6] + y * m[7] + z * m[8];
        scale = randomFloatUpTo(0.2f) + 0.8f;
        r->f18 = out[0] * scale;
        r->f1C = out[1] * scale;
        r->f20 = out[2] * scale;
        r->f5C = arg2;
        r->f50 = r->f54 = arg3;
        r->f72 = arg4;
        r->fC = r->f4C;
    }
    return r;
}
