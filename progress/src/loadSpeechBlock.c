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

s32 readWordAt();
s32 getBlobEntrySize();
s32 requestAudioBlock();
s32 setPageTableEntryValue();
s32 osInvalDCache();

/* Loads one speech block: looks up its size and data offset in the blob table, requests a buffer of that size, invalidates it and copies the data in. Returns the buffer. */
s32 loadSpeechBlock(s32 *blob, s16 index) {
    s32 size;
    s32 dataAddr;
    s32 buf;

    size = getBlobEntrySize(blob, index);
    dataAddr = readWordAt(*blob + (index * 0xC)) + *blob;
    buf = requestAudioBlock(size, 0);
    osInvalDCache(buf, size);
    setPageTableEntryValue(buf, dataAddr + 8);
    return buf;
}
