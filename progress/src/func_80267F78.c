typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct { char pad0[0xA]; s16 unkA; char padC[0x16]; s16 unk22; char pad24[0xA]; s16 unk2E; } S75518;
typedef struct { char pad0[8]; f32 unk8; char padC[0x4C]; } S44EB0;
typedef struct { char pad0[0x24]; V3f unk24; char pad30[0x10]; } S75558;
typedef struct { char pad0[0x24]; V3f unk24; } S75568;
extern s32 D_80030E34;
extern s32 D_80030E54;
extern S44EB0 D_80044EB0[];
extern f32 D_80045440;
extern s32 D_800458F0;
extern s32 D_800752D0;
extern s32 D_800753E4;
extern u8 *D_80075510;
extern S75518 D_80075518;
extern s16 D_8007551C;
extern u16 D_80075534;
extern S75558 *D_80075558;
extern S75568 D_80075568;
extern u8 D_8007558C[];
extern s32 D_800755F8;
extern u8 D_8007DB7F;
extern u8 D_8007DB98;
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_80267A40(void);
void func_80267B80(void *, s32, s32);
void func_80268390(u32);
int func_80268AF8(int);
s32 func_80108B30(void);
u32 func_80113AD0(void);
void func_80109318(s32, void *, s32);

void func_80267F78(f32 argF, void *arg1, s32 arg2, s32 arg3) {
    f32 unused0[4];
    V3f pos;
    f32 unused1[4];
    S75568 *obj = &D_80075568;

    pos = obj->unk24;
    if ((D_800752D0 != 0 || (D_80030E34 < 3 && D_800753E4 == 0 && D_800458F0 == 0 && D_8007551C != 0x76 && !(D_80045440 > 0.0f) && *(s16 *)(D_80075510 + 0x16) != 1 && D_8007DB98 == 0))
        && (arg2 != 3 || !(D_80030E54 & 4)) && !(D_80075534 & 4)) {
        if (D_8007DB7F == 0) {
            func_80268390((u32)({ u32 a; if (!(*(f32 *)0x20DF64 <= argF)) a = (s32)argF; else { a = (s32)(argF - *(f32 *)0x20DF64); a |= 0x80000000; } a; }));
        }
        if (func_80268AF8(1) <= 0) {
            func_80267B80(arg1, arg2, arg3);
            return;
        }
        if (D_800755F8 != 0) {
            if (D_80075518.unkA != 0 || D_80075518.unk2E < 0x19) {
                if (D_80075518.unk22 == 0x2D) {
                    func_8023DF7C(&D_80075568, &D_80075518, 0x2D, 0, 0x14, 2);
                } else if (D_80075518.unk22 == 0x2E) {
                    func_8023DF7C(&D_80075568, &D_80075518, 0x2E, 0, 0x14, 2);
                } else if (D_80075518.unk22 == 0x2F) {
                    func_8023DF7C(&D_80075568, &D_80075518, 0x2F, 0, 0x14, 2);
                } else {
                    func_80267A40();
                }
            } else {
                func_80267A40();
            }
            func_80109318(0xC6, D_8007558C, 0);
        } else {
            switch (D_8007551C) {
            case 0x1A: case 0x2A: case 0x3A: case 0x4A: case 0x5A:
                func_8023DF7C(&D_80075568, &D_80075518, 0xB4, 0, 0x14, 2);
                break;
            case 0x1B: case 0x2B: case 0x3B: case 0x4B: case 0x5B:
                func_8023DF7C(&D_80075568, &D_80075518, 0xB3, 0, 0x14, 2);
                break;
            case 0x65: case 0x75: case 0x85: case 0x95: case 0xA5:
                func_8023DF7C(&D_80075568, &D_80075518, 0xB7, 0, 0x14, 2);
                break;
            default:
                switch ((s32)func_80113AD0() % 3) {
                case 0:
                    func_8023DF7C(&D_80075568, &D_80075518, 0x6A, 0, 0, 2);
                    break;
                case 1:
                    func_8023DF7C(&D_80075568, &D_80075518, 0x68, 0, 0, 2);
                    break;
                case 2:
                default:
                    func_8023DF7C(&D_80075568, &D_80075518, 0x69, 0, 0, 2);
                    break;
                }
                break;
            }
            if (arg3 >= 0x16) {
                arg3 -= 0x16;
                if (arg3 < 0x10) {
                    pos.y += D_80044EB0[arg3].unk8;
                }
            } else if (arg3 >= 0) {
                pos.x = D_80075558[arg3].unk24.x;
                pos.y = D_80075558[arg3].unk24.y;
                pos.z = D_80075558[arg3].unk24.z;
            }
            if (func_80108B30() == 0) {
                if (arg2 != 3) {
                    s32 half = func_80268AF8(1) * 2;
                    if (func_80268AF8(0) < half) {
                        func_80109318(0xC6, D_8007558C, 0);
                    } else {
                        func_80109318(0xCA, D_8007558C, 0);
                    }
                } else {
                    func_80109318(0xBF, D_8007558C, 0);
                }
            }
        }
    }
}
