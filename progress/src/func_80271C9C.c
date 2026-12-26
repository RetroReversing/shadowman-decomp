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
f32 func_80271C9C(f32 arg0, f32 arg1, f32 arg2, u8 arg3) {
    f32 ret = gPlayerActor->unk6C;
    if (ret == *(f32 *)0x213FCC) {
        playerAimOrigin.x = gPlayerMotion->pos.x;
        playerAimOrigin.y = gPlayerMotion->pos.y + arg1;
        playerAimOrigin.z = gPlayerMotion->pos.z;
        mtxMulPoint(arg0, 0.0f, arg2, &playerAimTarget, gPlayerMotion->rot);
        playerAimTarget.x = playerAimOrigin.x + playerAimTarget.x;
        playerAimTarget.y = playerAimOrigin.y + playerAimTarget.y;
        playerAimTarget.z = playerAimOrigin.z + playerAimTarget.z;
        ret = gPlayerActor->unk6C;
        setPlayerAimLine(playerAimOrigin, playerAimTarget, *(f32 *)0x213FD0);
    } else {
        gPlayerActor->unk6C = *(f32 *)0x213FCC;
        gPlayerActor->flags &= ~0x400;
        setPlayerState(arg3);
    }
    return ret;
}
