typedef struct { f32 x, y, z; } Vec3_80289890;
typedef struct { u8 pad[0x24]; f32 x, y, z; } Cam_80289890;
u32 func_80113AD0(void);
void func_8023A0DC(f32, f32, f32, void *, void *);
void func_802A1A98(void *, void *, void *, s32, f32, f32, s32);
void func_802A5EC4(void *, void *, void *, s32, s32, s32);
extern s32 D_217AEC;
extern u8 *D_8006A4FC;
extern Cam_80289890 D_80075568;
extern u8 *D_8007AFF8;

static inline s32 rnd_80289890(u32 n) {
    s32 r = func_80113AD0();
    return r % n + 1;
}

void func_80289890(void) {
    Vec3_80289890 pos;
    Vec3_80289890 vel;
    Vec3_80289890 rot;
    Vec3_80289890 dir;
    f32 zero;
    f32 h;
    f32 a;
    f32 b;

    rot.x = 0.0f;
    zero = rot.x;
    h = *(f32 *)0x2151A4;
    rot.y = *(f32 *)(D_8006A4FC + 0x1C) - h;
    *(s32 *)&rot.z = 0;
    func_8023A0DC(zero, zero, 110.0f, &pos, D_8006A4FC + 0x34);
    pos.x += *(f32 *)(D_8006A4FC + 0x24);
    pos.y += *(f32 *)(D_8006A4FC + 0x28) + h;
    pos.z += *(f32 *)(D_8006A4FC + 0x2C);
    vel.x = zero;
    vel.y = zero;
    vel.z = zero;
    func_802A1A98(&pos, &vel, &rot, 0x14, *(f32 *)0x2151A8, *(f32 *)0x2151A8, 0);
    a = rnd_80289890(60);
    b = rnd_80289890(60);
    a -= *(f32 *)0x2151AC;
    b -= *(f32 *)0x2151AC;
    dir.x = (D_80075568.x - *(f32 *)(D_8006A4FC + 0x24)) + (a);
    dir.y = (D_80075568.y - *(f32 *)(D_8006A4FC + 0x28) - *(f32 *)0x2151B0) + (b);
    dir.z = (D_80075568.z - *(f32 *)(D_8006A4FC + 0x2C)) - (a);
    func_802A5EC4(&pos, &dir, &D_217AEC, 0, 1, D_8007AFF8[0x40]);
}
