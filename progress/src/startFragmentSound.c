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

M2C_UNK playPositionalSound(M2C_UNK, s32, M2C_UNK);       /* extern */
extern s32 gFragmentSoundActive;

/* Plays the fragment's sound (no id remap) at the position stored behind its pointer at offset 8, then flags the fragment sound active. */
void startFragmentSound(void *fragment) {
    playPositionalSound(-1, M2C_FIELD(fragment, s32 *, 8) + 0x24, 0);
    gFragmentSoundActive = 1;
}
