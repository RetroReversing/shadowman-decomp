typedef struct { f32 x, y, z; } V_71C9C;
typedef struct { u8 p0[0x44]; u32 flags; u8 p48[0x24]; f32 unk6C; } T_71C9C;
typedef struct { u8 p0[0x24]; V_71C9C pos; u8 p30[4]; u8 rot[4]; } O_71C9C;
extern O_71C9C *gPlayerMotion;
extern V_71C9C playerAimOrigin;
extern V_71C9C playerAimTarget;
extern T_71C9C *gPlayerActor;
void mtxMulPoint(f32, f32, f32, void *, void *);
void setPlayerAimLine(V_71C9C, V_71C9C, f32);
void setPlayerState(u8);
/* Aims the player's line from the motion position along its rotated (offsetX, heightOffset, forwardOffset) vector while aimTime is unset (-1); otherwise clears the aim and switches to nextState. */ f32 updatePlayerAimTarget(f32 offsetX, f32 heightOffset, f32 forwardOffset, u8 nextState) {
    f32 aimTime = gPlayerActor->unk6C;
    if (aimTime == *(f32 *)0x213FCC) {
        playerAimOrigin.x = gPlayerMotion->pos.x;
        playerAimOrigin.y = gPlayerMotion->pos.y + heightOffset;
        playerAimOrigin.z = gPlayerMotion->pos.z;
        mtxMulPoint(offsetX, 0.0f, forwardOffset, &playerAimTarget, gPlayerMotion->rot);
        playerAimTarget.x = playerAimOrigin.x + playerAimTarget.x;
        playerAimTarget.y = playerAimOrigin.y + playerAimTarget.y;
        playerAimTarget.z = playerAimOrigin.z + playerAimTarget.z;
        aimTime = gPlayerActor->unk6C;
        setPlayerAimLine(playerAimOrigin, playerAimTarget, *(f32 *)0x213FD0);
    } else {
        gPlayerActor->unk6C = *(f32 *)0x213FCC;
        gPlayerActor->flags &= ~0x400;
        setPlayerState(nextState);
    }
    return aimTime;
}
