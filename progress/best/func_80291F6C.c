extern char D_80036664[];
extern char D_80075568[];
u32 func_80113AD0(void);
void func_80291C08(char *, void *);
typedef struct { f32 x, y, z; } Vec3;

void func_80291F6C(void) {
    Vec3 v;
    f32 hold;
    s32 r;
    s32 n;
    char *base;

    base = D_80075568;
    n = 61;
    v = *(Vec3 *)(base + 0x24);
    r = func_80113AD0() % n;
    hold = (f32)r;
    r = func_80113AD0() % n;
    v.x = v.x + (hold - *(f32 *)0x2157C8);
    v.z = v.z + ((f32)r - v.y);
    v.y = v.y + *(f32 *)0x2157CC;
    func_80291C08(D_80036664, &v);
}
