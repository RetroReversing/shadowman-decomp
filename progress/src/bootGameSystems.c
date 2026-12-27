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

M2C_UNK initAssetLoader();                            /* extern */
M2C_UNK initGfxTaskQueue();                            /* extern */
M2C_UNK initIoThread();                            /* extern */
M2C_UNK initDmaManager();                            /* extern */
M2C_UNK audioInit();                            /* extern */
M2C_UNK func_80115EA0(M2C_UNK);                     /* extern */
M2C_UNK setViCurrentContext(M2C_UNK *);                   /* extern */
M2C_UNK func_8021D5A0(s32);                         /* extern */
M2C_UNK initPackedFileState();                            /* extern */
M2C_UNK initAnimCache();                            /* extern */
M2C_UNK initBlobPool();                            /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
extern M2C_UNK D_80027940;

/* Boot sequence: sets up the video and I/O subsystems, initialises the asset, audio, animation and blob systems, then enters the main frame loop (func_8021D5A0), which does not return. */ void bootGameSystems(s32 arg0) {
    func_80115EA0(0xFE);
    setViCurrentContext(&D_80027940);
    osViBlack(1);
    initGfxTaskQueue();
    initIoThread();
    initDmaManager();
    initAssetLoader();
    audioInit();
    initAnimCache();
    initBlobPool();
    initPackedFileState();
    func_8021D5A0(arg0);
}
