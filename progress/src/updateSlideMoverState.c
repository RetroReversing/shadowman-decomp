#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playPositionalSound(M2C_UNK, void *, M2C_UNK);
M2C_UNK stopSoundHandle(s32);
void mtxMulPoint(f32, f32, f32, void *, void *);
M2C_UNK pushNearbyObjects(void *, f32);
extern s32 gSlideSoundHandle;
extern void *stepHeightState;
extern f32 gFragVelocityScale;

#define sp18 (*(f32 *)(sp + 0x0))
#define sp1C (*(f32 *)(sp + 0x4))
#define sp20 (*(f32 *)(sp + 0x8))
typedef struct { int value; } __repair_field_0;
/* Advances a slide mover's state machine: sets its speed when it starts, plays the slide sound once the actor is in place, then moves the actor along its path until it reaches the target. */ void updateSlideMoverState(void *mover) {
    u8 sp[16];
    s32 targetDist;
    s32 newDist;
    s32 stepDist;
    u32 stateId;
    void *slideState;
    void *actor;

    actor = M2C_FIELD(mover, void **, 8);
    slideState = M2C_FIELD(actor, void **, 0x6C);
    if (((__repair_field_0 *)slideState)->value != 3) {
        pushNearbyObjects(actor, 40000.0f);
    }
    stateId = ((__repair_field_0 *)slideState)->value;
    switch (stateId) {
    case 0:
        {
            f32 slideSpeed = (f32) M2C_FIELD(M2C_FIELD(actor, void **, 0x64), u16 *, 0x12) * *(f32 *)0x203378;
            M2C_FIELD(slideState, s32 *, 0x1C) = 0;
            ((__repair_field_0 *)slideState)->value = 3U;
            gSlideSoundHandle = -1;
            M2C_FIELD(slideState, s32 *, 0x20) = (s32) slideSpeed;
        }
        return;
    case 3:
        if (M2C_FIELD(actor, s16 *, 0x7A) == 1) {
            ((__repair_field_0 *)slideState)->value = 4U;
            playPositionalSound(0xF0, stepHeightState, 0);
            gSlideSoundHandle = playPositionalSound(-1, actor + 0x24, 1);
            return;
        }
        return;
    case 4:
        targetDist = M2C_FIELD(slideState, s32 *, 0x20);
        stepDist = (s32) -(gFragVelocityScale * *(f32 *)0x20337C);
        newDist = M2C_FIELD(slideState, s32 *, 0x1C) - stepDist;
        M2C_FIELD(slideState, s32 *, 0x1C) = newDist;
        if (newDist >= targetDist) {
            stepDist += newDist - targetDist;
            M2C_FIELD(slideState, s32 *, 0x1C) = targetDist;
            ((__repair_field_0 *)slideState)->value = 5U;
            if (gSlideSoundHandle != -1) {
                stopSoundHandle(gSlideSoundHandle);
                gSlideSoundHandle = -1;
            }
        }
        mtxMulPoint((f32) stepDist, 0, 0, &sp18, actor + 0x34);
        M2C_FIELD(actor, f32 *, 0x24) = (f32) (M2C_FIELD(actor, f32 *, 0x24) + sp18);
        M2C_FIELD(actor, f32 *, 0x28) = (f32) (M2C_FIELD(actor, f32 *, 0x28) + sp1C);
        M2C_FIELD(actor, f32 *, 0x2C) = (f32) (M2C_FIELD(actor, f32 *, 0x2C) + sp20);
        break;
    }
}
