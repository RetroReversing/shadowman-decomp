typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[0x24]; f32 unk6C; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern void setPlayerAimLine(Vec, Vec, f32);
extern Weapon gWeaponTable[];
extern Camera *gPlayerMotion;
extern Vec levelTarget[];
extern Actor *gPlayerActor;

s32 func_8028DD98(s32 arg0, f32 arg1) {
    Vec b;
    Vec a;

    if (arg1 == 0.0f) {
        return 1;
    }
    if (gPlayerActor->unk6C != *(f32 *)0x2154E4) {
        gPlayerActor->unk6C = *(f32 *)0x2154E4;
        gPlayerActor->unk44 &= ~0x400;
    }
    a.x = levelTarget[3].x;
    a.y = levelTarget[3].y + *(f32 *)0x2154E8;
    a.z = levelTarget[3].z;
    b.x = gPlayerMotion->pos.x;
    b.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->unk40].unk30 + *(f32 *)0x2154EC;
    b.z = gPlayerMotion->pos.z;
    setPlayerAimLine(a, b, *(f32 *)0x2154F0);
    return 0;
}
