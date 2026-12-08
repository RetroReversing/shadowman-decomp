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
extern u16 D_80036270;
extern void *D_8007AFF8;
extern s32 jtbl_2153C0;

struct __rows___base_jtbl_2153C0_4 { struct { s32 m0; } e[1]; };
s32 func_8028C94C(void) {
    s32 *__base_jtbl_2153C0;
    s32 temp_a1;
    s32 temp_v0;
    u16 temp_v0_2;
    u16 temp_v1;

    temp_v0_2 = *(((*(u16 *)((s8 *)D_8007AFF8 + 0x9A)) * 6) + &D_80036270);
    (*(u16 *)((s8 *)D_8007AFF8 + 0x9E)) = temp_v0_2;
    if ((s16) temp_v0_2 == -1) {
        (*(u16 *)((s8 *)D_8007AFF8 + 0x9A)) = 0U;
        (*(u16 *)((s8 *)D_8007AFF8 + 0x9E)) = (u16) D_80036270;
    }
    temp_v1 = (*(volatile u16 *)((s8 *)D_8007AFF8 + 0x9A));
    (*(volatile u16 *)((s8 *)D_8007AFF8 + 0xA0)) = (u16) (*(u16 *)((s8 *)((temp_v1 * 6) + &D_80036270) + 2));
    __repair_rows: { temp_a1 = (s16) (*(u16 *)((s8 *)D_8007AFF8 + 0x9E)); }
if (0) { do { goto __repair_rows; } while (0); }
    (*(u16 *)((s8 *)D_8007AFF8 + 0x9A)) = (u16) ((*(u16 *)((s8 *)D_8007AFF8 + 0x9A)) + 1);
    temp_v0 = (u32) temp_a1 < 6U;
    (*(u16 *)((s8 *)D_8007AFF8 + 0xA2)) = (u16) (*(u16 *)((s8 *)((temp_v1 + (temp_v1 * 5)) + &D_80036270) + 4));
    if (temp_v0 != 0) {
        __base_jtbl_2153C0 = &jtbl_2153C0;
        return (((struct __rows___base_jtbl_2153C0_4 *)__base_jtbl_2153C0)->e[temp_a1].m0);
    }
    return temp_v0;
}
