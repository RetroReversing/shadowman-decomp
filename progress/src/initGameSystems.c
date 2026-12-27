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

M2C_UNK initFrameTaskBuffers();                            /* extern */
M2C_UNK allocBufferPair();                            /* extern */
M2C_UNK initControllerThread();                            /* extern */
M2C_UNK startMessageThread();                            /* extern */
M2C_UNK startAudioThread();                            /* extern */
M2C_UNK clearStartupSlotState();                            /* extern */
M2C_UNK readSpeechTags(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_2D810C;
extern M2C_UNK gSpeechTagBlock;
extern M2C_UNK *gSpeechScriptBase;

/* Startup init: points the speech script at its base, loads the speech tags, then sets up the controller thread, frame task buffers, buffer pair and the clearStartupSlotState state. */ void initGameSystems(void) {
    gSpeechScriptBase = &D_2D810C;
    readSpeechTags(&gSpeechTagBlock, 0xB4);
    initControllerThread();
    startAudioThread();
    startMessageThread();
    initFrameTaskBuffers();
    allocBufferPair();
    clearStartupSlotState();
}
