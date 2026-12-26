typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[0x24]; f32 unk6C; Vec unk70; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern u16 func_80273800(void);
extern void func_802776D8();
extern void func_8026FCC4(Vec, Vec, f32);
extern Weapon D_212078[];
extern Camera *gPlayerMotion;
extern Vec effectTarget[];
extern Vec D_8007AFC0;
extern Vec D_8007AFD0;
extern Actor *gPlayerActor;
extern f32 D_8007B0A4;

s32 func_8026F9B4(s32 arg0) {
    s32 r;
    if (func_80273800() == 0) {
        return 0;
    }
    D_8007B0A4 = gPlayerActor->unk6C;
    if (gPlayerActor->unk6C != *(f32 *)0x213F0C) {
        gPlayerActor->unk6C = *(f32 *)0x213F0C;
        gPlayerActor->unk44 &= ~0x400;
    }
    if (D_8007B0A4 != 0.0f) {
        D_8007AFD0.x = effectTarget[3].x;
        D_8007AFD0.y = effectTarget[3].y + *(f32 *)0x213F10;
        D_8007AFD0.z = effectTarget[3].z;
        D_8007AFC0.x = gPlayerMotion->pos.x;
        D_8007AFC0.y = gPlayerMotion->pos.y + D_212078[gPlayerActor->unk40].unk30 + *(f32 *)0x213F14;
        D_8007AFC0.z = gPlayerMotion->pos.z;
        func_8026FCC4(D_8007AFC0, D_8007AFD0, *(f32 *)0x213F18);
        r = 0;
    } else {
        gPlayerActor->unk70.x = effectTarget[3].x;
        gPlayerActor->unk70.y = effectTarget[3].y;
        gPlayerActor->unk70.z = effectTarget[3].z;
        func_802776D8(arg0 & 0xFF);
        r = 1;
    }
    return r;
}
