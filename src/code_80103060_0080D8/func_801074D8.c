#include "decompdecomp_sync_cb5e42b88aae284348d3.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80117538 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

extern u8 D_8004B420[];

typedef struct {
    char pad0[0x1614];
    u16 m1C74;
} Rec_func_80117538_D_800639B0;
typedef struct {
    char pad0[0x1582];
    u8 m17CA;
    u8 m17CB;
} Rec_func_80117538_temp_v1_2;

s32 func_801074D8(void) {
    u8 *__base_D_800639B0;
char *__repair_addr;

    s32 temp_a2;
    s32 var_v0;
    u16 temp_v0;
    u16 temp_v1;
    u8 temp_v0_2;
    u8 temp_v0_3;
    void *temp_v1_2;

    __base_D_800639B0 = D_8004B420;
    temp_v1 = (((Rec_func_80117538_D_800639B0 *) __base_D_800639B0)->m1C74);
    temp_v0 = temp_v1 + 1;
    (((Rec_func_80117538_D_800639B0 *) __base_D_800639B0)->m1C74) = temp_v0;
    if ((s16) temp_v0 >= 0x1F) {
        (((Rec_func_80117538_D_800639B0 *) __base_D_800639B0)->m1C74) = 1U;
    }
    var_v0 = temp_v1 << 0x10;
    temp_a2 = var_v0 >> 0x10;
    temp_v1_2 = (temp_a2 * 4) + __base_D_800639B0;
    temp_v0_2 = (((Rec_func_80117538_temp_v1_2 *) temp_v1_2)->m17CA);
    if (temp_v0_2 != 0xFF) {
__repair_addr = (char *)(((temp_v0_2 * 0x10) + __base_D_800639B0));

        M2C_FIELD(__repair_addr, u8 *, 0x933) = 0xFF;
        (((Rec_func_80117538_temp_v1_2 *) temp_v1_2)->m17CA) = 0xFFU;
    }
    temp_v0_3 = (((Rec_func_80117538_temp_v1_2 *) temp_v1_2)->m17CB);
    if (temp_v0_3 != 0xFF) {
        M2C_FIELD(((temp_v0_3 * 0x10) + __base_D_800639B0), u8 *, 0x933) = 0xFF;
        (((Rec_func_80117538_temp_v1_2 *) temp_v1_2)->m17CB) = 0xFFU;
    }
    return temp_a2;
}

