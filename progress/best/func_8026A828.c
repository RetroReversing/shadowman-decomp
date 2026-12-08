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

extern unsigned char D_8005EA0F;
extern int D_8005EA0C;
s32 func_8021DD0C();
void func_80230D88();
void func_80239398();
void * func_8023A1D0();
char * func_8023C3E0();
s32 func_80261408();
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80231380();
s32 func_8023B094();
s32 func_8023B104();
extern char D_200468[];
extern char D_203A10[];
extern char D_25B6C0[];
extern s32 D_8002C1B0;
extern char D_80075B40[];
extern char D_8007DB78[];
extern s32 jtbl_20E290;

void *func_8026A828(void *arg0, void *arg1, s32 arg2, s16 arg3, s32 arg4) {
    s32 unset_v0;
    s32 temp_a0;
    s32 temp_v0_2;
    s8 *temp_v0;
    u16 *temp_s0_3;
    u16 temp_a1;
    u16 temp_v0_3;
    u32 temp_v1;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v1_2;

    temp_v0 = func_8023C3E0();
    M2C_FIELD(temp_v0, s32 *, 0x84) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(temp_v0, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(temp_v0, f32 *, 0x2C) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_v0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 4);
    temp_v1 = arg2 - 2;
    M2C_FIELD(temp_v0, u8 *, 0x70) = 0xFF;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x68) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x72) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 8);
    if (temp_v1 < 0x1DU) {
        return *(s32 *)((temp_v1 * 4) + &jtbl_20E290);
    }
    temp_s0 = (arg2 * 0x2C) + D_203A10;
    temp_v0_2 = func_8021DD0C(M2C_FIELD(temp_s0, s32 *, 0), M2C_FIELD(temp_s0, s16 *, 6));
    M2C_FIELD(temp_v0, s32 *, 0x80) = temp_v0_2;
    D_8002C1B0 = temp_v0_2;
    M2C_FIELD(temp_v0, s32 **, 0x64) = func_8023A1D0(M2C_FIELD(temp_s0, s32 *, 0), (s32) M2C_FIELD(temp_s0, s16 *, 4));
    M2C_FIELD((arg4 + D_8007DB78), s8 *, 0x2C) = 0;
    temp_s0_2 = (arg2 * 0x2C) + D_203A10;
    temp_a1 = M2C_FIELD(temp_s0_2, u16 *, 0x18);
    if (!(temp_a1 & 0xC)) {
        temp_v1_2 = M2C_FIELD(temp_v0, s32 **, 0x64);
        M2C_FIELD(temp_v1_2, u16 *, 0x3C) &= 0xFFF7;
    }
    temp_a0 = M2C_FIELD(temp_s0_2, s32 *, 8);
    M2C_FIELD(temp_v0, s16 *, 0x7E) = (s16) (temp_a1 & 0xFFFE);
    M2C_FIELD(temp_v0, s16 *, 0x7A) = arg3;
    M2C_FIELD(temp_v0, f32 *, 0x30) = *(f32 *)(f32 *)0x20E30C;
    M2C_FIELD(temp_v0, u8 *, 0x71) = (u8) D_8005EA0F;
    if (temp_a0 != 0) {
        M2C_FIELD(temp_v0, s32 *, 0x68) = func_8023B104(temp_a0, temp_a1);
    }
    temp_a0_2 = M2C_FIELD(temp_v0, s32 **, 0x64);
    func_80231380(temp_a0_2, temp_a0_2 + 0xC);
    M2C_FIELD(temp_v0, u8 *, 0x71) = (u8) D_8005EA0F;
    func_8023B094(temp_v0);
    func_80239398(*(s32 *)((D_8005EA0C * 4) + func_80261408()), (s32) temp_v0, arg2, (s32) &D_25B6C0, 2);
    M2C_FIELD(temp_v0, s32 **, 0x88) = (void *) unset_v0;
    M2C_FIELD(unset_v0, s32 **, 0xC) = temp_s0_2;
    if (-1 != -1) {
        temp_s0_3 = (arg4 * 2) + D_80075B40;
        temp_v0_3 = *(u16 *)*((-1 * 0xC) + D_200468);
        *temp_s0_3 = temp_v0_3;
        func_80230D88(temp_v0_3 & 0xFFFF);
        func_80230D88((s16) *temp_s0_3);
    } else {
        *(s32 *)((arg4 * 2) + D_80075B40) = 0xFFFF;
    }
    return M2C_FIELD(temp_v0, s32 **, 0x88);
}
