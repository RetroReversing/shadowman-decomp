typedef struct { u8 pad0[4]; s16 id; u8 pad6[0x16]; u16 flags; } Inner;
typedef struct { u8 pad[0x10C]; Inner *inner; } Outer;
extern Outer *gPlayerActor;
extern u8 requestPlayerTargetChangeDefault(s32, s32);

/* If the player's current state is neither stateId nor fallbackStateId, requests stateId. Otherwise clears the state's low flag bits, and requests fallbackStateId unless the player is already in it. */ u8 requestPlayerStateOrFallback(s32 stateId, s32 fallbackStateId, s32 param) {
    Inner *playerState;
    if (gPlayerActor->inner->id != stateId && gPlayerActor->inner->id != fallbackStateId) {
        return requestPlayerTargetChangeDefault(stateId, param);
    }
    playerState = gPlayerActor->inner;
    playerState->flags &= 2;
    if (playerState->flags == 0) return 0;
    if (gPlayerActor->inner->id == fallbackStateId) return 0;
    return requestPlayerTargetChangeDefault(fallbackStateId, param);
}
