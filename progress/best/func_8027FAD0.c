typedef struct { f32 x, y, z; } V7FAD0;
typedef struct { u8 pad0[0x18]; V7FAD0 unk18; V7FAD0 unk24; } O7FAD0;
typedef struct {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
    u8 pad4C[0x90 - 0x4C];
    s16 unk90;
    u8 pad92[0xA];
    s16 unk9C;
    s16 unk9E;
    u8 padA0[2];
    s16 unkA2;
    u8 padA4[0xC];
    V7FAD0 unkB0;
    V7FAD0 unkBC;
    u8 padC8[0x114 - 0xC8];
    void *unk114;
} S7FAD0;
extern u8 D_800321A8[];
extern O7FAD0 *D_8006A4FC;
extern S7FAD0 *D_8007AFF8;
extern s32 D_8007B110;
extern s32 func_80113AD0(void);
extern void func_8023A0DC(f32, f32, f32, void *, void *);
extern void func_8023B714(void *, void *, void *);
extern void func_8027003C(void);
extern void func_8027006C(void);
extern void func_8027206C(s32, s32);

void func_8027FAD0(void) {
    f32 sp18[12];
    f32 sp48[4];

    D_8007B110 = 0x4B0;
    func_8027003C();
    D_8007AFF8->unk114 = D_800321A8;
    D_8007AFF8->unk44 |= 4;
    D_8007AFF8->unkB0.x = D_8006A4FC->unk24.x;
    D_8007AFF8->unkB0.y = D_8006A4FC->unk24.y;
    D_8007AFF8->unkB0.z = D_8006A4FC->unk24.z;
    D_8007AFF8->unk9C = 0x12C;
    D_8007AFF8->unkBC.x = D_8006A4FC->unk24.x;
    {
        D_8007AFF8->unkBC.y = D_8006A4FC->unk24.y + *(f32 *)0x21497C;
    }
    D_8007AFF8->unkBC.z = D_8006A4FC->unk24.z;
    D_8007AFF8->unk9E = 0x320;
    D_8007AFF8->unk48 &= ~0x40;
    D_8006A4FC->unk18.x = 0.0f;
    {
        s32 r = func_80113AD0();
        D_8006A4FC->unk18.z = 0.0f;
        D_8006A4FC->unk18.y = r % 360;
    }
    func_8023B714(&D_8006A4FC->unk18, sp18, &D_8006A4FC->unk24);
    func_8023A0DC(0.0f, 0.0f, func_80113AD0() % D_8007AFF8->unk9C, sp48, sp18);
    D_8007AFF8->unkA2 = (func_80113AD0() & 0x3F) + 0x3F;
    D_8006A4FC->unk18.y = func_80113AD0() % 360;
    D_8007AFF8->unk90 = 0;
    func_8027206C(0, 0);
    D_8007AFF8->unk44 = (D_8007AFF8->unk44 & ~2) | 0x100000;
    func_8027006C();
}
