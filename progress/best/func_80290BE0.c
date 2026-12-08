typedef struct Obj {
    u8 pad0[0x20];
    s16 f20;
    u8 pad22[0x19];
    u8 f3B;
    u8 f3C;
    u8 pad3D[3];
    u8 f40;
    u8 pad41[3];
    u32 f44;
    u32 f48;
    u8 pad4C[3];
    s8 f4F;
    u8 pad50[4];
    s8 f54;
    u8 pad55[5];
    s16 f5A;
    u8 pad5C[0x10];
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    u8 pad7C[4];
    f32 f80;
    f32 f84;
    u8 pad88[0xA];
    u16 f92;
    u16 f94;
    u8 pad96[0x2E];
    f32 fC4;
    f32 fC8;
    f32 fCC;
    u8 padD0[0x3C];
    s16 *f10C;
} Obj;
typedef struct Pl {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[8];
    f32 f28;
} Pl;
typedef struct S108 { u8 pad[0x10]; s32 f10; u8 pad14[0x58]; } S108;
typedef struct S52 { u8 pad[8]; s16 f8; u8 pad0A[0x2A]; } S52;

extern Obj *D_8007AFF8;
extern Pl *D_8006A4FC;
extern s32 D_800458F0;
extern s8 D_8007AFBC;
extern f32 D_8007B264, D_8007B268, D_8007B26C;
extern s32 D_80052770[];
extern s32 D_8002DBD0[];
extern s32 D_8004EC88[];
extern s32 D_8002D420;
extern S108 D_212078[];
extern S52 D_209890[];
extern s32 D_80074BB0;
extern f32 D_80075590;
extern s32 D_8007558C;
extern char D_80036650[];
extern char D_80036640[];
extern struct { u8 pad[0x24]; f32 f24, f28, f2C; } D_80075568;

s32 func_80268AF8(s32);
s32 func_8026E2F4(s32);
u8 func_8026F8FC(void);
void func_80270090(u8);
void func_80270E5C(void);
void func_80272260(void);
void func_80273BCC(void);
void func_80273E28(void);
s32 func_80275C80(s32);
void func_80275D50(s32, s32);
void func_80276050(void);
void func_802D2180(void *);
void func_802D2B40(s32);
void func_802745C4(s32, s32, s32, s32);
void func_802916D8(void);
void func_802917BC(void);
void func_802918A0(void);
void func_80291AC8(s32);
u8 func_80272354(s32, s32);
u8 func_802725CC(s32);
void func_80271F88(s32, s32);
void func_80270430(s32);
void func_802776D8(s32);
void func_802747B0(void *, s32);
u8 func_8026F078(s32);
u8 func_80272100(s32);
void func_802705B8(s32);
void func_80277528(s32);
void func_80274A90(s32, void *, s32);
void func_80275B40(s32, s32, s32, s32);
void func_80277400(s32);
void func_80271370(void);
void func_80271F04(s32, s32, s32);
s32 func_80113AD0(void);
void func_80108AAC(s32, s32, s32);
void func_80274204(s32);
void func_8027206C(s32, s32);
u8 func_802757B4(s32, f32);
void func_8023B094(void *);
void func_802BC4F0(s32, s32, void *, void *, void *, void *, f32);

