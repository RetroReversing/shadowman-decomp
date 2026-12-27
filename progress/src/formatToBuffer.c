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

s32 formatPrintf();
extern char D_118728[];

/* printf-style formatting into buf: formats the variadic arguments with fmt, then NUL-terminates the output and returns the length written, or a negative value on error. */ s32 formatToBuffer(s32 buf, s32 fmt, ...) {
    char *__repair_ap;
    s32 written;

    __repair_ap = (char *) __builtin_next_arg(fmt);
    written = formatPrintf(D_118728, buf, fmt, __repair_ap);
    if (written >= 0) {
        *(s8 *)(buf + written) = 0;
    }
    return written;
}
