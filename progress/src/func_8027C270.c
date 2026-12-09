typedef struct {
    u8 pad00[0x39];
    u8 m39;
    u8 pad3A;
    u8 m3B;
    u8 m3C;
    u8 pad3D[3];
    u8 m40;
    u8 pad41[0x13];
    s8 m54;
    u8 pad55[0x3D];
    u16 m92;
    u8 pad94[8];
    s16 m9C;
    s16 m9E;
    s16 mA0;
    s16 mA2;
    u8 padA4[4];
    s16 mA8;
    s16 mAA;
    s16 mAC;
    s16 mAE;
    u8 padB0[4];
    f32 mB4;
    u8 padB8[4];
    f32 mBC;
    u8 padC0[0x4C];
    u16 *m10C;
} Actor;

typedef struct {
    u8 pad00[0xC];
    s32 mC;
    s32 m10;
    s32 m14;
    u8 pad18[4];
    f32 m1C;
    u8 pad20[4];
    f32 m24;
    f32 m28;
    f32 m2C;
} Cam;

typedef struct {
    u8 pad00[0x10];
    f32 m10;
    u8 pad14[0x18];
    f32 m2C;
    u8 pad30[0x3C];
} Rec212;

extern Actor *D_8007AFF8;
extern Cam *D_8006A4FC;
extern f32 D_8005E9E0;
extern S_D_80075568_Layout D_80075568;
extern Rec212 D_212078[];

s32 func_80113AD0(void);
s32 func_8026F760(f32);
s32 func_8026FD80(f32, s32);
void func_80270090(u8);
void func_80270E0C(f32);
s32 func_80271F88(s32, s32);
void func_80272314(s16, s32);
u16 func_80273800(void);
void func_8023204C(f32, f32, f32);
u8 func_8026F8FC(void);
void func_80270E5C(void);
void func_80273E28(void);
void func_8027CBC8(void);
void func_802745C4(s32, s32, s32, s32);
void func_802705B8(s32);
void func_80277400(s32);
f64 fabs(f64);

