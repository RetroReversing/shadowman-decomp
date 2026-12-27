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

extern void *D_80073360;
extern s8 levelTargetMode;

/* Sets the level target's two slot fields to 0xE/0xF, swapped to 0xF/0xE when the mode is 3 or negative, and sets the flag at +4 to match. */
void setLevelTargetSlotPair(void) {
    void *slots;

    slots = M2C_FIELD(M2C_FIELD(D_80073360, void **, 8), void **, 0x6C);
    if ((levelTargetMode == 3) || (levelTargetMode < 0)) {
        *M2C_FIELD(slots, s32 **, 8) = 0xE;
        *M2C_FIELD(slots, s32 **, 0xC) = 0xF;
        M2C_FIELD(slots, s32 *, 4) = 0;
        return;
    }
    *M2C_FIELD(slots, s32 **, 8) = 0xF;
    *M2C_FIELD(slots, s32 **, 0xC) = 0xE;
    M2C_FIELD(slots, s32 *, 4) = 1;
}
