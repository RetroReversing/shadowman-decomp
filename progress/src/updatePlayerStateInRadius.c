void setPlayerState(s32);
extern char *gPlayerActor;

/* When the player's flag at 0xC is clear and its squared distance (0x80) is within radius squared, sets the state to newState and clears the flag at 0x54; otherwise returns 0 when out of range or applies state 4 when the flag is set. */ s32 updatePlayerStateInRadius(f32 radius, s32 newState) {
    s32 state = 4;
    if (*(s32 *)(gPlayerActor + 0xC) == 0) {
        if (*(f32 *)(gPlayerActor + 0x80) < radius * radius) {
            *(s8 *)(gPlayerActor + 0x54) = 0;
            state = newState & 0xFF;
        } else {
            return 0;
        }
    }
    setPlayerState(state);
    return 1;
}
