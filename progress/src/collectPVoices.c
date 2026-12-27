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

s32 alLink();
s32 alUnlink();

/* Moves every voice from the list head at +0x14 onto the list at +4 of the given synth object. */
void collectPVoices(void *synth) {
    s32 voice;
    void *synthCopy;

    synthCopy = synth;
    voice = *(s32 *)((char *)synthCopy + 0x14);
    if (voice != 0) {
        do {
            alUnlink(voice);
            alLink(voice, synthCopy + 4);
            voice = *(s32 *)((char *)synthCopy + 0x14);
        } while (voice != 0);
    }
}
