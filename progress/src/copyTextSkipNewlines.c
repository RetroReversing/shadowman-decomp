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

/* Copies a NUL-terminated string from src to dst, dropping carriage returns and newlines. Returns the source position after the copy. */
u8 *copyTextSkipNewlines(u8 *dst, u8 *src) {
    u8 ch;
    u8 *out;
    u8 *in;
    u8 cur;

    out = dst;
    in = src;
    do { cur = *in; } while (0);
    if (cur != 0) {
        for (;;) {
            do { ch = cur & 0xFF; } while (0);
            in += 1;
            if (ch != 0xA) {
                if (ch != 0xD) {
                    *out = cur;
                    do { do { do { cur = *in; } while (0); } while (0); } while (0);
                    out += 1;
                    if (cur != 0) {
                        continue;
                    }
                }
            }
            break;
        }
    }
    *out = 0;
    return in;
}
