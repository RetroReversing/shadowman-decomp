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

s32 playPositionalSound();
s32 triggerFragmentHit();
s32 func_8025B644();
extern s32 gPointBuckets;

/* Looks at the fragments in the impact point's bucket and triggers each type 0x14F fragment that is within the X threshold. Plays the sound when the fragment's owner flag is set. */
void triggerNearbyFragmentHits(void *impact) {
    f32 maxXDistance;
    void *other;
    void *point;
    void *fragment;

    func_8025B644();
    point = M2C_FIELD(impact, void **, 8);
    fragment = *(s32 *)*(s32 *)((M2C_FIELD(point, s8 *, 0x71) * 4) + gPointBuckets);
    if (fragment != NULL) {
        maxXDistance = *(f32 *)0x203318;
        do {
            if (M2C_FIELD(fragment, s16 *, 0x14) == 0x14F) {
                other = M2C_FIELD(fragment, void **, 8);
                if (fabsf(M2C_FIELD(point, f32 *, 0) - M2C_FIELD(other, f32 *, 0)) < maxXDistance) {
                    if (*M2C_FIELD(other, s32 **, 0x6C) == 1) {
                        playPositionalSound(0x1B7, other + 0x24, 0);
                    }
                    triggerFragmentHit(fragment);
                }
            }
            fragment = M2C_FIELD(fragment, void **, 0);
        } while (fragment != NULL);
    }
}
