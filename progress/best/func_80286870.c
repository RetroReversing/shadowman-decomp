typedef struct { f32 x, y, z; } V_6870;
typedef struct { u8 pad0[0x1C]; f32 height; u8 pad20[4]; V_6870 pos; u8 pad30[4]; u8 mtx[0x24]; } O_6870;
typedef struct { u8 pad0[0x24]; V_6870 pos; } G_6870;
typedef struct { u8 pad0[0x40]; u8 unk40; } I_6870;
u32 func_80113AD0(void);
void func_8023A0DC(f32, f32, f32, V_6870 *, void *);
f32 func_802759C4(f32);
void func_802A5EC4(V_6870 *, V_6870 *, u8 *, s32, s32, s32);
extern O_6870 *D_8006A4FC;
extern G_6870 D_80075568;
extern I_6870 *D_8007AFF8;
extern u8 D_00217C0C[];

static inline s32 Rand_6870(u32 n) {
    return (s32)func_80113AD0() % n;
}

void func_80286870(void) {
    V_6870 pos;
    V_6870 off;
    V_6870 vel;
    f32 a;
    s32 b;
    f32 temp;

    off.x = 0.0f;
    off.y = D_8006A4FC->height - *(f32 *)0x214F88;
    off.z = 0.0f;
    func_8023A0DC(*(f32 *)0x214F84, off.x, 90.0f, &pos, D_8006A4FC->mtx);
    pos.x += D_8006A4FC->pos.x;
    pos.y += D_8006A4FC->pos.y;
    pos.z += D_8006A4FC->pos.z;
    a = Rand_6870(60) + 1;
    b = Rand_6870(60) + 1;
    a -= *(f32 *)0x214F8C;
    vel.x = (D_80075568.pos.x - D_8006A4FC->pos.x) + a;
    temp = b - *(f32 *)0x214F8C;
    vel.y = (D_80075568.pos.y - D_8006A4FC->pos.y) + temp;
    vel.z = (D_80075568.pos.z - D_8006A4FC->pos.z) - a;
    vel.y = func_802759C4(vel.y);
    func_802A5EC4(&pos, &vel, D_00217C0C, 0, 1, D_8007AFF8->unk40);
}
