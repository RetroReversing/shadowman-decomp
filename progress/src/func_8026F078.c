typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x3C]; u8 unk3C; u8 pad3D[3]; u8 unk40; u8 pad41[3]; s32 unk44; s32 unk48; u8 pad4C[8]; u8 unk54; u8 pad55[0x17]; f32 unk6C; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern f32 playerTurnDelta(void);
extern void func_802776D8(s32);
extern void func_8026FCC4(Vec, Vec, f32);
extern Weapon D_212078[];
extern Camera *gPlayerMotion;
extern Vec levelTarget[];
extern Vec playerAimOrigin;
extern Vec playerAimTarget;
extern Actor *gPlayerActor;
extern f32 D_8007B008[];
extern f32 D_8007B010;
extern f32 D_8007B0A4;

s32 func_8026F078(s8 arg0) {
    f32 d;

    if (!(gPlayerActor->unk48 & 0x1000)) {
        gPlayerActor->unk44 |= 0x80000000;
        D_8007B0A4 = gPlayerActor->unk6C;
        if (gPlayerActor->unk6C == 0.0f) {
            gPlayerActor->unk44 &= ~0x400;
            gPlayerActor->unk6C = -1.0f;
            return 0;
        }
        d = playerTurnDelta();
        if (D_8007B0A4 > 0.0f || d < D_8007B008[1] || D_8007B010 < d) {
            Actor *a;
            Actor *a_b1;
            gPlayerActor->unk44 &= 0x7FFFFFFF;
            func_802776D8(arg0 & 0xFF);
            a = gPlayerActor;
            a->unk3C = 2;
            {
                s32 flags = a->unk44;
                a_b1 = gPlayerActor;
                a->unk6C = -1.0f;
                a->unk44 = flags & ~0x400;
            }
            a_b1->unk54 = 0xA;
            return 1;
        }
        playerAimTarget.x = levelTarget[3].x;
        playerAimTarget.y = levelTarget[3].y + 55.0f;
        playerAimTarget.z = levelTarget[3].z;
        playerAimOrigin.x = gPlayerMotion->pos.x;
        playerAimOrigin.y = gPlayerMotion->pos.y + D_212078[gPlayerActor->unk40].unk30 + 200.0f;
        playerAimOrigin.z = gPlayerMotion->pos.z;
        func_8026FCC4(playerAimOrigin, playerAimTarget, 1.0f);
    }
    return 0;
}
