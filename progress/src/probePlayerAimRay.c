extern void *gPlayerMotion;
extern f32 playerAimOrigin[3];
extern f32 playerAimTarget[3];
void mtxMulPoint(f32, f32, s32, void *, void *);
void func_802403F8(void *, void *, f32, s32);

void probePlayerAimRay(f32 a0, f32 a1, s32 a2) {
    f32 *p = gPlayerMotion;
    playerAimOrigin[0] = p[0x24 / 4];
    playerAimOrigin[1] = p[0x28 / 4] + a1;
    playerAimOrigin[2] = p[0x2C / 4];
    mtxMulPoint(a0, 0.0f, a2, playerAimTarget, (char *)gPlayerMotion + 0x34);
    playerAimTarget[1] = playerAimOrigin[1];
    playerAimTarget[0] += playerAimOrigin[0];
    playerAimTarget[2] += playerAimOrigin[2];
    func_802403F8(playerAimOrigin, playerAimTarget, 1.0f, 3);
}
