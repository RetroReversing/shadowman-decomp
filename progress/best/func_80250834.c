/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80254840(void *, s32);                 /* extern */
extern s32 jtbl_2031E8;

struct __rows___base_jtbl_2031E8_4 { struct { s32 m0; } e[1]; };
s32 func_80250834(void *arg0) {
    s32 var_a1;
    u32 *temp_s0;
    u32 temp_v1;
    void *temp_s1;
    s32 *__base_jtbl_2031E8;

    __base_jtbl_2031E8 = &jtbl_2031E8;

    temp_s1 = (*(s32 **)((s8 *)arg0 + 8));
    temp_s0 = (*(u32 **)((s8 *)temp_s1 + 0x6C));
    var_a1 = 0x471C4000;
    if ((((u32) (*temp_s0 - 4) < 3U))) {
        if ((*(s16 *)((s8 *)arg0 + 0x14)) == 0xF1) {
            var_a1 = 0x47AFC800;
        }
        func_80254840(temp_s1, var_a1);
    }/*__repair_loop_weight*/do {
    temp_v1 = *temp_s0;} while (0);
    if (temp_v1 < 7U) {
        return (((struct __rows___base_jtbl_2031E8_4 *)__base_jtbl_2031E8)->e[temp_v1].m0);
    }
    return ((u32) (*temp_s0 - 1) < 3U == 0) ? func_80254840(temp_s1, 0x471C4000) : (u32) (*temp_s0 - 1) < 3U;
}
