#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 func_80113AD0(void);
extern void func_80270090(u8);
extern void func_80109318(s32, s32, s32);
extern void func_80271F88(s32);
extern u8 func_80272100(u8);
extern void func_802753F0(void);

typedef struct {
    u8 pad0[2];
    s16 unk2;
} Sound80275274;

typedef struct {
    s32 unk0;
    Sound80275274 *unk4;
} Anim80275274;

typedef struct {
    Anim80275274 *unk0;
    u8 pad4[0x34];
} Entry80275274;

typedef struct {
    u8 pad0[0x30];
    Entry80275274 *unk30;
} Model80275274;

typedef struct {
    u8 pad0[0x40];
    u8 unk40;
    u8 pad41[3];
    s32 unk44;
    u8 pad48[0xC];
    u8 unk54;
    u8 pad55[0xB7];
    Model80275274 *unk10C;
} Actor80275274;

typedef struct {
    u8 pad0[0xF];
    u8 unkF;
    u8 pad10[0x5C];
} Weapon80275274;

extern Weapon80275274 D_212078[];
extern s32 D_8006A4FC;
extern Actor80275274 *D_8007AFF8;

s32 func_80275274(s32 arg0, s32 arg1, s32 arg2) {
    u32 roll;
    Anim80275274 *anim;
    Sound80275274 *sound;

    D_8007AFF8->unk54 = 0xA;
    if (!(D_8007AFF8->unk44 & 0x1000)) {
        D_8007AFF8->unk44 |= 0x1000;
        roll = (s32) func_80113AD0() % 100;
        if (D_212078[D_8007AFF8->unk40].unkF < roll) {
            func_80270090(arg2);
            anim = D_8007AFF8->unk10C->unk30[arg0].unk0;
            if (anim != 0) {
                sound = anim->unk4;
                if (sound != 0) {
                    if (sound->unk2 == -1) {
                        goto fail;
                    }
                    func_80109318(sound->unk2, D_8006A4FC + 0x24, 0);
                }
            }
        }
        return 0;
    }
    D_8007AFF8->unk44 |= 0x1000;
    func_80271F88(arg0);
    if (func_80272100(arg2) != 1) {
fail:
        return 0;
    }
    func_802753F0();
    D_8007AFF8->unk44 |= 0x40;
    return 1;
}

