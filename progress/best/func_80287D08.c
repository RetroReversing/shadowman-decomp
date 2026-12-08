u32 func_80113AD0(void);
void func_8023A0DC(f32, f32, f32, f32 *, void *);
f32 func_802759C4(f32);
void func_802A1A98(f32 *, f32 *, f32 *, s32, f32, f32, s32);
void func_802A5EC4(f32 *, f32 *, void *, s32, s32, s32);
extern u8 D_217AAC[];
extern u8 *D_8006A4FC;
extern u8 *D_8007AFF8;

typedef struct { f32 x, y, z; } V287D08;
typedef struct { u8 pad[0x24]; V287D08 pos; } O287D08;
extern O287D08 D_80075568;

static inline s32 rnd287D08(u32 n)
{
    return (s32)func_80113AD0() % n + 1;
}

void func_80287D08(void)
{
    V287D08 pos;
    V287D08 vel;
    V287D08 off;
    V287D08 dir;
    f32 zero;
    f32 a;
    f32 b;

    off.x = 0.0f;
    zero = off.x;
    off.y = *(f32 *)(D_8006A4FC + 0x1C) - *(f32 *)0x215050;
    *(s32 *)&off.z = 0;
    func_8023A0DC(zero, zero, 110.0f, &pos.x, D_8006A4FC + 0x34);
    pos.x += *(f32 *)(D_8006A4FC + 0x24);
    pos.y += *(f32 *)(D_8006A4FC + 0x28) + *(f32 *)0x215054;
    pos.z += *(f32 *)(D_8006A4FC + 0x2C);
    vel.x = zero;
    vel.y = zero;
    vel.z = zero;
    func_802A1A98(&pos.x, &vel.x, &off.x, 0x14, *(f32 *)0x215058, *(f32 *)0x215058, 0);
    a = rnd287D08(60);
    b = rnd287D08(60);
    a -= *(f32 *)0x21505C;
    b -= *(f32 *)0x21505C;
    dir.x = (D_80075568.pos.x - ((O287D08 *)D_8006A4FC)->pos.x) + a;
    dir.y = (D_80075568.pos.y - ((O287D08 *)D_8006A4FC)->pos.y - *(f32 *)0x215060) + b;
    dir.z = (D_80075568.pos.z - ((O287D08 *)D_8006A4FC)->pos.z) - a;
    dir.y = func_802759C4(dir.y);
    func_802A5EC4(&pos.x, &dir.x, D_217AAC, 0, 1, D_8007AFF8[0x40]);
}
