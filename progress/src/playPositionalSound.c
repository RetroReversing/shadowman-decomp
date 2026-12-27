typedef s16 (*Cb80109318)(s16);
typedef struct { s32 unk0; Cb80109318 cb1; Cb80109318 cb2; } E80109318;
s32 sendSoundRequest(s16, s8, s8, s16, f32, u8);
f32 calcSoundFalloff(void *, s32);
void transformStepPoint(void *, s32);
extern E80109318 D_8001E5B0[];

/* Plays sound soundId from a world origin: remaps the id through the entry's callbacks, scales its falloff by the distance from the listener, and queues the request (or uses a fixed range when there is no origin). */ s32 playPositionalSound(s16 soundId, s32 origin, s32 kind) {
    u8 relPoint[16];
    E80109318 *entry;
    s32 falloff;

    if ((u16)soundId < 0x1FF) {
        entry = &D_8001E5B0[soundId];
        if (entry->cb1 != 0) {
            soundId = entry->cb1(soundId);
        }
        if (entry->cb2 != 0) {
            soundId = entry->cb2(soundId);
        }
        if ((u16)soundId < 0x1FF) {
            goto ok;
        }
    }
    return -1;
ok:
    if (origin != 0) {
        transformStepPoint(relPoint, origin);
        falloff = calcSoundFalloff(relPoint, D_8001E5B0[soundId].unk0);
    } else {
        falloff = 0x7530;
    }
    return sendSoundRequest(soundId, 0, 0x3F, falloff, *(f32 *)0x10068C, kind);
}
