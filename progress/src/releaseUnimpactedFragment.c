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

M2C_UNK playPositionalSound(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK releaseEntityObject(void *);                      /* extern */
M2C_UNK dispatchSlotHandler(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK recordObjImpact(s32, M2C_UNK);                /* extern */
s32 func_8026E67C(s32);                             /* extern */
extern u16 gEffectFlags;
extern M2C_UNK stepperSoundOrigin;

/* Releases a fragment whose id has no recorded impact, unless effect flag 4 is set. Plays the release sound, frees the object, dispatches slot handler 8 and records an impact with no target. */ void releaseUnimpactedFragment(void *fragment) {
    s32 fragmentId;

    fragmentId = M2C_FIELD(fragment, s32 *, 8);
    if (!(gEffectFlags & 4) && (func_8026E67C(fragmentId) == -1)) {
        playPositionalSound(0xEC, &stepperSoundOrigin, 0);
        releaseEntityObject(fragment);
        dispatchSlotHandler(8, 1);
        do { recordObjImpact(fragmentId, 0); } while (0);
    }
}
