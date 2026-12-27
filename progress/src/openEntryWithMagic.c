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

s32 initRncDecoder(s32, M2C_UNK);                    /* extern */
M2C_UNK closeFile(s32);                         /* extern */
s32 readStreamU32(s32);                             /* extern */

/* Opens an entry of the archive and returns its decoder stream once the first word matches magic. Retries up to 100 times, closing each failed stream. */ s32 openEntryWithMagic(s32 archive, M2C_UNK entryIndex, s32 magic) {
    u32 attempt = 1;
    s32 stream;

    for (;;) {
        stream = initRncDecoder(archive, entryIndex);
        if (readStreamU32(stream) == magic) {
            return stream;
        }
        closeFile(stream);
        if (++attempt >= 100) {
            break;
        }
    }
}
