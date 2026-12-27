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

void *allocZeroed(M2C_UNK, M2C_UNK, M2C_UNK *);   /* extern */
s32 readWordAt(s32);                             /* extern */
M2C_UNK buildChunkTable(s32 *, s32, void *);          /* extern */
extern M2C_UNK D_100560;
extern M2C_UNK D_10056C;

/* Allocates the state block for one packed file entry, its two chunk buffers and its
   chunk table, then builds the table from the directory at romBase. */
s32 openPackedFile(s32 *romBase, s32 entryIndex) {
    void *state;

    state = allocZeroed(0x2C, 3, NULL);
    M2C_FIELD(state, s32 *, 8) = readWordAt(*romBase + (entryIndex * 0xC) + 4);
    M2C_FIELD(state, s32 *, 0xC) = 3;
    M2C_FIELD(state, s32 *, 4) = 0;
    M2C_FIELD(state, void **, 0x1C) = allocZeroed(0x4200, 5, &D_10056C);
    M2C_FIELD(state, void **, 0x20) = allocZeroed(0x4200, 5, &D_10056C);
    M2C_FIELD(state, void **, 0x28) = allocZeroed(0x314, 4, &D_100560);
    M2C_FIELD(state, s32 *, 0x24) = -1;
    M2C_FIELD(state, s32 *, 0x18) = 0;
    buildChunkTable(romBase, entryIndex, state);
    return (s32) state;
}
