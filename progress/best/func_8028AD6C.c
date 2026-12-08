typedef struct { f32 x; f32 y; f32 z; } Vec3;
extern struct { u8 pad[0x24]; Vec3 v; } D_80075568;
extern char D_800355D0[];
extern char D_80035608[];
s32 func_80113AD0(void);
void func_80291C08(void *a, void *b);

void func_8028AD6C(void) {
    Vec3 v;
    f32 a;
    f32 b;
    f32 k1;
    f32 k2;
    s32 m;
    f32 temp;

    m = 61;

    v = D_80075568.v;
    a = (f32)((s32)((u32)func_80113AD0() % (u32)m));
    b = (f32)((s32)((u32)func_80113AD0() % (u32)m));
    k1 = *(f32 *)0x21527C;
    k2 = *(f32 *)0x215280;
    temp = b - k1;
    v.x += a - k1;
    v.y += k2;
    v.z += temp;
    func_80291C08(D_800355D0, &v);

    v = D_80075568.v;
    a = (f32)(func_80113AD0() % m);
    b = (f32)(func_80113AD0() % m);
    v.x += a - k1;
    v.y += k2;
    v.z += b - k1;
    func_80291C08(D_80035608, &v);
}
