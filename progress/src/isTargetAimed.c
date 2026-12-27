typedef struct { s32 flags; char pad[0x34]; s32 x; s32 z; } S;
typedef struct { char pad[0x10]; S *p; } T;
s32 angleDifferenceDeg(s32, s32);
extern f32 D_80075580;
extern f32 lockOnAimYaw;

/* Returns 1 if the target is within 40 degrees of the aim yaw on each axis it is locked to (flags 0x8 and 0x10), otherwise 0. */ s32 isTargetAimed(T *owner) {
    S *state = owner->p;
    if (state->flags & 8) {
        if (angleDifferenceDeg((s32)D_80075580, state->z) >= 0x29) return 0;
    }
    if (state->flags & 0x10) {
        if (angleDifferenceDeg((s32)lockOnAimYaw, 0x168 - state->x) >= 0x29) return 0;
    }
    return 1;
}
