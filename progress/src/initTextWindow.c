#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct { u8 pad[0x3A]; } Obj;
typedef struct { u8 pad[8]; s32 field8; } Arg;
void resetTextNode();
s32 findActiveTextLine();
extern Obj gTextWindow;
/* Starts the shared text window on textLine, picking the active line when none is set yet, and resets its scroll and timing state. */ void initTextWindow(Arg *textLine) {
    s32 lineIndex = textLine->field8;
    Obj *window;
    if (lineIndex == 0) {
        textLine->field8 = findActiveTextLine(textLine);
    }
    window = &gTextWindow;
    *(s16 *)((u8 *)window + 0x34) = 0;
    *(void **)((u8 *)window + 0x30) = textLine;
    *(s32 *)((u8 *)window + 0x28) = 0;
    *(s32 *)((u8 *)window + 0x2C) = 0;
    *(s16 *)((u8 *)window + 0x36) = 0x1A0;
    *(s16 *)((u8 *)window + 0x38) = 0;
    resetTextNode((s32)window, textLine);
}
