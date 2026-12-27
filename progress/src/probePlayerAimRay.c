extern void *gPlayerMotion;
extern f32 playerAimOrigin[3];
extern f32 playerAimTarget[3];
void mtxMulPoint(f32, f32, s32, void *, void *);
void sweepSegmentWithFilter(void *, void *, f32, s32);

/* Sweeps a probe segment from the player's motion origin along the aim direction, for the given range, angle and height offset. */ void probePlayerAimRay(f32 range, f32 heightOffset, s32 angle) {
    f32 *motion = gPlayerMotion;
    playerAimOrigin[0] = motion[0x24 / 4];
    playerAimOrigin[1] = motion[0x28 / 4] + heightOffset;
    playerAimOrigin[2] = motion[0x2C / 4];
    mtxMulPoint(range, 0.0f, angle, playerAimTarget, (char *)gPlayerMotion + 0x34);
    playerAimTarget[1] = playerAimOrigin[1];
    playerAimTarget[0] += playerAimOrigin[0];
    playerAimTarget[2] += playerAimOrigin[2];
    sweepSegmentWithFilter(playerAimOrigin, playerAimTarget, 1.0f, 3);
}
