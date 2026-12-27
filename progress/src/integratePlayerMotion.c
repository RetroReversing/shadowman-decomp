typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;

typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0xC]; f32 unkC; f32 unk10; f32 unk14; u8 pad18[0xC]; f32 unk24; u8 pad28[0x10]; } Entry;
typedef struct { u8 pad0[4]; s16 unk4; u8 pad6[0x16]; s16 unk1C; u8 pad1E[0x12]; Entry *unk30; } Anim;
typedef struct { u8 pad0[0x44]; s32 unk44; u8 pad48[0xC4]; Anim *unk10C; } Actor;
typedef struct { u8 pad0[0xC]; Vec vel; u8 pad18[0x1C]; u8 unk34[4]; } Camera;
typedef struct { u8 pad0[0x1C]; Vec unk1C; } Out;
extern void mtxMulPoint(f32, f32, f32, Vec *, void *);
extern void updatePlayerSweptMove(void);
extern void playerApplyMoveStep(f32, f32, f32, s16);
extern s32 gFragTimeSteps[];
extern Camera *gPlayerMotion;
extern Out *D_8007AFDC;
extern Actor *gPlayerActor;

/* Integrates the player's velocity over the frame's time steps, damping it with the current animation entry, then applies the summed movement (directly or as a swept move). */
void integratePlayerMotion(void) {
    Vec accel;
    f32 x, y, z;
    f32 sumX, sumY, sumZ;
    f32 damp;
    s32 i;
    Anim *anim;
    Camera *motion;

    if (!(gPlayerActor->unk44 & 0x10000000)) {
        sumY = 0.0f;
        sumX = sumY;
        sumZ = sumY;
        motion = gPlayerMotion;
        anim = gPlayerActor->unk10C;
        x = motion->vel.x;
        y = motion->vel.y;
        z = motion->vel.z;
        damp = anim->unk30[anim->unk4].unk24;
        mtxMulPoint(anim->unk30[anim->unk4].unkC, anim->unk30[anim->unk4].unk10, anim->unk30[anim->unk4].unk14, &accel, motion->unk34);
        for (i = 0; i < gFragTimeSteps[1]; i++) {
            x += accel.x;
            y += accel.y;
            z += accel.z;
            x *= damp;
            z *= damp;
            if (gPlayerActor->unk10C->unk1C & 0x20) {
                y *= damp;
            }
            sumX += x;
            sumY += y;
            sumZ += z;
        }
        gPlayerMotion->vel.x = x;
        gPlayerMotion->vel.y = y;
        gPlayerMotion->vel.z = z;
        if (!(gPlayerActor->unk44 & 0x100000)) {
            playerApplyMoveStep(sumX, sumY, sumZ, gPlayerActor->unk10C->unk1C);
        } else {
            D_8007AFDC->unk1C.x = sumX;
            D_8007AFDC->unk1C.y = sumY;
            D_8007AFDC->unk1C.z = sumZ;
            updatePlayerSweptMove();
        }
    }
}
