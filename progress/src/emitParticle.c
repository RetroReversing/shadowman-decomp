/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void *allocParticle();
extern char D_80036D30[];

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x10, 0x20, 0x24, 0x28, 0x2c], gap at: 0x14. */
/* Spawns one particle at spawnPos with spawnVel, drag, speed, kind, size and flags; returns it, or NULL if the pool is empty. */ void *emitParticle(s32 spawnPos, s32 spawnVel, f32 drag, f32 speed, f32 arg4_in, s32 kind, f32 size, s32 flags) {
  f32 arg4;
    f32 temp_fv0f;
    void *temp_v0;
    f32 temp;
    f32 temp2;
  arg4 = arg4_in;
  arg4_in = 0;

    temp_v0 = allocParticle(spawnPos, spawnVel, D_80036D30);
    if (temp_v0 != NULL) {
        (*(s32 *)((s8 *)temp_v0 + 0x6C)) = 7;
        (*(f32 *)((s8 *)temp_v0 + 0x5C)) = drag;
        (*(f32 *)((s8 *)temp_v0 + 0xC)) = arg4;
        temp2 = *(f32 *)0x215BB0;
        temp = temp2;
        temp_fv0f = temp;
        temp = *(f32 *)0x215BB4;
        (*(f32 *)((s8 *)temp_v0 + 0x58)) = size;
        (*(s8 *)((s8 *)temp_v0 + 0x72)) = (s8) flags;
        { (*(f32 *)((s8 *)temp_v0 + 0x54)) = temp_fv0f; }
        { (*(f32 *)((s8 *)temp_v0 + 0x50)) = temp_fv0f; }
        (*(f32 *)((s8 *)temp_v0 + 0x4C)) = temp;
        (*(volatile f32 *)((s8 *)temp_v0 + 0x4C)) = arg4;
        (*(volatile f32 *)((s8 *)temp_v0 + 0x54)) = speed;
        (*(volatile f32 *)((s8 *)temp_v0 + 0x50)) = speed;
        (*(s32 *)((s8 *)temp_v0 + 0x6C)) = kind;
    }
    return temp_v0;
}
