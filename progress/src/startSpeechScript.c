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

M2C_UNK func_8022EC80();                            /* extern */
void requestGeometryClear(void);
extern M2C_UNK D_2D810C;
extern s8 gDrainFramesRequested;
extern M2C_UNK *gSpeechScriptBase;

/* Starts the speech script at its fixed data block and requests a frame drain. */
void startSpeechScript(void) {
    func_8022EC80();
    requestGeometryClear();
    gDrainFramesRequested = 1;
    gSpeechScriptBase = &D_2D810C;
}
