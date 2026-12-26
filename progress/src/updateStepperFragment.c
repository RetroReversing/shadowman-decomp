typedef struct { f32 x, y, z; } V3;
typedef struct { s32 state; f32 unk4; s32 unk8; s32 padC; s32 unk10; } S0;
typedef struct {
    u8 pad00[0x1C];
    f32 unk1C;
    u8 pad20[0x24 - 0x20];
    V3 unk24;
    u8 pad30[0x6C - 0x30];
    S0 *unk6C;
} S1;
typedef struct {
    u8 pad00[8];
    S1 *unk8;
    u8 *unkC;
    u8 pad10[0x14 - 0x10];
    s16 unk14;
} Arg;
typedef struct {
    u8 pad00[0x28];
    u8 unk28;
} S3;

extern f32 gFragVelocityScale;
extern s32 stepperSoundPos;

f32 vecDistance(V3 *, V3 *);
f32 func_80236880(void *, void *);
s32 playPositionalSound(s16, s32, s32);
s32 pushNearbyObjects(void *, f32);
f32 fabsf(f32);

#define K_202DB4 (*(f32 *)0x202DB4)
#define K_202DB8 (*(f32 *)0x202DB8)
#define K_202DBC (*(f32 *)0x202DBC)
#define K_202DC0 (*(f32 *)0x202DC0)
#define K_202DC4 (*(f32 *)0x202DC4)
#define K_202DC8 (*(f32 *)0x202DC8)
#define K_202DCC (*(f32 *)0x202DCC)
#define K_202DD0 (*(f32 *)0x202DD0)
#define K_202DD4 (*(f32 *)0x202DD4)
#define K_202DD8 (*(f32 *)0x202DD8)
#define K_202DDC (*(f32 *)0x202DDC)
#define K_202DE0 (*(f32 *)0x202DE0)
#define K_202DE4 (*(f32 *)0x202DE4)
#define K_202DE8 (*(f32 *)0x202DE8)
#define K_202DEC (*(f32 *)0x202DEC)
#define K_202DF0 (*(f32 *)0x202DF0)

/* Steps a stepper fragment toward its target height and plays its positional sound on arrival. */ s32 updateStepperFragment(Arg *actor)
{
    S1 *frag;
    S0 *fragState;
    S3 *actorDesc;
    V3 *sndPos;
    f32 listenerDist;
    f32 gapUp;
    f32 gapDown;
    f32 gapTarget;
    f32 bearing;
    s32 actorType;
    s32 state;
    static void *const jtbl_local[5] = {
        &&case0, &&case1, (void *)0x00249C94, &&case3, &&case4
    };

    frag = actor->unk8;
    fragState = frag->unk6C;
    listenerDist = vecDistance((V3 *)&stepperSoundPos, &frag->unk24);
    actorDesc = (S3 *)actor->unkC;
    state = fragState->state;
    if (state >= 5U) {
        goto sw_end;
    }
    goto *jtbl_local[state];

case0:
    actorType = actor->unk14;
    if (actorType == 0x1A6) {
        goto done;
    }
    fragState->unk4 = frag->unk1C;
    if (!(listenerDist < K_202DB4)) {
        goto sw_end;
    }
    sndPos = &frag->unk24;
    bearing = func_80236880(&stepperSoundPos, sndPos) - fragState->unk4;
    if (bearing < 0.0f) {
        bearing += K_202DB8;
    }
    if (K_202DBC < bearing) {
        bearing -= K_202DBC;
    }
    bearing -= K_202DC0;
    if (!(fabsf(bearing) < K_202DC4)) {
        goto sw_end;
    }
    fragState->state = 2;
    do { playPositionalSound(
        ((actorDesc->unk28 == 3) ? 0x14C : ((actor->unk14 == 0x1A6) ? 0x164 : 0x155)),
        (s32)sndPos,
        0); } while (0);
    fragState->unk8 = 0;
    if (bearing < 0.0f) {
        fragState->unk8 = 1;
    }
    goto sw_end;

case1:
    if (fragState->unk8 != 0) {
        gapUp = frag->unk1C - fragState->unk4;
        if (gapUp < K_202DC8) {
            if (actor->unk14 == 0x1A6 && K_202DCC < gapUp && fragState->state == 2) {
                do { do { playPositionalSound(0x164, (s32)&frag->unk24, 0); } while (0); } while (0);
                fragState->state = 1;
            }
            frag->unk1C = frag->unk1C + gFragVelocityScale * K_202DD0;
            goto sw_end;
        }
    } else {
        gapDown = frag->unk1C - fragState->unk4;
        if (K_202DD4 < gapDown) {
            frag->unk1C = frag->unk1C - gFragVelocityScale * K_202DD8;
            goto sw_end;
        }
    }

case2:
    if (fragState->unk10 == 0) {
        if (!(K_202DDC < listenerDist)) {
            goto sw_end;
        }
        fragState->state = 3;
        if (!(actorDesc->unk28 == 3)) {
            playPositionalSound(0x154, (s32)&frag->unk24, 0);
        } else {
            playPositionalSound(0x14C, (s32)&frag->unk24, 0);
        }
    }
    else {
        fragState->state = 4;
    }
    goto sw_end;

case3:
    gapTarget = frag->unk1C - fragState->unk4;
    if (fabsf(gapTarget) < K_202DE0) {
        fragState->state = 0;
        goto sw_end;
    }
    if (0.0f < gapTarget) {
        frag->unk1C = frag->unk1C - gFragVelocityScale * K_202DE4;
    } else {
        frag->unk1C = frag->unk1C + gFragVelocityScale * K_202DE8;
    }
    goto sw_end;

case4:
    if (fragState->unk8 != 0) {
        frag->unk1C = fragState->unk4 + K_202DEC;
    } else {
        frag->unk1C = fragState->unk4 - K_202DF0;
    }
    goto sw_end;

sw_end:
    if (fragState->state != 0) {
        return pushNearbyObjects(frag, 40000.0f);
    }
done:
    ;
}