void func_80290BE0(void) {
    Obj *p8007AFF8;
    s32 x;
    f32 sv;
    u32 r;
    f32 f;
    u32 t;

    D_8007AFBC = 0;
    if (D_800458F0 == 1) {
        func_80276050();
        func_802D2180(D_8006A4FC);
        return;
    }
    if (!(D_8007AFF8->f44 & 0x10000000) && func_8026E2F4(0x8B) == 0) {
        Obj *p8007AFF8_a1;
        func_802D2B40(9);
        do {
            p8007AFF8_a1 = D_8007AFF8;
            p8007AFF8_a1->f44 &= ~0x10;
        } while (0);
        return;
    }
    func_80273BCC();
    if (!func_8026F8FC()) return;
    func_80270E5C();
    func_80272260();
    f = *(f32 *)0x215710;
    D_8007B264 = f;
    D_8007B268 = f;
    D_8007B26C = f;
    {
        Obj *p = D_8007AFF8;
        f32 cc = p->fCC;
        sv = p->f6C;
        p->f48 |= 0x4000;
        if (cc <= 0.0f) {
            switch (p->f3B) {
            case 0:
            case 13:
            case 14:
                break;
            default:
                x = func_80275C80(1);
                if ((x & 0xFFFF) != 0xFFFF) {
                    p8007AFF8 = D_8007AFF8;
                    p = p8007AFF8;
                    p->f94 = 1;
                    p->f92 = x;
                    p->f20 = x;
                    p->fCC = *(f32 *)0x215714;
                    func_80270090(0xB);
                }
            }
        } else {
            p->fCC = cc - (f32)D_80052770[1];
        }
    }
    x = 0;
    if (func_80268AF8(5)) {
        if (D_8002DBD0[1] == 10) x = D_8002DBD0[3] != 0;
        if (D_8002DBD0[5] == 10) {
            if (D_8002DBD0[7] != 0) x = 1;
        }
    }
    func_80275D50(0x30, 0x3D);
    switch (D_8007AFF8->f3B) {
    case 0:
        func_802745C4(10, 10, 10, 0x4B);
        D_8007AFBC = 1;
        return;
    case 1:
        func_80270090(0xB);
        p8007AFF8 = D_8007AFF8;
        p8007AFF8->f4F = 5;
        return;
    case 2:
        func_802916D8();
        p8007AFF8 = D_8007AFF8;
        p8007AFF8->f44 &= 0xFFFF7FFF;
        if (!(u8)x) {
            if (func_80272354(7, D_212078[D_8007AFF8->f40].f10) == 1) break;
        }
        if (D_8007AFF8->f3C != 2 && !(u8)x && D_8007AFF8->f4F == 0) {
            s32 s = D_8007AFF8->f20;
            D_8007AFF8->f20 = -1;
            if (func_802725CC(6) == 1) {
                if (D_8007AFF8->f3C != 3) break;
                func_80291AC8(-1);
                break;
            }
            D_8007AFF8->f20 = s;
        }
        func_80271F88(0x18, 0x7D);
        func_80270430(4);
        {
            Obj *p = D_8007AFF8;
            if (p->f94 == 0) break;
            if (p->f20 != -1) break;
            p->f70 = D_80075568.f24;
            p->f74 = D_80075568.f28;
            p->f78 = D_80075568.f2C;
            p->f44 |= 0x40;
            func_802776D8(0x18);
        }
        break;
    case 3:
        func_802916D8();
        func_802747B0(D_80036650, 4);
        break;
    case 4:
        if (func_8026F078(4) == 1) {
            func_80270090(2);
            return;
        }
        func_80272100(7);
        break;
    case 5:
        func_802705B8(5);
        if (D_8007AFF8->f3B == 5) {
            if (D_8007AFF8->f3C == 4) {
                if (x == 1) goto L27C;
            }
        }
        break;
    case 6:
        func_802916D8();
        func_80277528(5);
        return;
    case 7:
        func_80274A90(2, D_80036640, 4);
        break;
    case 8:
        func_80275B40(0x18, 0x18, 0x18, 0x4B);
        func_80277400(2);
        if (D_8007AFF8->f3C == 3) return;
        break;
    case 9:
        func_80270090(2);
        break;
    case 10:
        func_80271370();
        return;
    case 11:
        func_80271F88(0x1F, 0x64);
        func_80277400(2);
        return;
    case 12:
        if (D_8007AFF8->f10C[2] == 0x19) {
            D_8007AFF8->f5A = 1;
            D_8007AFF8->f44 &= ~0x2000;
        }
        func_80271F04(0x11, 0x19, 0xA);
        if (func_80272100(0xD) == 1) {
            if (D_209890[D_80074BB0].f8 == 0) {
                func_80108AAC((func_80113AD0() & 0x10) ? 0x32 : 0x33, 0x3F, 0x7FFF);
            }
        }
        break;
    case 13:
        func_80271F88(0x14, 0x4B);
        func_80274204(2);
        break;
    case 14:
        func_802916D8();
        func_80275B40(0x18, 0x18, 0x18, 0x4B);
        func_80277400(0xA);
        if (D_8007AFF8->f3B != 0xA) return;
        {
            s32 v = func_80113AD0();
            s32 a;
            if (v % 100 < 50) a = 0xD;
            else {
                f64 d = D_8006A4FC->f28 - D_80075590;
                if (__builtin_fabs(d) < *(f64 *)0x215780) a = 8;
                else a = 0xD;
            }
            func_8027206C(a, 0x64);
        }
        return;
    case 15:
        func_802917BC();
        if (x == 1) {
L27C:
            func_80270090(0x16);
            break;
        }
        if ((D_8004EC88[0] == (s32)D_8006A4FC || D_8004EC88[1] == (s32)D_8006A4FC)
            && D_8007AFF8->f80 < *(f32 *)0x215788
            && (D_8002D420 & 0x1800020)) {
            Obj *p = D_8007AFF8;
            p->fC8 = p->fC8 + (f32)D_80052770[1];
            if (*(f32 *)0x21578C < p->fC8) {
                f32 g = p->f84 + *(f32 *)0x215790;
                if (g < 0.0f) g += *(f32 *)0x215794;
                if (*(f32 *)0x215798 < g) g -= *(f32 *)0x215798;
                D_8006A4FC->f1C = g;
                if (!(*(f32 *)0x21579C <= g)) t = (s32)g;
                else t = (s32)(g - *(f32 *)0x21579C) | 0x80000000;
                p->f20 = 0;
                *(s16 *)((char *)p + 0x2C) = t;
                func_8023B094(D_8006A4FC);
            }
        } else {
            D_8007AFF8->fC8 = 0;
        }
        if (D_8007AFF8->fC8 < *(f32 *)0x2157A0) {
            func_8026F078(0x16);
            if (func_80272354(7, D_212078[D_8007AFF8->f40].f10) == 1) break;
        }
        func_802BC4F0(7, 1, D_8007AFF8->f10C, &D_8007558C, (char *)D_8006A4FC + 0x18, (char *)D_8006A4FC + 0x24, D_8007B26C);
        func_802BC4F0(8, 1, D_8007AFF8->f10C, &D_8007558C, (char *)D_8006A4FC + 0x18, (char *)D_8006A4FC + 0x24, D_8007B264);
        func_802BC4F0(9, 1, D_8007AFF8->f10C, &D_8007558C, (char *)D_8006A4FC + 0x18, (char *)D_8006A4FC + 0x24, D_8007B268);
        D_8007AFF8->f54 = 0xA;
        func_80272100(6);
        return;
    case 16:
        func_802916D8();
        func_802918A0();
        {
            Obj *p = D_8007AFF8;
            u16 a = p->f92;
            p->f94 = 1;
            p->f20 = a;
            func_80270090(0xB);
        }
        break;
    case 17:
        func_80275B40(0x18, 0x18, 0x18, 0x4B);
        func_80277400(0x17);
        if (D_8007AFF8->f3B != 0x17) return;
        func_8027206C(0x20, 0x64);
        D_8007AFF8->fC4 = (f32)((func_80113AD0() & 0x1FF) + 0x1FF);
        return;
    case 18:
    case 24:
        func_802917BC();
        D_8007AFF8->f94 = 0;
        if (func_802757B4(6, sv) == 1) func_80291AC8(-1);
        {
            Obj *p = D_8007AFF8;
            p->fC4 = p->fC4 - (f32)D_80052770[1];
            if (p->fC4 < 0.0f) {
                p->f20 = -1;
                func_80270090(0xB);
                break;
            }
            if (func_80272100(p->f3B) == 1) {
                func_80291AC8(-1);
                r = func_80113AD0() % 100;
                if (r < 0x64) func_8027206C(0xF, 0x64);
                if (r < 0x46) func_8027206C(0x20, 0x64);
                if (r < 0x32) func_8027206C(9, 0x64);
                if (r < 0x19) func_8027206C(7, 0x64);
            }
        }
        break;
    }
    func_80273E28();
}
