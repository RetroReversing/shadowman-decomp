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

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x10, 0x20, 0x24, 0x28, 0x2c], gap at: 0x14. */
typedef struct { unsigned char pad_0[12]; float field_C; float field_10; float field_14; unsigned char pad_18[52]; float field_4C; float field_50; float field_54; } __repair_record_temp_v0;
/* Allocates a particle of the given kind at (x, y, z) and sets its two fade/scale values from the table constants. */ void spawnVectorParticle(s32 kind, f32 x, f32 y, f32 z) {
    f32 fadeValue;
    void *particle;

    particle = allocParticle(kind, 0, D_80036D88);
    if (particle != NULL) {
        ((__repair_record_temp_v0*)particle)->field_C = x;
        ((__repair_record_temp_v0*)particle)->field_10 = y;
        ((__repair_record_temp_v0*)particle)->field_14 = z;
        ((__repair_record_temp_v0*)particle)->field_4C = (f32) *(f32 *)0x21595C;
        fadeValue = *(f32 *)0x215960;
        ((__repair_record_temp_v0*)particle)->field_54 = fadeValue;
        ((__repair_record_temp_v0*)particle)->field_50 = fadeValue;
    }
}
