typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[0xC]; s16 x; s16 y; s16 z; u16 range; } Def8024B4B0;
typedef struct { s32 unk0; s32 delay; s32 count; } Anim8024B4B0;
typedef struct { s32 frame; u8 pad[0xC]; Anim8024B4B0 *anim; } Part8024B4B0;
typedef struct { u32 state; s32 timer; } State8024B4B0;
typedef struct { u8 pad0[0x24]; V3 pos; u8 pad30[4]; f32 mtx[9]; V3 origin; Def8024B4B0 *def; Part8024B4B0 *part; State8024B4B0 *state; } Obj8024B4B0;
typedef struct { u8 pad[8]; Obj8024B4B0 *obj; } Arg8024B4B0;
extern s32 gFragDecaySteps;
extern V3 stepperSoundOrigin;
void playPositionalSound(s16, s32, s32);
f32 vecDistance(V3 *, V3 *);
void mtxMulPoint(f32, f32, f32, void *, void *);

/* Updates a stepper object's animation state machine from its distance to the stepper sound position: plays the open and close sounds and winds the animation frame forward or back. */ void updateStepperAnimState(Arg8024B4B0 *arg0) {
    Obj8024B4B0 *obj = arg0->obj;
    State8024B4B0 *stepState = obj->state;
    Part8024B4B0 *part = obj->part;
    Def8024B4B0 *def = obj->def;
    Anim8024B4B0 *anim = part->anim;
    V3 p;
    f32 distToStepper;

    mtxMulPoint(def->x, def->y, def->z, &p, obj->mtx);
    p.x += obj->origin.x;
    p.y += obj->origin.y;
    p.z += obj->origin.z;
    distToStepper = vecDistance(&stepperSoundOrigin, &p);
    switch (stepState->state) {
    case 0:
        if (distToStepper < obj->def->range * *(f32 *)0x202E60) {
            stepState->state = 1;
            stepState->timer = 0;
            playPositionalSound(0x136, (s32)&obj->pos, 0);
        }
        break;
    case 1:
        if (distToStepper < obj->def->range * *(f32 *)0x202E64) {
            stepState->timer -= gFragDecaySteps;
            if (stepState->timer <= 0) {
                part->frame += gFragDecaySteps;
                stepState->timer = anim->delay;
            }
            if (part->frame >= anim->count - 1) {
                part->frame = anim->count - 1;
                stepState->state = 2;
            }
        } else {
            stepState->state = 3;
            stepState->timer = 0;
        }
        break;
    case 2:
        if (obj->def->range * *(f32 *)0x202E68 < distToStepper) {
            stepState->state = 3;
            stepState->timer = 0;
            playPositionalSound(0x137, (s32)&obj->pos, 0);
        }
        break;
    case 3:
        if (obj->def->range * *(f32 *)0x202E6C < distToStepper) {
            stepState->timer -= gFragDecaySteps;
            if (stepState->timer <= 0) {
                part->frame -= gFragDecaySteps;
                stepState->timer = anim->delay;
            }
            if (part->frame <= 0) {
                part->frame = 0;
                stepState->state = 0;
            }
        } else {
            stepState->state = 1;
            stepState->timer = 0;
        }
        break;
    }
}
