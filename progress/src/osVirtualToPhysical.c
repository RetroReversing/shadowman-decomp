/* Partial candidate from function #85899348443 in project #20; rechecked locally. */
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

s32 func_80118480();                                /* extern */

/* Translates a KSEG0/KSEG1 virtual address to a physical address; other addresses go to func_80118480. */ s32 osVirtualToPhysical(s32 virtualAddr) {

    if (virtualAddr < 0) {
        if ((u32) virtualAddr <= 0x9FFFFFFFU) {
            return virtualAddr & 0x1FFFFFFF;
        }
        goto block_4;
    }
block_4:
    return ((u32) (virtualAddr + 0x60000000) <= 0x1FFFFFFFU) ? virtualAddr & 0x1FFFFFFF : func_80118480();
}
