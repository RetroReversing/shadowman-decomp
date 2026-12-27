typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    f32 radius;
    Vec3 start;
    Vec3 dir;
    Vec3 vel;
    s32 unk28;
    void *params;
    u8 pad30[0x14];
    u16 hit;
    Vec3 pos;
    Vec3 out;
    void *list;
    u8 pad64[4];
} Trace;
typedef struct {
    s32 unk0;
    Vec3 off;
    f32 radius;
    s16 unk14;
    u8 pad16[0x42];
} Params;
typedef struct { u8 pad0[0x24]; Vec3 pos; u8 pad30[4]; u8 list[4]; } Actor;
typedef struct { u8 pad0[0x3C]; u8 radius; u8 pad3D[0x2F]; } Row;
typedef struct { u8 pad0[0x40]; u8 type; } Ent;
typedef struct { u8 pad0[0x138]; s8 timer; } Act;
extern Actor *gPlayerMotion;
extern Ent *gPlayerActor;
extern const Row gWeaponTable[];
extern s32 gFragDecaySteps;
void resetIdentityTransform(void *);
void resetSweepContacts(void *);
void querySweepContacts(Vec3 *, f32);
void runSweepProbe(Vec3 *, f32);
void runSweepMove(Trace *, f32);

/* Moves the player by a velocity step, sweeping against the level: on a hit it slides along the surface and adjusts the timer, otherwise it advances and decays the timer. */ s32 sweepPlayerMove(void *arg0, Act *act, Vec3 *vel) {
    Trace trace;
    Params sweepParams;
    f32 matrix[4][4];
    Vec3 prevPos;
    Vec3 stepVec;
    Vec3 endPos;
    f32 radius;

    prevPos = gPlayerMotion->pos;
    resetIdentityTransform(matrix);
    stepVec.x = vel->x * 0.5f;
    stepVec.y = vel->y * 0.5f;
    stepVec.z = vel->z * 0.5f;
    endPos.x = gPlayerMotion->pos.x + stepVec.x;
    endPos.y = gPlayerMotion->pos.y + stepVec.y;
    endPos.z = gPlayerMotion->pos.z + stepVec.z;
    trace.radius = gWeaponTable[gPlayerActor->type].radius;
    trace.start.x = prevPos.x;
    trace.start.y = prevPos.y;
    trace.start.z = prevPos.z;
    trace.dir.x = vel->x;
    trace.dir.y = vel->y;
    trace.dir.z = vel->z;
    trace.vel.x = vel->x * (f32)gFragDecaySteps;
    trace.vel.y = vel->y * (f32)gFragDecaySteps;
    trace.vel.z = vel->z * (f32)gFragDecaySteps;
    radius = sqrt(stepVec.x * stepVec.x + stepVec.y * stepVec.y + stepVec.z * stepVec.z) + 225.0;
    trace.unk28 = 1;
    sweepParams.unk0 = 1;
    trace.list = gPlayerMotion->list;
    trace.hit = 0;
    sweepParams.off.x = 0.0f;
    sweepParams.off.y = 140.0f;
    sweepParams.off.z = 0.0f;
    sweepParams.radius = gWeaponTable[gPlayerActor->type].radius;
    sweepParams.unk14 = 4;
    trace.params = &sweepParams;
    resetSweepContacts(gPlayerMotion->list);
    querySweepContacts(&endPos, radius);
    runSweepProbe(&endPos, radius);
    runSweepMove(&trace, 1.0f);
    if (trace.hit == 0) {
        gPlayerMotion->pos.x += vel->x;
        gPlayerMotion->pos.y += vel->y;
        gPlayerMotion->pos.z += vel->z;
        if (act->timer - gFragDecaySteps < 0) {
            act->timer = 0;
        } else {
            act->timer -= gFragDecaySteps;
        }
    } else {
        vel->x = trace.out.x;
        vel->z = trace.out.z;
        gPlayerMotion->pos.x = trace.pos.x;
        gPlayerMotion->pos.y += vel->y;
        gPlayerMotion->pos.z = trace.pos.z;
        act->timer += gFragDecaySteps;
    }
    return 0;
}
