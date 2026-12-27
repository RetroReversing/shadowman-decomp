typedef struct {
    u8 pad00[0x80];
    f32 rangeSq;
} PlayerActorRange;

extern void setPlayerState(s32);
extern PlayerActorRange *gPlayerActor;

/* If distance squared is inside the player's range, sets the player state and returns 1; otherwise returns 0. */
s32 trySetPlayerStateInRange(f32 distance, s32 state) {
    f32 distSq = distance * distance;
    if (distSq < gPlayerActor->rangeSq) {
        setPlayerState(state & 0xFF);
        return 1;
    }
    return 0;
}
