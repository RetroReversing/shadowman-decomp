typedef struct { f32 x, y, z; } VecR;
typedef struct { u8 pad0[0x24]; VecR pos; } CamR;
typedef struct { u8 pad0[0x5C]; s8 b5C; u8 pad5D[0x13]; VecR v; u8 pad7C[0x1B]; s8 b97; } PathR;
extern s32 randomInt(void);
extern s32 setPlayerState(s32);
extern s32 func_8027206C(s32, s32);
extern f32 playerTurnDelta(void);
extern s32 triggerPlayerEvent(s32);
extern s32 func_80285564(s32);
extern CamR levelTarget;
extern PathR *gPlayerActor;

void func_802853B0(void) {
    f32 t;
    u32 r;

    t = playerTurnDelta();
    gPlayerActor->v.x = levelTarget.pos.x;
    gPlayerActor->v.y = levelTarget.pos.y;
    gPlayerActor->v.z = levelTarget.pos.z;
    if (t > 150.0f && t < 210.0f) {
        r = randomInt() % 100;
        if (r < 50) {
            func_8027206C(8, 0x4B);
            setPlayerState(0x14);
        } else if (r < 75) {
            func_8027206C(2, 0);
            gPlayerActor->b5C = gPlayerActor->b97;
            setPlayerState(0x1B);
        } else {
            func_8027206C(1, 0);
            gPlayerActor->b5C = -gPlayerActor->b97;
            setPlayerState(0x1B);
        }
    } else {
        if (t < 150.0f) {
            func_8027206C(2, 0);
        } else {
            func_8027206C(1, 0);
        }
        func_80285564(0x1B);
    }
}
