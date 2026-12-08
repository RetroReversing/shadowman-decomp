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

u32 func_80113AD0(void); /* matched callee */
s32 func_8022DEA0(void); /* matched callee */
f32 func_8022EC3C(f32); /* matched callee */
void func_802397D0(f32 *); /* matched callee */
void func_8023981C(f32 *); /* matched callee */
void func_8023E724(void *, s32, void *, void *); /* matched callee */
void func_802601CC(void); /* matched callee */
void func_8026413C(s32); /* matched callee */
int func_80268AF8(int); /* matched callee */
void func_8026CB44(void *, s8); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
extern M2C_UNK D_8002DBD0;
extern u8 D_8007DB78[];
extern M2C_UNK jtbl_20E360;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x140, 0x144, 0x148, 0x14c, 0x150, 0x154, 0x158, 0x15c, 0x160, 0x164, 0x170, 0x174, 0x178, 0x17c, 0x180, 0x184], gap at: 0x168. */
void *func_8026BA68(s32 arg0) {
    s32 var_v0;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(((arg0 * 0x10) + &D_8002DBD0), s32 *, 4) - 2;
    if (temp_v1 < 0x1DU) {
        return *(s32 *)((temp_v1 * 4) + &jtbl_20E360);
    }
    var_v0 = arg0 * 4;
    if (!(M2C_FIELD((arg0 + D_8007DB78), u8 *, 0x2C) & 1)) {
        var_v0 = (s32) (var_v0 + D_8007DB78);
        M2C_FIELD(var_v0, f32 *, 0x40) = (f32) (M2C_FIELD(var_v0, f32 *, 0x40) + M2C_FIELD(D_8007DB78, f32 *, 0x14));
    }
    return (void *) var_v0;
}
