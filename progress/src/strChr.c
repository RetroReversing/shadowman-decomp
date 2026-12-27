/* identical to func_802A3D48 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #42949673429 in project #10; rechecked locally. */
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

/* Standard strchr: returns the first occurrence of ch in str, or NULL if absent. */ u8 *strChr(u8 *str, s32 ch) {
    s32 target;
    u8 *p;
    u8 c;

    p = str;
    c = *p;
    target = ch & 0xFF;
    if (c != target) {
loop_1:
        p += 1;
        if (c == 0) {
            return NULL;
        }
        c = *p;
        if (c == target) {
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return p;
        }
        do { goto loop_1; } while (0);
    }
    return p;
}
