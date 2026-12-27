void advancePlayerTurnAngle(f32);
extern void *gPlayerMotion;

/* Steers the actor toward target: returns 1 once within arriveRadius, otherwise sets its speed and turns the player toward the target. */ s32 steerActorToward(void *actor, void *target, f32 arriveRadius) {
    f32 toTarget[3];
    f32 unitDir[3];
    f32 dy;
    f32 ux;
    f32 speed;
    f32 uz;
    f32 maxTurnRate;
    f32 turnRateStep;
    f32 dz;
    f32 minTurnRate;
    f32 dx;
    f32 temp_f8;
    f32 turnRate;

    dx = *(f32 *)((u8 *)target + 0) - *(f32 *)((u8 *)gPlayerMotion + 0x24);
    toTarget[0] = dx;
    dy = *(f32 *)((u8 *)target + 4) - *(f32 *)((u8 *)gPlayerMotion + 0x28);
    toTarget[1] = dy;
    dz = *(f32 *)((u8 *)target + 8) - *(f32 *)((u8 *)gPlayerMotion + 0x2C);
    temp_f8 = (dx * dx) + (dz * dz);
    toTarget[2] = dz;
    if ((temp_f8 + (dy * dy)) <= (arriveRadius * arriveRadius)) {
        return 1;
    }
    temp_f8 = (f32)(*(f64 *)0x101FB0 / sqrt((f64)temp_f8));
    ux = dx * temp_f8;
    uz = dz * temp_f8;
    toTarget[1] = 0.0f;
    unitDir[0] = ux;
    unitDir[1] = 0;
    unitDir[2] = uz;
    temp_f8 = (*(f32 *)((u8 *)actor + 4) * ux) + (*(f32 *)((u8 *)actor + 0xC) * uz);
    minTurnRate = *(f32 *)0x101FB8;
    turnRateStep = *(f32 *)0x101FBC;
    maxTurnRate = *(f32 *)0x101FC0;
    turnRate = maxTurnRate - ((temp_f8 + minTurnRate) * turnRateStep);
    if (maxTurnRate < turnRate) {
        turnRate = maxTurnRate;
    }
    if (turnRate < minTurnRate) {
        turnRate = toTarget[1];
    } else if (turnRate < turnRateStep) {
        turnRate = turnRateStep;
    }
    speed = (temp_f8 + *(f32 *)0x101FC4) * *(f32 *)0x101FC8;
    temp_f8 = *(f32 *)0x101FCC;
    *(f32 *)((u8 *)actor + 0x20) = speed;
    if (temp_f8 < speed) {
        *(f32 *)((u8 *)actor + 0x20) = temp_f8;
    }
    temp_f8 = (*(f32 *)((u8 *)actor + 0x10) * unitDir[0]) + (*(f32 *)((u8 *)actor + 0x18) * unitDir[2]);
    if (!(*(f32 *)0x101FD0 < temp_f8)) {
        if (temp_f8 < *(f32 *)0x101FD4) {
            turnRate = -turnRate;
            advancePlayerTurnAngle(turnRate);
        }
    } else {
        advancePlayerTurnAngle(turnRate);
    }
    return 0;
}
