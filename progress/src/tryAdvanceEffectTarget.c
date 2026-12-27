typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x1C]; f32 yaw; u8 pad20[4]; Vec3f pos; } Player;
typedef struct { u8 pad0[0x14]; f32 speed; u8 pad18[0x20]; } AnimInfo;
typedef struct {
    f32 radius;
    Vec3f start, direction, motion;
    u8 pad28[0x20];
    Vec3f end;
} Sweep;
void resetSweepContacts(void);
void querySweepContacts(Vec3f *, f32);
void runSweepMove(Sweep *, f32);
void setYRotationMatrix(f32);
void func_802657F8(void);
extern f32 gRotationMatrix[9];
extern AnimInfo D_8003A4F4[];
extern Sweep D_800453D8;
extern s16 D_8007551C;
extern Player levelTarget;
extern Vec3f effectTargetTravel;

static inline void xform(f32 *dst, f32 *v, f32 *m)
{
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];
    dst[0] = x * m[0] + y * m[1] + z * m[2];
    dst[1] = x * m[3] + y * m[4] + z * m[5];
    dst[2] = x * m[6] + y * m[7] + z * m[8];
}

/* Moves levelTarget forward by reach and up by rise through two sweeps, rejecting the move if it travels too far; accumulates the travel into effectTargetTravel. */ s32 tryAdvanceEffectTarget(f32 rise, f32 reach)
{
    Vec3f localMove;
    Vec3f worldStep;
    Vec3f startPos;
    f32 dx, dy, dz;

    startPos = levelTarget.pos;
    localMove.x = 0.0f;
    localMove.y = 0.0f;
    localMove.z = reach;
    if (D_8003A4F4[D_8007551C].speed < 0.0f) {
        localMove.z = -reach;
    }
    setYRotationMatrix(levelTarget.yaw);
    xform((f32 *)&worldStep, (f32 *)&localMove, gRotationMatrix);
    worldStep.y = rise;
    D_800453D8.start.x = levelTarget.pos.x;
    D_800453D8.start.y = levelTarget.pos.y;
    D_800453D8.start.z = levelTarget.pos.z;
    D_800453D8.motion.x = -worldStep.x * 0.1f;
    D_800453D8.motion.y = rise;
    D_800453D8.motion.z = -worldStep.z * 0.1f;
    D_800453D8.direction.x = D_800453D8.motion.x;
    D_800453D8.direction.y = D_800453D8.motion.y;
    D_800453D8.direction.z = D_800453D8.motion.z;
    resetSweepContacts();
    querySweepContacts(&levelTarget.pos, D_800453D8.radius);
    func_802657F8();
    runSweepMove(&D_800453D8, 0.0f);
    levelTarget.pos.x = D_800453D8.end.x;
    levelTarget.pos.y = D_800453D8.end.y;
    levelTarget.pos.z = D_800453D8.end.z;
    D_800453D8.start.x = levelTarget.pos.x;
    D_800453D8.start.y = levelTarget.pos.y;
    D_800453D8.start.z = levelTarget.pos.z;
    D_800453D8.motion.x = worldStep.x * 1.1f;
    D_800453D8.motion.y = 0.0f;
    D_800453D8.motion.z = worldStep.z * 1.1f;
    D_800453D8.direction.x = D_800453D8.motion.x;
    D_800453D8.direction.y = D_800453D8.motion.y;
    D_800453D8.direction.z = D_800453D8.motion.z;
    resetSweepContacts();
    querySweepContacts(&levelTarget.pos, D_800453D8.radius);
    func_802657F8();
    runSweepMove(&D_800453D8, 0.0f);
    levelTarget.pos.x = D_800453D8.end.x;
    levelTarget.pos.y = D_800453D8.end.y;
    levelTarget.pos.z = D_800453D8.end.z;
    dx = levelTarget.pos.x - startPos.x;
    dy = levelTarget.pos.y - startPos.y;
    dz = levelTarget.pos.z - startPos.z;
    if (fabsf(dy - rise) > 20.0f || fabsf(dx - worldStep.x) > 20.0f || fabsf(dz - worldStep.z) > 20.0f) {
        levelTarget.pos = startPos;
        return 0;
    }
    effectTargetTravel.x += dx;
    effectTargetTravel.y += dy;
    effectTargetTravel.z += dz;
    return 1;
}
