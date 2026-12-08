typedef struct {
    u8 pad[0x24];
    f32 x, y, z;
} Obj8027C0EC;

u32 func_80113AD0(void);
f32 func_802759C4(f32);
void func_802A5EC4(f32 *, f32 *, void *, s32, s32, s32);
extern u8 D_2178AC[];
extern Obj8027C0EC *D_8006A4FC;
extern Obj8027C0EC D_80075568;
extern u8 *D_8007AFF8;

static inline s32 rand8027C0EC(u32 min, s32 max) {
    s32 r = func_80113AD0();
    return r % (max - min + 1) + min;
}

void func_8027C0EC(void) {
    f32 dir[3];
    f32 pos[3];
    f32 height = *(f32 *)0x214620;
    f32 a;
    f32 b;

    pos[0] = D_8006A4FC->x;
    pos[1] = D_8006A4FC->y + height;
    pos[2] = D_8006A4FC->z;
    a = rand8027C0EC(1, 30);
    b = rand8027C0EC(1, 30);
    a -= *(f32 *)0x214624;
    b -= *(f32 *)0x214624;
    dir[0] = D_80075568.x - D_8006A4FC->x + a;
    dir[1] = D_80075568.y - D_8006A4FC->y - height + b;
    dir[2] = D_80075568.z - D_8006A4FC->z - a;
    dir[1] = func_802759C4(dir[1]);
    func_802A5EC4(pos, dir, D_2178AC, 0, 1, D_8007AFF8[0x40]);
}
