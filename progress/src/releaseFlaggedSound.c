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

M2C_UNK releaseSoundEntry(s32);                         /* extern */
M2C_UNK advancePlacementCounter(void *);                      /* extern */
s32 gameFlagIsSet(M2C_UNK);                         /* extern */

/* When game flag 0xA7 is set, releases the owner's sound entry and clears its slot, then runs the owner's follow-up cleanup. */ void releaseFlaggedSound(void *owner) {
    s32 soundEntry;
    void *soundSlot;

    if (gameFlagIsSet(0xA7) != 0) {
        soundSlot = M2C_FIELD(M2C_FIELD(owner, void **, 8), void **, 0x6C);
        soundEntry = M2C_FIELD(soundSlot, s32 *, 4);
        if (soundEntry != 0) {
            releaseSoundEntry(soundEntry);
            M2C_FIELD(soundSlot, s32 *, 4) = 0;
        }
        advancePlacementCounter(owner);
    }
}
