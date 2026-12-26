typedef struct { f32 x; f32 y; f32 z; } Vec3;
extern struct { u8 pad[0x24]; Vec3 v; } effectTarget;
extern char D_800355D0[];
extern char D_80035608[];
s32 randomInt(void);
void fireMuzzleAtTarget(void *a, void *b);

void func_8028AD6C(void) {
    Vec3 v;
    f32 a;
    f32 b;
    f32 k1;
    f32 k2;
    s32 m;
    f32 temp;
    f32 y;

    m = 61;

    v = effectTarget.v;
    a = (f32)((s32)randomInt() % m);
    b = (f32)((s32)randomInt() % m);
    k1 = *(f32 *)0x21527C;
    y = v.y;
    a -= k1;
    k2 = *(f32 *)0x215280;
    temp = b - k1;
    v.x += a;
    v.y = y + k2;
    v.z += temp;
    fireMuzzleAtTarget(D_800355D0, &v);

    v = effectTarget.v;
    a = (f32)((s32)randomInt() % m);
    b = (f32)((s32)randomInt() % m);
    a -= k1;
    v.x += a;
    v.y += k2;
    b -= k1;
    v.z += b;
    fireMuzzleAtTarget(D_80035608, &v);
}


