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

void *allocParticle(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern M2C_UNK splashVelocity;
extern M2C_UNK D_80036BF8;

typedef struct { f32 __repair_v[3]; } __repair_vec3;
typedef struct { float field_0; float field_4; float field_8; unsigned char pad_C[68]; float field_50; float field_54; int field_58; unsigned char pad_5C[16]; int field_6C; unsigned char pad_70[2]; unsigned char field_72; } __repair_record_temp_v0;

/* Spawns a splash particle at the centre of the clip area and sets its start position and flags. */
void *spawnClipCenterSplash(void) {
    f32 fieldValue;
    void *particle;

    particle = allocParticle(&splashVelocity, 0, &D_80036BF8);
    if (particle != NULL) {
        ((__repair_record_temp_v0*)particle)->field_0 = (f32) ((u16) gfxClipWidth >> 1);
        ((__repair_record_temp_v0*)particle)->field_4 = (f32) ((u16) gfxClipHeight >> 1);
        fieldValue = *(f32 *)0x215E70;
        ((__repair_record_temp_v0*)particle)->field_8 = (f32) *(f32 *)0x215E6C;
        (*(__repair_vec3 *) ((s8 *) (particle) + 0xC)) = (*(__repair_vec3 *) ((s8 *) (particle) + 0));
        ((__repair_record_temp_v0*)particle)->field_6C = 0x22;
        ((__repair_record_temp_v0*)particle)->field_58 = 0;
        ((__repair_record_temp_v0*)particle)->field_50 = fieldValue;
        ((__repair_record_temp_v0*)particle)->field_54 = fieldValue;
        ((__repair_record_temp_v0*)particle)->field_72 = (u8) (M2C_FIELD(particle, const u8 *, 0x72) | 8);
    }
    return particle;
}
