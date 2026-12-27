typedef struct { char pad[0x24]; f32 x; f32 y; f32 z; } S1;
typedef struct { f32 x; f32 y; f32 z; } V;
extern S1 levelTarget;
extern V D_8007BE68;

/* Moves the shared target offset (x and z) toward the level target: adds gain times the difference from the state's point to the level target. */ void accumulateTargetOffset(void *state) {
    volatile f32 sp[3];
    f32 gain;
    f32 a, b;
    S1 *p = *(S1 **)((char *)state + 8);

    a = levelTarget.x - p->x;
    sp[0] = a;
    gain = *(f32 *)0x2030F0;
    b = levelTarget.z - p->z;
    sp[2] = b;
    D_8007BE68.x = D_8007BE68.x + a * gain;
    D_8007BE68.z = D_8007BE68.z + b * gain;
}
