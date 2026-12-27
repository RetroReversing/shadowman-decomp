void advancePlayerTurnAngle(f32);
void vecNormalize(f32 *);
extern void *gPlayerMotion;

/* Returns 1 once the player is within radiusSq of target; otherwise turns the player toward the target, returning 0. */ s32 steerPlayerToward(u8 *target, f32 radiusSq) {
    f32 toTarget[3];
    f32 dx;
    f32 dz;
    f32 facingDot;
    f32 turnStep;

    dx = *(f32 *)(target + 0x30) - *(f32 *)((u8 *)gPlayerMotion + 0x24);
    toTarget[1] = 0.0f;
    toTarget[0] = dx;
    dz = *(f32 *)(target + 0x38) - *(f32 *)((u8 *)gPlayerMotion + 0x2C);
    toTarget[2] = dz;
    if ((dx * dx + dz * dz) < radiusSq) {
        return 1;
    }
    vecNormalize(toTarget);
    facingDot = *(f32 *)(target + 0x10) * toTarget[0] + *(f32 *)(target + 0x18) * toTarget[2];
    turnStep = *(f32 *)0x102000;
    if (*(f32 *)0x101FFC < facingDot) {
        advancePlayerTurnAngle(turnStep);
        return 0;
    }
    if (facingDot < *(f32 *)0x102004) {
        advancePlayerTurnAngle(-turnStep);
    }
    return 0;
}
