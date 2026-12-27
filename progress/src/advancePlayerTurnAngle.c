extern s32 gFragTimeSteps;
extern void *gPlayerMotion;

/* Advances the player's turn angle by turnRate scaled by the frame time step, wrapping the result into the 0..360 degree range. */ void advancePlayerTurnAngle(f32 turnRate) {
    f32 fullTurn;
    f32 unused;
    f32 turnAngle;

    turnAngle = ((f32 *)gPlayerMotion)[7];
    turnAngle = turnAngle + (turnRate * (f32)((s32 *)&gFragTimeSteps)[1]);
    if (turnAngle < 0.0f) {
        turnAngle += *(f32 *)0x101F40;
    }
    fullTurn = *(f32 *)0x101F44;
    if (fullTurn < turnAngle) {
        turnAngle -= fullTurn;
    }
    ((f32 *)gPlayerMotion)[7] = turnAngle;
}
