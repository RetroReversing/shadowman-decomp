typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x24]; f32 x, y, z; } Obj_8028633C;
void mtxMulPoint(f32, f32, f32, void *, void *);
void sweepSegmentWithFilter(void *, void *, f32, s32);
void func_8026F8E8(Vec3, Vec3, s32, s32, s32);
void resetPlayerMoveState(void);
void turnPlayerToTarget(s32);
extern u8 *gPlayerMotion;
extern s32 sweepHitFlag;
extern Obj_8028633C levelTarget;
extern u8 *gPlayerActor;

/* Sweeps a short ray forward from the player's position. On a hit it flags the player's target state; when arg0 is zero it also records the target position and returns 1. */
s32 checkPlayerAimSweep(f32 arg0) {
    Vec3 from;
    Vec3 to;
    s32 mode;

    mtxMulPoint(0.0f, 0.0f, 0.0f, &from, gPlayerMotion + 0x34);
    from.x += *(f32 *)(gPlayerMotion + 0x24);
    from.z += *(f32 *)(gPlayerMotion + 0x2C);
    from.y += *(f32 *)(gPlayerMotion + 0x28) + *(f32 *)0x214F5C;
    mtxMulPoint(0.0f, 0.0f, 175.0f, &to, gPlayerMotion + 0x34);
    to.x += from.x;
    to.y += from.y;
    to.z += from.z;
    sweepSegmentWithFilter(&from, &to, 10.0f, 7);
    func_8026F8E8(from, to, 0xFF, 0, 0xFF);
    mode = sweepHitFlag;
    if (mode == 1) {
        *(s16 *)(gPlayerActor + 0x94) = mode;
        if (arg0 == 0.0f) {
            *(s32 *)(gPlayerActor + 0x44) |= 0x40;
            *(f32 *)(gPlayerActor + 0x70) = levelTarget.x;
            *(f32 *)(gPlayerActor + 0x74) = levelTarget.y;
            *(f32 *)(gPlayerActor + 0x78) = levelTarget.z;
            turnPlayerToTarget(6);
            return 1;
        }
        resetPlayerMoveState();
        return 1;
    }
    return 0;
}
