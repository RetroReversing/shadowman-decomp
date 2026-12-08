#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8021FDEC(s32, s32, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_802255C0(void);
s32 func_80229F98(void);
void func_8022AD94(s32);
s32 func_8022DEA0(void);
void func_8022DEB0(void);
void func_8022F084(void);
void func_8022FE7C(s32);
void func_8023040C(s32);
void func_80230DF8(s32);
typedef struct { u32 w0; u32 w1; } Gfx2;
extern s16 D_8002C110;
extern s16 D_8002C112;
extern s32 D_8002C11C;
extern s8 D_8002C1BC;
extern s32 D_8002D420;
extern s32 D_8002D424;
extern s32 D_80052778;
extern Gfx2 *D_8005387C;
extern u8 D_80059540[];
extern s32 D_80059644;
extern s32 D_80059648;
extern s32 D_80059668;
extern u32 D_8007DB68[];

void func_80228904(void) {
    Gfx2 *temp_v0;

    func_80230DF8(0x10);
    func_8022F084();
    temp_v0 = D_8005387C++;
    temp_v0->w0 = 0xD9FFFFFF;
    temp_v0->w1 = 0x200404;
    temp_v0 = D_8005387C++;
    temp_v0->w0 = 0xE200001C;
    temp_v0->w1 = 0x0F0A4000;
    func_8021FDEC(0, 0, D_8002C110, D_8002C112, D_8002C11C, 0, 0, 2, D_80059540[0x50], D_80059540[0x50], D_80059540[0x50], 0xFF);
    if (!(func_8022DEA0() & 0xFF)) {
        if (D_8007DB68[3] & 0x7F00) {
            D_8002D420 = -1;
            D_8002D424 = 0;
            D_8002C1BC = 1;
            D_80052778 = D_80059668;
            func_802255C0();
            func_8022AD94(D_80059648);
            func_8022FE7C(D_80059644);
            func_8023040C(1);
        } else if (func_80229F98() == 0) {
            D_8007DB68[3] = (D_8007DB68[3] & ~0x7F00) | 0x100;
        }
    }
    func_8022DEB0();
}

