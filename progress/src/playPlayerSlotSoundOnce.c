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
extern s32 gPlayerMotion;
extern void *gPlayerActor;

/* Plays the sound for a player slot once, when the player is at zero distance and not flagged 0x10000000; flag 0x400 marks the sound as played. */ void playPlayerSlotSoundOnce(s32 slot, f32 dist) {
    s16 soundId;
    s32 flags;
    void *entry;
    void *sound;

    if (!(M2C_FIELD(gPlayerActor, s32 *, 0x44) & 0x10000000) && (dist == 0.0f)) {
        flags = M2C_FIELD(gPlayerActor, s32 *, 0x48);
        if (!(flags & 0x400)) {
            M2C_FIELD(gPlayerActor, s32 *, 0x48) = (s32) (flags | 0x400);
            entry = *(s32 *)(((slot & 0xFFFF) * 0x38) + M2C_FIELD(M2C_FIELD(gPlayerActor, void **, 0x10C), s32 *, 0x30));
            if (entry != NULL) {
                sound = M2C_FIELD(entry, void **, 4);
                if (sound != NULL) {
                    soundId = M2C_FIELD(sound, s16 *, 2);
                    if (soundId != -1) {
                        playPositionalSound(soundId, gPlayerMotion + 0x24, 0);
                    }
                }
            }
        }
    }
}
