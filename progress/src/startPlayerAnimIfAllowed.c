s32 releaseSoundEntry(s32);
s32 queueEffectRequest(s32, void *, s32, s32, s32, s32);
extern s32 gPlayerMotion;
extern u16 gPlayerActiveState;
extern void *gPlayerActor;

/* Starts animation animIndex on the player when it differs from the current one or a start is pending. Returns 1 if started. */ s32 startPlayerAnimIfAllowed(void *actor, s32 animIndex) {
    s16 curAnimIndex;
    s32 soundHandle;
    void *animState;
    void *animStateNow;
    u16 curBlend;

    animState = *(void **)((s8 *)gPlayerActor + 0x10C);
    curAnimIndex = *(s16 *)((s8 *)animState + 4);
    curBlend = *(u16 *)((s8 *)(*(s32 *)((s8 *)actor + 0x70)) + curAnimIndex * 4 + 2);
    if (curAnimIndex != animIndex || (*(u16 *)((s8 *)animState + 0x1C) & 2)) {
        if (*(u8 *)((s8 *)gPlayerActor + 0x3B) == gPlayerActiveState) {
            queueEffectRequest(gPlayerMotion, *(void **)((s8 *)gPlayerActor + 0x10C), animIndex, 0xA, (s32) curBlend, 2);
            animStateNow = *(void **)((s8 *)gPlayerActor + 0x10C);
            *(u16 *)((s8 *)animStateNow + 0x1C) = (u16)(*(u16 *)((s8 *)animStateNow + 0x1C) & 0xFFFD);
            soundHandle = *(s32 *)((s8 *)gPlayerActor + 0x108);
            if (soundHandle != 0) {
                releaseSoundEntry(soundHandle);
                *(s32 *)((s8 *)gPlayerActor + 0x108) = 0;
            }
            *(s8 *)((s8 *)actor + 0x66) = 0;
            return 1;
        }
        return 0;
    }
    return 0;
}
