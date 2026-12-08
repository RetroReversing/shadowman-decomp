#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xA];
    s16 unkA;
} S80075518;

s32 func_8023DF7C();
void func_802C3274();
void func_802C382C();
void func_802C3934(f32);
void func_802C49AC();
void func_802CC190();
extern s32 D_8002D420;
extern s32 D_8002D424;
extern f32 D_8003B030;
extern s32 D_800458AC;
extern S80075518 D_80075518;
extern char D_80075568[];

void func_802C4E98(void) {
    s32 flags = D_8002D420;

    if ((flags & 0x28) != 0x28 && !(flags & 0x01000000)) {
        func_8023DF7C(D_80075568, &D_80075518, 0, 0xA, 0x2D, 2);
    }
    if (*(volatile s32 *)&D_8002D420 & 1) {
        func_8023DF7C(D_80075568, &D_80075518, 0x63, 0xA, 0x2D, 2);
    }
    if (*(volatile s32 *)&D_8002D420 & 2) {
        D_8003B030 = *(f32 *)0x218478;
    }
    if (*(volatile s32 *)&D_8002D420 & 0x80) {
        if (D_800458AC == 0) {
            D_800458AC = 1;
            func_8023DF7C(D_80075568, &D_80075518, 0x98, 0xA, 0x2D, 2);
        }
    }
    if (D_8002D424 & 0x40) {
        func_8023DF7C(D_80075568, &D_80075518, 0x9C, 0xA, 0x2D, 2);
    }
    func_802C3934(*(f32 *)0x21847C);
    func_802C49AC();
    func_802C3274();
    if (D_80075518.unkA == 0) {
        func_802CC190();
    }
    func_802C382C();
}

