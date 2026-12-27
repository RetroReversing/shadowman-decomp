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

f32 headingBetween(void *, f32 *);                   /* extern */
M2C_UNK addPlayerHeading(f32);                         /* extern */
M2C_UNK turnPlayerToTarget(u8);                          /* extern */
extern void *gPlayerMotion;
extern void *gPlayerActor;

/* Turns the player toward its target when its facing falls outside the allowed window. */ void updatePlayerTargetTurn(void) {
    void **__base_D_8007AFF8;
    void **__base_D_8006A4FC;
    f32 sp10[3];
    f32 temp_fv0;
    f32 var_fv0f;

    __base_D_8007AFF8 = &gPlayerActor;
    sp10[0] = M2C_FIELD((*__base_D_8007AFF8), f32 *, 0x70);
    sp10[1] = M2C_FIELD((*__base_D_8007AFF8), f32 *, 0x74);
    sp10[2] = M2C_FIELD((*__base_D_8007AFF8), f32 *, 0x78);
    __base_D_8006A4FC = &gPlayerMotion;
    var_fv0f = (M2C_FIELD((*__base_D_8006A4FC), f32 *, 0x1C) - headingBetween((*__base_D_8006A4FC) + 0x24, sp10)) + *(f32 *)0x215404;
    if (var_fv0f < 0.0f) {
        var_fv0f += *(f32 *)0x215408;
    }
    temp_fv0 = *(f32 *)0x21540C;
    if (temp_fv0 < var_fv0f) {
        var_fv0f -= temp_fv0;
    }
    if ((var_fv0f < *(f32 *)0x215410) || (*(f32 *)0x215414 < var_fv0f)) {
        turnPlayerToTarget(M2C_FIELD((*__base_D_8007AFF8), u8 *, 0x3B));
        addPlayerHeading((f32) M2C_FIELD((*__base_D_8007AFF8), s8 *, 0x5C));
    }
}
