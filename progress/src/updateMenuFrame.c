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

M2C_UNK advanceFrameTimers();                            /* extern */
M2C_UNK readControllerInput();                            /* extern */
M2C_UNK updateMenuCursor();                            /* extern */
M2C_UNK func_8025E214();                            /* extern */
extern M2C_UNK D_25D6EC;
extern M2C_UNK D_25E928;
extern s8 gDrainFramesRequested;
extern s32 gInputPressed;
extern M2C_UNK *gSpeechScriptBase;
extern M2C_UNK *D_80074C44;

/* Runs one menu frame: reads input and updates timers and cursor, and on the 0x2000 button sets the next menu state. */ void updateMenuFrame(void) {
    readControllerInput();
    advanceFrameTimers();
    updateMenuCursor();
    func_8025E214();
    if (gInputPressed & 0x2000) {
        D_80074C44 = &D_25D6EC;
        gDrainFramesRequested = 1;
        gSpeechScriptBase = &D_25E928;
    }
}
