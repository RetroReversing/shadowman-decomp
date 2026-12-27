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

M2C_UNK drawObjectModel(void *, M2C_UNK);             /* extern */
M2C_UNK setupObjectLighting(void *);                      /* extern */
M2C_UNK pushMatrixStack(s32);                         /* extern */
M2C_UNK popMatrixStack(s32);                         /* extern */
M2C_UNK concatTransforms(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK buildObjectPoseMatrixAlt(s32, f32 *, s32);             /* extern */
extern s32 gGlowEffectHandle;
extern void *D_80045978;
extern s32 stepHeightState;
extern s32 gPlayerMotion;
extern void *D_8007B1D0;

typedef struct { unsigned char pad_0[24]; int field_18; int field_1C; float field_20; float field_24; float field_28; float field_2C; float field_30; unsigned char pad_34[48]; void * field_64; unsigned char pad_68[24]; int field_80; } __repair_record_temp_s1;
/* Refreshes the player object's pose and lighting each frame, then sends it through the same glow and draw helpers as the other objects. */
void updatePlayerObject(void) {
    void **__base_D_8007B1D0;
    s32 *__base_D_8005EA2C;
    f32 v[12];
#define sp10 v[0]
#define sp20 v[4]
#define sp30 (&v[8])
    f32 *temp_a0;
    f32 *temp_s2;
    f32 temp_fv0f;
    void *player;

    __base_D_8007B1D0 = &D_8007B1D0;
    if ((*__base_D_8007B1D0) != NULL) {
        player = M2C_FIELD(D_8007B1D0, void **, 8);
        ((__repair_record_temp_s1*)player)->field_18 = 0;
        ((__repair_record_temp_s1*)player)->field_1C = 0;
        ((__repair_record_temp_s1*)player)->field_20 = (f32) *(f32 *)0x214ED4;
        buildObjectPoseMatrixAlt(player + 0x18, &sp10, gPlayerMotion + 0x24);
        ((__repair_record_temp_s1*)player)->field_24 = (f32) *(f32 *)0x214ED8;
        ((__repair_record_temp_s1*)player)->field_28 = (f32) *(f32 *)0x214EE0;
        ((__repair_record_temp_s1*)player)->field_2C = (f32) *(f32 *)0x214EDC;
        sp30[1] = ((__repair_record_temp_s1*)player)->field_24;
        sp30[2] = ((__repair_record_temp_s1*)player)->field_28;
        sp30[3] = ((__repair_record_temp_s1*)player)->field_2C;
        temp_fv0f = ((__repair_record_temp_s1*)player)->field_30;
        if (temp_fv0f != *(f32 *)0x214EE4) {
            sp10 *= temp_fv0f;
            sp20 *= ((__repair_record_temp_s1*)player)->field_30;
            sp30[0] *= ((__repair_record_temp_s1*)player)->field_30;
        }
        temp_s2 = player + 0x34;
        concatTransforms(M2C_FIELD(D_80045978, s32 *, 0x40) + 0x400, &sp10, temp_s2);
        if (M2C_FIELD(((__repair_record_temp_s1*)player)->field_64, u16 *, 0x3C) & 8) {
            setupObjectLighting(player);
        }
        __base_D_8005EA2C = &stepHeightState;
        pushMatrixStack((*__base_D_8005EA2C) + 0x3C);
        temp_a0 = (*__base_D_8005EA2C) + 0x3C;
        concatTransforms(temp_a0, temp_s2, temp_a0);
        gGlowEffectHandle = ((__repair_record_temp_s1*)player)->field_80;
        drawObjectModel(player, 1);
        popMatrixStack((*__base_D_8005EA2C) + 0x3C);
    }
}
