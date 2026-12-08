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

extern M2C_UNK D_80061990;
extern void *D_800619B0;

void func_802366D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a3;
    u16 temp_v0;
    void *var_v1;

    var_v1 = D_800619B0;
    var_a3 = 0;
    if (var_v1 != &D_80061990) {
for (;;)
{
        if ((M2C_FIELD(var_v1, s32 *, 0xC) == arg2) && (M2C_FIELD(var_v1, s32 *, 0x10) == arg0) && (M2C_FIELD(var_v1, s16 *, 0x14) == arg1)) {
            var_a3 = 1;
        } else {
            var_v1 = M2C_FIELD(var_v1, void **, 0);
            if (var_v1 != &D_80061990) {
                continue;
            }
        }
break;
}
    }
    if (var_a3 == 1) {
        temp_v0 = M2C_FIELD(var_v1, u16 *, 0x16);
        if (temp_v0 != var_a3) {
            M2C_FIELD(var_v1, u16 *, 0x16) = (u16) (temp_v0 - 1);
        }
    }
}
