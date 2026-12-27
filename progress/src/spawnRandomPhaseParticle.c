/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 randomInt(void);
void *allocParticle();
extern char D_80036CA0[];

typedef struct { unsigned char pad_0[12]; float field_C; unsigned char pad_10[92]; int field_6C; } __repair_record_temp_v0;
typedef struct { unsigned char pad_0[80]; float field_50; float field_54; } __repair_record_temp_v0_;

/* Allocates a particle of the given kind and gives it a random phase in 0..3
 * plus two fixed parameters. Returns the particle, or NULL if none was free. */
void *spawnRandomPhaseParticle(s32 kind) {
    s32 phaseRoll;
    s32 roll;
    void *particle;

    particle = allocParticle(kind, 0, D_80036CA0);
    if (particle != NULL) {
        ((__repair_record_temp_v0*)particle)->field_6C = 0;
        ((__repair_record_temp_v0*)particle)->field_C = (f32) *(f32 *)0x215E9C;
        roll = randomInt();
        phaseRoll = roll;
        if (phaseRoll < 0) {
            roll = phaseRoll + 3;
        }
        ((__repair_record_temp_v0_*)particle)->field_54 = M2C_BITWISE(f64, (f32) (phaseRoll - ((roll >> 2) * 4)));
        ((__repair_record_temp_v0_*)particle)->field_50 = *(f32 *)0x215EA0;
    }
    return particle;
}
