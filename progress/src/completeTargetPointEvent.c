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

M2C_UNK queueSoundWithPan(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK playPositionalSound(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK advancePlacementCounter();                            /* extern */
M2C_UNK visitActivePointLists(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK setGameFlag(M2C_UNK);                     /* extern */
extern M2C_UNK D_248C7C;

/* When the target's state field at 0x7A is 1, plays the completion sounds at its position, sets game flag 0xA7 and moves the state to 0x7F. */ void completeTargetPointEvent(void *owner) {
    void *targetPos;
    void *target;

    target = M2C_FIELD(owner, void **, 8);
    if (M2C_FIELD(target, s16 *, 0x7A) == 1) {
        targetPos = target + 0x24;
        advancePlacementCounter();
        visitActivePointLists(2, &D_248C7C);
        queueSoundWithPan(0x1D, 0x3F, 0x7FFF);
        playPositionalSound(-1, targetPos, 0);
        playPositionalSound(0x165, targetPos, 0);
        setGameFlag(0xA7);
        M2C_FIELD(target, s16 *, 0x7A) = 0x7F;
    }
}
