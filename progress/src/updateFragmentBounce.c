s32 gameFlagIsSet(s32);
void buildObjectPoseMatrix(f32 *,f32 *,f32 *);
void playPositionalSound(s32, void *, s32);
typedef struct { s32 state; unsigned char pad_4[8]; f32 vel; } FragDecayState;
typedef struct { u8 pad_00[0x18]; f32 angle; u8 pad_1C[8]; f32 position[4]; f32 poseMatrix[4]; u8 pad_44[0x28]; FragDecayState *motion; u8 pad_70[0xA]; s16 trigger; } FragmentObj;
typedef struct { u8 pad_00[8]; FragmentObj *obj; } FragmentRef;
extern s32 gFragDecaySteps;

/* Falls a fragment toward its rest angle, bouncing with damping until it settles. */
void updateFragmentBounce(FragmentRef *ref) {
    FragmentObj *frag = ref->obj;
    FragDecayState *motion = frag->motion;
    s32 substeps;
    s32 fallingState, bouncingState;
    f32 prevAngle;
    f32 spring, restAngle, bounceOffset, damping, minVel;

    switch (motion->state) {
    case 0:
        frag->trigger = 0;
        motion->state = 1;
        if (gameFlagIsSet(0x9A) != 0) {
            frag->angle = *(f32 *)0x203838;
            motion->state = 4;
            buildObjectPoseMatrix(&frag->angle, frag->poseMatrix, frag->position);
        }
        break;
    case 1:
        if (frag->trigger == 1) {
            playPositionalSound(0x1CF, frag->position, 0);
            motion->state = 2;
            motion->vel = *(f32 *)0x20383C;
        }
        break;
    case 2:
    case 3:
        substeps = gFragDecaySteps;
        if (substeps != 0) {
            fallingState = 2;
            bouncingState = 3;
            spring = *(f32 *)0x203840;
            restAngle = *(f32 *)0x203844;
            bounceOffset = *(f32 *)0x203848;
            damping = *(f32 *)0x20384C;
            minVel = *(f32 *)0x203850;
        update:
                motion->vel += frag->angle * spring;
                prevAngle = frag->angle;
                frag->angle = prevAngle + motion->vel;
                if (restAngle < prevAngle && frag->angle <= restAngle) {
                    do { if (motion->state == fallingState) {
                        playPositionalSound(0x1D0, frag->position, 0);
                        motion->state = bouncingState;
                    } } while (0);
                    frag->angle = -frag->angle - bounceOffset + restAngle;
                    motion->vel = -(motion->vel * damping);
                    if (motion->vel < minVel) {
                        motion->state = 4;
                        frag->angle = restAngle;
                    }
                }
            if (--substeps != 0) goto update;
        }
        buildObjectPoseMatrix(&frag->angle, frag->poseMatrix, frag->position);
        break;
    }
}
