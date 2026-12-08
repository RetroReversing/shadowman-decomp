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

extern int D_8007E03C;
extern int D_8007E038;
extern int D_8007E050;
extern int D_8007E048;
extern int D_8007DC10;
extern signed char D_8007DC14;
extern int D_8007E04C;
extern unsigned short D_8007E026;
extern unsigned int D_8007E030;
extern unsigned char D_8007E018;
s32 func_80116D80();
s32 func_802D9EC4();
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80116EB0();
s32 func_80229470();
s32 func_802DA5CC();
s32 func_802DA6E0();
extern char D_80046380[];
extern s8 D_8004638C;
extern char D_8005901C[];
extern void *D_8007DB68;
extern s8 D_8007DC29;
extern char D_8007DC30[];
extern s32 jtbl_2D7078;
extern s32 jtbl_2D7090;

s32 func_802DA2BC(void *arg0) {
    s32 sp10;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    u16 temp_v0_4;
    u32 temp_v1;
    u32 temp_v1_2;

    temp_v0 = M2C_FIELD(D_8007DB68, s32 *, 8) + 0x3E8;
    D_8007E03C = temp_v0;
    D_8007E038 = temp_v0;
    D_8007E050 = (s32) (M2C_FIELD(D_8007DB68, s32 *, 8) + 0x528);
    D_8007E048 = (s32) (M2C_FIELD(D_8007DB68, s32 *, 8) + 0x488);
    D_8007DC10 = 0;
    D_8007DC14 = 0;
    D_8007E04C = (s32) (M2C_FIELD(D_8007DB68, s32 *, 8) + 0x4B0);
    func_80116EB0(D_8005901C, D_80046380, 1, &D_8007E038);
    func_80116D80(D_8007DC30, &sp10, 1);
    temp_v0_2 = func_802D9EC4(sp10);
    D_8004638C = 0;
    temp_v1_2 = temp_v0_2 - 2;
    if (temp_v1_2 < 6U) {
        return *(s32 *)((temp_v1_2 * 4) + &jtbl_2D7078);
    }
    func_802DA5CC(0);
    D_8007DC29 = 0;
    do {
        temp_v0_3 = func_802DA6E0();
        temp_v1 = temp_v0_3 - 2;
    } while (temp_v0_3 == 1);
    if (temp_v1 < 6U) {
        return *(s32 *)((temp_v1 * 4) + &jtbl_2D7090);
    }
    if ((D_8007E026 == 0) || ((u32) D_8007E030 < 0x4900U)) {
        if (D_8007E018 == 0) {
            func_80229470(M2C_FIELD(D_8007DB68, s32 *, 8) + 0x410);
            temp_v0_4 = M2C_FIELD(arg0, u16 *, 0x34);
            M2C_FIELD(arg0, u16 *, 0x34) = (u16) (temp_v0_4 + 1);
            *(s32 *)(arg0 + ((s32) (temp_v0_4 << 0x10) >> 0xE)) = M2C_FIELD(D_8007DB68, s32 *, 4);
        }
    }
    D_8007DC29 = 1;
    return 1;
}
