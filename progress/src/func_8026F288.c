typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[0x24]; f32 unk6C; Vec unk70; u8 pad7C[4]; f32 unk80; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x14]; f32 unk14; f32 unk18; u8 pad1C[0x14]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern void func_80270090();
extern f32 func_80272260(Actor *);
extern void func_8026FCC4(Vec, Vec, f32);
extern Weapon D_212078[];
extern Camera *gPlayerMotion;
extern Vec effectTarget[];
extern Vec D_8007AFC0;
extern Vec D_8007AFD0;
extern Actor *gPlayerActor;
extern f32 D_8007B0A4;

s32 func_8026F288(s8 arg0, f32 arg1) {
    f32 d;

    gPlayerActor->unk44 |= 0x80000000;
    d = func_80272260(gPlayerActor);
    if (d < *(f32 *)0x213ED0 || *(f32 *)0x213ED4 < d
        || gPlayerActor->unk80 < D_212078[gPlayerActor->unk40].unk14 * D_212078[gPlayerActor->unk40].unk14
        || D_212078[gPlayerActor->unk40].unk18 * D_212078[gPlayerActor->unk40].unk18 < gPlayerActor->unk80
        || arg1 > 0.0f) {
        do { func_80270090(arg0 & 0xFF); } while (0);
        return 1;
    }
    D_8007B0A4 = gPlayerActor->unk6C;
    if (gPlayerActor->unk6C != *(f32 *)0x213ED8) {
        gPlayerActor->unk6C = *(f32 *)0x213ED8;
        gPlayerActor->unk44 &= ~0x400;
    }
    D_8007AFD0.x = effectTarget[3].x;
    D_8007AFD0.y = effectTarget[3].y + *(f32 *)0x213EDC;
    D_8007AFD0.z = effectTarget[3].z;
    D_8007AFC0.x = gPlayerMotion->pos.x;
    D_8007AFC0.y = gPlayerMotion->pos.y + D_212078[gPlayerActor->unk40].unk30 + *(f32 *)0x213EE0;
    D_8007AFC0.z = gPlayerMotion->pos.z;
    func_8026FCC4(D_8007AFC0, D_8007AFD0, *(f32 *)0x213EE4);
    return 0;
}
