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

extern s32 gFirstSlotReady;
extern s32 slotPhase;
extern s32 savedSlotValue;
extern s32 slotBaseValue;
extern s32 gLastReadySlot;

/* Marks the first slot ready, clears the last-ready slot, sets the slot phase to 2 and the saved value to the base value. */
void markFirstSlotReady(void) {
    gFirstSlotReady = 1;
    gLastReadySlot = 0;
    slotPhase = 2;
    savedSlotValue = slotBaseValue;
}
