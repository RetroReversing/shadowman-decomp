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

void *allocParticle();
extern char D_80036D88[];

typedef struct { unsigned char pad_0[12]; float field_C; float field_10; float field_14; unsigned char pad_18[52]; float field_4C; float field_50; float field_54; } __repair_record_temp_v0;
/* Allocates a particle for the water surface effects and sets its position and velocity from the table constants. */ void spawnWaterSurfaceParticle(s32 particleType) {
    f32 zeroValue;
    void *particle;

    particle = allocParticle(particleType, 0, D_80036D88);
    if (particle != NULL) {
        zeroValue = *(f32 *)0x21594C;
        ((__repair_record_temp_v0*)particle)->field_4C = (f32) *(f32 *)0x215948;
        ((__repair_record_temp_v0*)particle)->field_54 = zeroValue;
        ((__repair_record_temp_v0*)particle)->field_50 = zeroValue;
        ((__repair_record_temp_v0*)particle)->field_C = (f32) *(f32 *)0x215950;
        ((__repair_record_temp_v0*)particle)->field_10 = (f32) *(f32 *)0x215954;
        ((__repair_record_temp_v0*)particle)->field_14 = (f32) *(f32 *)0x215958;
    }
}
