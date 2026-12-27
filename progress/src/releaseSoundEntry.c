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

typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;

M2C_UNK stopSoundHandle(s32);
M2C_UNK unlinkPointNode(void *);

/* Releases a sound entry: stops its sound if it is a type 0x10 entry with the flag set,
   then unlinks it from its list. */
void releaseSoundEntry(s8 *entry) {
    s8 *soundInfo;

    if (entry != NULL) {
        soundInfo = entry + 8;
        if (*(s32 *)(entry + 0x18) == 0x10 && (*(s32 *)(soundInfo + 4) & 0x800000)) {
            stopSoundHandle(*(s8 *)(soundInfo + 4));
        }
        unlinkPointNode(entry);
    }
}