void func_8027C270(void) {
    Cam *c;
    S_D_80075568_Layout *b;
    s32 kind;
    s16 v;

    if (D_8007AFF8->mAE-- <= 0) {
        D_8007AFF8->mAE = 20;
        func_8023204C(D_8006A4FC->m24, D_8006A4FC->m28, D_8006A4FC->m2C);
        D_8007AFF8->mB4 = D_8005E9E0 - *(f32 *)0x214630;
        return;
    }
    if (func_8026F8FC() == 0) {
        return;
    }
    if (D_8006A4FC->m28 > D_8007AFF8->mB4) {
        D_8006A4FC->m28 = D_8007AFF8->mB4;
    }
    func_80270E5C();
    switch (D_8007AFF8->m3B) {
    case 0:
        func_802745C4(-1, -1, -1, 0);
        return;
    case 1:
        func_8026FD80(D_212078[D_8007AFF8->m40].m2C, 2);
        return;
    case 2:
        func_80271F88(0, 0);
        if (D_8007AFF8->m3C == 4) {
            c = D_8006A4FC;
            b = &D_80075568;
            if (*(f32 *)0x2146A0 < __builtin_fabsf(c->m28 - b->pos.y)) {
                D_8007AFF8->mBC = *(f32 *)0x2146A4;
                if (c->m28 > b->pos.y) {
                    D_8007AFF8->mBC = *(f32 *)0x2146A8;
                }
            }
        }
        if (D_8007AFF8->m3C == 2) {
            if (D_8007AFF8->m9C != 0) {
                D_8007AFF8->m9C--;
            } else if (--D_8007AFF8->mA8 <= 0) {
                D_8007AFF8->mA8 = 150;
                if ((func_80113AD0() & 0x1F) >= 0x10) {
                    D_8007AFF8->m9E = (func_80113AD0() & 6) - 3;
                    D_8007AFF8->mA0 = (func_80113AD0() & 0x14) + 0x14;
                    func_80270090(0x14);
                } else {
                    D_8007AFF8->m9E = (func_80113AD0() & 4) - 2;
                    D_8007AFF8->mA0 = (func_80113AD0() & 0xA) + 0xA;
                    func_80270090(0x16);
                }
            }
            if (func_80113AD0() % 100 < 20) {
                D_8007AFF8->mBC = 0;
                if (func_80113AD0() % 100 < 16) {
                    D_8007AFF8->mBC = *(f32 *)0x2146AC;
                }
                if (func_80113AD0() % 100 < 4) {
                    D_8007AFF8->mBC = *(f32 *)0x2146B0;
                }
            }
        }
        if (D_8007AFF8->m54-- <= 0) {
            func_80270090(4);
        }
        break;
    case 4:
        func_802705B8(5);
        D_8007AFF8->m54 = 10;
        break;
    case 5:
        func_80277400(2);
        break;
    case 3:
        func_80270E0C((f32)(func_80113AD0() & 7));
        D_8007AFF8->m54 = 10;
        func_80270090(2);
        break;
    case 15:
        if (D_8007AFF8->m92 == 0) {
            D_8007AFF8->m92 = 1;
            if ((func_80113AD0() & 0x3F) >= 0x20) {
                D_8007AFF8->m9E = -10;
            } else {
                D_8007AFF8->m9E = 10;
            }
            D_8007AFF8->mA0 = func_80113AD0() % 3 + 15;
        } else if (--D_8007AFF8->mA0 > 0) {
            func_80270E0C(D_8007AFF8->m9E);
        } else {
            D_8007AFF8->m92 = 0;
            func_80270090(2);
        }
        D_8006A4FC->mC = 0;
        D_8006A4FC->m10 = 0;
        D_8006A4FC->m14 = 0;
        D_8007AFF8->m54 = 20;
        return;
    case 24:
        if (D_8007AFF8->mA2-- <= 0) {
            D_8007AFF8->m54 = 0;
            func_80270090(2);
        }
        break;
    case 21:
        D_8006A4FC->m1C += D_8007AFF8->m9E;
        if (D_8007AFF8->mA0-- <= 0) {
            s32 r = func_80113AD0();
            D_8007AFF8->mBC = 0;
            D_8007AFF8->mA2 = r % 25 + 25;
            D_8007AFF8->mA0 = func_80113AD0() % 10 + 15;
            func_80270090(0x18);
        }
        break;
    case 20:
        D_8006A4FC->m1C += D_8007AFF8->m9E;
        if (D_8007AFF8->mA0-- <= 0) {
            D_8007AFF8->m9E -= D_8007AFF8->m9E * 2;
            D_8007AFF8->mA0 = func_80113AD0() % 10 + 15;
            func_80270090(0x15);
        }
        break;
    case 23:
        D_8006A4FC->m1C += D_8007AFF8->m9E;
        if (D_8007AFF8->mA0-- <= 0) {
            D_8007AFF8->m9E -= D_8007AFF8->m9E * 2;
            D_8007AFF8->mA0 = func_80113AD0() % 10 + 15;
            func_80270090(2);
        }
        break;
    case 22:
        D_8006A4FC->m1C += D_8007AFF8->m9E;
        if (D_8007AFF8->mA0-- <= 0) {
            D_8007AFF8->mA0 = func_80113AD0() % 10 + 15;
            func_80270090(2);
        }
        break;
    case 25:
        D_8007AFF8->m9E = (func_80113AD0() & 0x18) - 12;
        D_8007AFF8->mA0 = (func_80113AD0() & 0xA) + 10;
        func_80272314(0x7F, 0x17);
        break;
    }
    if (D_8007AFF8->mAA != 0) {
        D_8007AFF8->mAA--;
    } else {
        kind = func_80273800();
        if (kind != 0 && fabs(D_8006A4FC->m28 - D_80075568.pos.y) < *(f64 *)0x2146B8) {
            if ((u8)func_8026F760(D_212078[D_8007AFF8->m40].m10) == 1) {
                if (kind == 1) {
                    D_8007AFF8->mAA = 60;
                }
                if (kind == 2) {
                    D_8007AFF8->mAA = 50;
                }
                if (kind == 3) {
                    D_8007AFF8->mAA = 40;
                }
                if (kind == 4) {
                    D_8007AFF8->mAA = 30;
                }
                if (kind == 5) {
                    D_8007AFF8->mAA = 20;
                }
                if (kind == 6) {
                    D_8007AFF8->mAA = 15;
                }
                if (kind == 7) {
                    D_8007AFF8->mAA = 10;
                }
                if (kind == 8) {
                    D_8007AFF8->mAA = 5;
                }
                if (kind == 9) {
                    D_8007AFF8->mAA = 2;
                }
                D_8007AFF8->mAC = 2;
                if ((func_80113AD0() & 0x3F) >= 0x20) {
                    D_8007AFF8->m9E = -30;
                } else {
                    D_8007AFF8->m9E = 30;
                }
            }
        }
        D_8007AFF8->m9C = 50;
    }
    D_8007AFF8->m10C[0xE] |= 0x60;
    func_80273E28();
    func_8027CBC8();
    if (D_8007AFF8->m39 != 0) {
        func_80270090(0xF);
    }
}
