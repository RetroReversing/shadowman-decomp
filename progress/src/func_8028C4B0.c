typedef struct {
    u8 pad0[0xC];
    s32 mC;
    u8 pad10[0x2B];
    u8 m3B;
    u8 pad3C[0x4];
    u8 m40;
    u8 pad41[0x3];
    s32 m44;
    u8 pad48[0x12];
    s16 m5A;
    u8 pad5C[0x28];
    f32 m84;
    u8 pad88[0x16];
    s16 m9E;
    u8 padA0[0x18];
    f32 mB8;
    u8 padBC[0x4];
    f32 mC0;
    f32 mC4;
} E8028C4B0;
typedef struct {
    u8 pad0[0xC];
    s16 mC;
    s16 mE;
    s16 m10;
} Sub64_8028C4B0;
typedef struct {
    u8 pad0[0x1C];
    f32 m1C;
    u8 pad20[0x44];
    Sub64_8028C4B0 *m64;
} G8028C4B0;
typedef struct {
    u8 pad0[4];
    u16 m4;
    u8 pad6[0x66];
} Rec212078_8028C4B0;

s32 func_80109318(s32, s32, s32, s32);
s32 func_80113AD0(void);
s32 func_8022DEA0(void);
s32 func_8023B094(G8028C4B0 *);
s32 func_8026E2F4(s32);
void func_80270E5C(void);
void func_8028C94C(void);
void func_80270090(s32);
void func_8028C79C(void);
void func_80274A90(s32, void *, s32);
void func_80271F88(s32, s32);
u8 func_80272100(u8);
void func_802D2B40(s32);
extern Rec212078_8028C4B0 D_212078[];
extern s32 D_800458F0;
extern s32 D_80052774;
extern G8028C4B0 *D_8006A4FC;
extern E8028C4B0 *D_8007AFF8;
extern u8 D_8003632C[];

void func_8028C4B0(void) {
    s32 r;
    f32 a;
    f32 lim;

    s32 mc;
    E8028C4B0 *e = D_8007AFF8;
    mc = e->mC;
    if (e->m44 & 0x10000000) {
        return;
    }
    if (D_800458F0 != 0 || mc == 0) {
        if (D_8007AFF8->m3B != 0) {
            return;
        }
        if (func_8022DEA0() != 0) {
            return;
        }
        D_8007AFF8->m44 |= 0x10;
        return;
    }
    if (func_8026E2F4(0x83) == 0) {
        D_8007AFF8->m44 |= 0x10;
        return;
    }
    D_8007AFF8->mC4 -= (f32)D_80052774;
    if (D_8007AFF8->mC4 < 0.0f) {
        r = func_80113AD0();
        D_8007AFF8->mC4 = r % 127 + 127;
        func_80109318(0x12, (s32)D_8006A4FC + 0x24, 0, r / 127);
    }
    if (D_8007AFF8->m9E == -1) {
        func_8028C94C();
    }
    if ((s16)D_212078[D_8007AFF8->m40].m4 / 2 >= D_8007AFF8->m5A) {
        D_8007AFF8->mC0 = *(f32 *)0x215350;
    }
    func_80270E5C();
    D_8006A4FC->m64->mC = 0;
    D_8006A4FC->m64->mE = 0;
    D_8006A4FC->m64->m10 = 0;
    func_8023B094(D_8006A4FC);
    switch (D_8007AFF8->m3B) {
    case 0:
        func_80270090(2);
        break;
    case 1:
        func_8028C79C();
        break;
    case 2:
        func_80274A90(2, D_8003632C, 1);
        break;
    case 3:
        func_80271F88(0, 100);
    case 4:
        if (func_80272100(D_8007AFF8->m3B) == 1) {
            func_802D2B40(15);
        }
        break;
    case 5:
        D_8007AFF8->m44 &= ~0x2000;
        func_80270090(2);
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        break;
    }
    a = D_8007AFF8->m84;
    a += *(f32 *)0x215394;
    D_8007AFF8->mB8 = D_8006A4FC->m1C;
    if (a < 0.0f) {
        a += *(f32 *)0x215398;
    }
    lim = *(f32 *)0x21539C;
    if (lim < a) {
        a -= lim;
    }
    D_8006A4FC->m1C = a;
    func_8023B094(D_8006A4FC);
}
