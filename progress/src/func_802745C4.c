typedef struct { s16 unk0; s16 unk2; s16 unk4; } Sub745C4;
typedef struct {
    u8 pad0[0x40];
    u8 unk40;
    u8 pad41[3];
    s32 unk44;
    s32 unk48;
    u8 pad4C[9];
    s8 unk55;
    s8 unk56;
    u8 pad57[0x10C - 0x57];
    Sub745C4 *unk10C;
} S745C4;
extern S745C4 *D_8007AFF8;
extern s32 func_8027206C(s32, s32);
extern void func_802744E8(void);
extern void func_80274574(s32);
extern void func_802745BC(void);
extern s32 func_802BA118(u8, s8);
extern s32 func_802BA1A0(u8);

s32 func_802745C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (D_8007AFF8->unk56) {
    case 0:
        if (D_8007AFF8->unk55 == 1) {
            switch (D_8007AFF8->unk40) {
            case 2:
            case 4:
            case 6:
            case 8:
            case 10:
            case 12:
            case 14:
            case 0x37:
                func_802744E8();
                return -1;
            }
        }
        if (arg0 != -1 && D_8007AFF8->unk10C->unk4 != arg0) {
            if (D_8007AFF8->unk48 & 0x10) {
                func_8027206C(arg0, arg3);
                return -1;
            }
            func_8027206C(arg0, arg3);
            return 0;
        }
        if (func_802BA1A0(D_8007AFF8->unk40) == 3) {
            func_802744E8();
        }
        return 0;
    case 1:
        D_8007AFF8->unk44 &= 0xF7FFFFFF;
        if (arg1 != -1 && D_8007AFF8->unk10C->unk4 != arg1) {
            func_8027206C(arg1, arg3);
        } else {
            func_80274574(arg1);
        }
        return 1;
    case 2:
        D_8007AFF8->unk44 &= 0xF7FFFFFF;
        if (arg2 != -1 && D_8007AFF8->unk10C->unk4 != arg2) {
            func_8027206C(arg2, arg3);
        } else {
            func_80274574(arg2);
        }
        switch (func_802BA118(D_8007AFF8->unk40, D_8007AFF8->unk56)) {
        case 5:
        case 6:
            func_802745BC();
            break;
        }
        return 2;
    case -1:
    default:
        return -1;
    }
}
