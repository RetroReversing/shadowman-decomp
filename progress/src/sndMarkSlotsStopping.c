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

extern M2C_UNK gMusicState;
extern s32 soundSlotTable;

/* Marks playing or queued sound slots as stopping, then moves the music state from 1 to 3 once its 0x14 field is clear. */ void sndMarkSlotsStopping(void) {
    s32 *slot;
    s32 state;
    s32 index;

    slot = &soundSlotTable;
    index = 0;
    do {
        state = *slot;
        if ((state == 1) || (state == 6)) {
            *slot = 4;
        }
        index += 1;
        slot += 3;
    } while (index < 0x10);
    if ((M2C_FIELD(&gMusicState, s32 *, 0) == 1) && (M2C_FIELD(&gMusicState, s16 *, 0x14) == 0)) {
        M2C_FIELD(&gMusicState, s32 *, 0) = 3;
    }
}
