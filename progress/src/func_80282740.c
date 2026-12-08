typedef struct {
    u8 pad00[0x1C];
    u16 unk1C;
    u8 pad1E[0x48 - 0x1E];
    s32 unk48;
    u8 pad4C[0x9C - 0x4C];
    s16 unk9C;
    u8 pad9E[0x10C - 0x9E];
    s32 unk10C;
} Ent_8007AFF8;

typedef struct {
    u8 pad00[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
} Sub_64;

typedef struct {
    f32 x, y, z;
    u8 pad0C[0x58];
    Sub_64 *unk64;
} Obj_8006A4FC;

s32 func_80108AAC(s32, s32, s32);
s32 func_80108B30(void);
s32 func_80113AD0(void);
s32 func_8023DF7C(void *, s32, s32, s32, s32, s32);
s32 func_802D3708(void);
extern s32 D_80032700;
extern s32 D_800458F0;
extern u16 D_80052776;
extern Obj_8006A4FC *D_8006A4FC;
extern S_D_80075568_Position D_80075568;
extern Ent_8007AFF8 *D_8007AFF8;

void func_80282740(void) {
    f32 dx, dy, dz, dist;
    s32 snd;

    dx = D_80075568.x - D_8006A4FC->x;
    dy = D_80075568.y - D_8006A4FC->y;
    dz = D_80075568.z - D_8006A4FC->z;
    dist = dx * dx + dy * dy + dz * dz;

    if (D_800458F0 == 0) {
        if (D_80032700 != 0) {
            D_8006A4FC->unk64->unkC = 0;
            D_8006A4FC->unk64->unkE = 0;
            D_80032700 = 0;
            D_8006A4FC->unk64->unk10 = 0;
        }
        if (D_8007AFF8->unk9C > 0) {
            if (func_80108B30() == 0) {
                D_8007AFF8->unk9C -= D_80052776;
            }
        } else if (dist < *(f32 *)0x214C00 && (D_8007AFF8->unk48 & 2)) {
            if (func_802D3708() == 1 && func_80108B30() == 0) {
                D_8007AFF8->unk9C = 500;
                func_8023DF7C(D_8006A4FC, D_8007AFF8->unk10C, 1, 0, 0, 2);
                switch (func_80113AD0() % 6) {
                case 0:
                    func_80108AAC(0x36, 0x3F, 0x7FFF);
                    break;
                case 1:
                    func_80108AAC(0x37, 0x3F, 0x7FFF);
                    break;
                case 2:
                    func_80108AAC(0x3A, 0x3F, 0x7FFF);
                    break;
                case 3:
                    func_80108AAC(0x39, 0x3F, 0x7FFF);
                    break;
                case 4:
                    func_80108AAC(0x38, 0x3F, 0x7FFF);
                    break;
                case 5:
                    break;
                }
            }
        } else if (*(f32 *)0x214C20 < dist) {
            D_8007AFF8->unk9C = 0;
        }

        if (D_8007AFF8->unk1C != 0) {
            D_8007AFF8->unk1C = 0;
            if (func_80108B30() == 0) {
                func_8023DF7C(D_8006A4FC, D_8007AFF8->unk10C, 3, 0, 0, 2);
                switch (func_80113AD0() % 4) {
                case 0:
                    snd = 0x3B;
                    break;
                case 1:
                    snd = 0x3C;
                    break;
                case 2:
                    snd = 0x3D;
                    break;
                default:
                    snd = 0x3E;
                    break;
                }
                func_80108AAC(snd, 0x3F, 0x7FFF);
            }
        }
    } else {
        D_80032700 = 1;
        D_8007AFF8->unk9C = 2000;
    }
}
