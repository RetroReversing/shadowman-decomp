extern s32 setPlayerState(s32);
extern f32 angleDistance(f32, f32);
extern u8 *gPlayerMotion;
extern u8 *gPlayerActor;

/* Sets the player state if the motion angle differs from the actor angle by at least minAngle; returns 1 when it does. */ s32 setStateIfAngleExceeds(f32 minAngle, s32 state) {
    f32 actorAngle = (f32) *(u16 *)(gPlayerActor + 0x2C);
    if (minAngle <= angleDistance(*(f32 *)(gPlayerMotion + 0x1C), actorAngle)) {
        setPlayerState(state & 0xFF);
        return 1;
    }
    return 0;
}
