#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s16 unk0; s16 unk2; s16 unk4; } E45640;
typedef struct { u8 pad[0x80]; s32 unk80; } S75568;
extern s32 D_80030E54;
extern s32 D_8004563C;
extern E45640 D_80045640[];
extern u8 D_8004566C[];
extern s16 D_80044EA0[];
extern S75568 D_80075568;
s32 func_8022C730(s16, s32, s32);
s32 func_8026E2F4(s32);
void func_802965A0(void);
void func_80295D78(void);

void func_802BF468(u8 arg0) {
    s16 flags;
    u16 i;

    flags = func_8026E2F4(0x40) != 0;
    if (func_8026E2F4(0x41)) {
        flags |= 2;
    }
    if (func_8026E2F4(0x42)) {
        flags |= 4;
    }
    if (func_8026E2F4(0x43)) {
        flags |= 8;
    }
    if (arg0 || (flags != D_80030E54 && D_80045640[D_8004563C].unk4 == -1)) {
        for (i = 0; i < 8; i++) {
            if (D_8004566C[(s16)i] == flags) {
                break;
            }
        }
        D_80075568.unk80 = func_8022C730(D_80044EA0[(s16)i], D_80075568.unk80, 0);
    }
    D_80030E54 = flags;
    func_802965A0();
    func_80295D78();
}

