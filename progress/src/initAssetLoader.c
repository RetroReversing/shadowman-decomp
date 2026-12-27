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

s32 allocZeroed(M2C_UNK, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK initBlobDirectory();                            /* extern */
M2C_UNK createThread(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_100560;
extern M2C_UNK D_104500;
extern s32 rncHeader;
extern s32 D_8004ADDC;
extern s32 staticChunkTable;
extern s32 rncOutputSize;

/* Sets up the blob directory, starts the asset loader thread, and allocates the RNC decompression and chunk table buffers. */ void initAssetLoader(void) {
    initBlobDirectory();
    createThread(&D_104500, 0x200, 0x75, 2);
    rncHeader = allocZeroed(0x4200, 5, &D_100560);
    D_8004ADDC = allocZeroed(0x4200, 5, &D_100560);
    rncOutputSize = allocZeroed(0x314, 4, &D_100560);
    staticChunkTable = allocZeroed(0x800, 4, &D_100560);
}
