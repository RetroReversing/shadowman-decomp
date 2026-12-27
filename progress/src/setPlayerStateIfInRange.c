extern char *gPlayerActor;
void setPlayerState(u8 newState);

/* Switches the player to newState when the actor's distance value (0x80) is positive and below range squared. Returns 1 if it switched. */
s32 setPlayerStateIfInRange(f32 range, u8 newState) {
    f32 distSq = *(f32 *)(gPlayerActor + 0x80);
    s32 changed = 0;
    if (distSq < range * range && 0.0f < distSq) {
        setPlayerState(newState);
        changed = 1;
    }
    return changed;
}
