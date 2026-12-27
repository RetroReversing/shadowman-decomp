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

s32 allocZeroed(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK loadBlobChunk(M2C_UNK, s32, s32, M2C_UNK *); /* extern */
s32 getBlobEntrySize();                                /* extern */
extern M2C_UNK gBlobSource;

/* Allocates a zeroed buffer sized for a blob table entry and queues that entry's chunk into it. */ s32 allocAndLoadBlobEntry(s32 blobTable, M2C_UNK entryIndex) {
    s32 buffer;

    buffer = allocZeroed(getBlobEntrySize(), 3, 0);
    loadBlobChunk(entryIndex, buffer, blobTable, &gBlobSource);
    return buffer;
}
