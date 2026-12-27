typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x1C]; f32 f1C; u8 pad20[4]; V3 pos; u8 pad30[4]; u8 rot[4]; } Obj;
s32 randomInt();
f32 headingBetween(V3 *, V3 *);
void mtxMulPoint(f32, f32, f32, V3 *, void *);
void addPlayerHeading(f32);
void spawnParticleEffect(V3 *, V3 *, V3 *, s32, f32, f32, s32);
void spawnEffectNode(V3 *, V3 *, void *, s32, s32, s32);
extern char D_217B6C[];
extern Obj *gPlayerMotion;
extern Obj levelTarget;
extern u8 *gPlayerActor;

/* Bursts sparks from the player toward the level target, aimed by the player's facing angle. */
void spawnAimSparkBurst(f32 sparkX, f32 sparkDrop, f32 sparkZ) {
    V3 endPoint;
    V3 targetPos;
    V3 zeroVel;
    V3 origin;
    V3 spinRot;
    f32 zero;
    f32 aimAngle;
    f32 offX;
    s32 n = 20;
    s32 randA;
    s32 randB;

    addPlayerHeading(*(f32 *)0x2144D8);
    *(s32 *)&spinRot.x = 0;
    *(s32 *)&spinRot.z = 0;
    spinRot.y = gPlayerMotion->f1C - *(f32 *)0x2144DC;
    zero = spinRot.x;
    mtxMulPoint(sparkX, zero, sparkZ, &origin, gPlayerMotion->rot);
    origin.x += gPlayerMotion->pos.x;
    origin.y += gPlayerMotion->pos.y - sparkDrop;
    origin.z += gPlayerMotion->pos.z;
    zeroVel.x = zero;
    zeroVel.y = zero;
    zeroVel.z = zero;
    spawnParticleEffect(&origin, &zeroVel, &spinRot, 0x14, *(f32 *)0x2144E0, *(f32 *)0x2144E0, 0);
    targetPos.x = levelTarget.pos.x;
    targetPos.y = levelTarget.pos.y;
    targetPos.z = levelTarget.pos.z;
    randomInt();
    randomInt();
    aimAngle = gPlayerMotion->f1C - headingBetween(&targetPos, &gPlayerMotion->pos);
    if (aimAngle < zero) {
        aimAngle += *(f32 *)0x2144E4;
    }
    if (*(f32 *)0x2144E8 < aimAngle) {
        aimAngle -= *(f32 *)0x2144E8;
    }
    do { do { if (*(f32 *)0x2144EC < aimAngle && aimAngle < *(f32 *)0x2144F0) {
        s32 n = 20;
        randA = (s32)randomInt() % n + 1;
        offX = randA;
        randB = (s32)randomInt() % n + 1;
        offX -= *(f32 *)0x2144F4;
        endPoint.x = levelTarget.pos.x - gPlayerMotion->pos.x + offX;
        { f32 bf; bf = (f32)randB - *(f32 *)0x2144F4; endPoint.y = (levelTarget.pos.y - gPlayerMotion->pos.y) + bf; }
        endPoint.z = levelTarget.pos.z - gPlayerMotion->pos.z - offX;
    } else {
        mtxMulPoint(0.0f, 0.0f, -200.0f, &endPoint, gPlayerMotion->rot);
    } } while (0); } while (0);
    spawnEffectNode(&origin, &endPoint, D_217B6C, 0, 1, gPlayerActor[0x40]);
    addPlayerHeading(*(f32 *)0x2144F8);
}
