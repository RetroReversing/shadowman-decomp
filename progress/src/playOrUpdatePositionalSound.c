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

s16 sendSoundRequest(s16, M2C_UNK, M2C_UNK, s16, f32, s32); /* extern */
M2C_UNK queueSoundRequest(s32, s16, M2C_UNK, M2C_UNK, s32, f32); /* extern */
f32 calcSoundFalloff(M2C_UNK *, s32);                  /* extern */
M2C_UNK transformStepPoint(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_8001E5B0;

/* Plays sound soundId at pos with distance falloff, or updates the sound already playing on handle when handle is not -1; returns the sound handle. */ s16 playOrUpdatePositionalSound(s16 handle, s16 soundId, M2C_UNK pos) {
    M2C_UNK *__base_D_8001E5B0;
    s16 soundHandle = handle;
    char sp18[0x10];
    f32 volume;

    transformStepPoint(sp18, pos);
    __base_D_8001E5B0 = &D_8001E5B0;
    volume = calcSoundFalloff(sp18, (__base_D_8001E5B0)[soundId * 3]);
    if (handle != -1) {
        queueSoundRequest((u8)soundHandle, soundId, 0, 0x3F, (s32) (s16) (s32) volume, *(f32 *)0x100690);
    } else {
        soundHandle = sendSoundRequest(soundId, 0, 0x3F, (s16) (s32) volume, *(f32 *)0x100694, 1);
    }
    return soundHandle;
}
