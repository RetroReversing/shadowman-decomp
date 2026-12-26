typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad00[0x78]; s32 f78; u8 pad7C[4]; Vec3f f80; s32 f8C; s32 f90; } T_8006A510;
typedef struct { u8 pad00[0x14]; f32 f14; } T_8007DB78;
typedef struct { Vec3f pos; u8 pad0C[0xC]; Vec3f vel; u8 pad24[0x24]; void *f48; u8 pad4C[8]; f32 f54; } Obj;
void computeSweepSurfaceFrame(s32);
f32 sweepSegmentAgainstMesh(Vec3f *, Vec3f *, f32);
s32 initObjectOnSweepSurface(Obj *, s32);
s32 modelSlotRequest(s32, s32, s32);
extern s32 activeTeam;
extern Vec3f effectSourcePoints;
extern s32 D_80036C90;
extern s32 activeModelBank;
extern s32 gSweepMesh;
extern s32 sweepFilterFlags;
extern f32 D_8005EA40;
extern f32 D_8005EA44;
extern f32 D_8005EA48;
extern f32 D_8005EA4C;
extern Vec3f D_8007DB88;
extern T_8006A510 sweepState;
extern T_8007DB78 pendingLevel;

/* Moves an object by its velocity, sweeping its path against the level mesh. On a hit
   it stops at the surface, or bounces off it with the velocity scaled by `bounce`.
   Returns 1 while the object is still moving. */
s32 updateSweptObject(Obj *obj, f32 bounce)
{
    Vec3f startPos;
    Vec3f endPos;
    Vec3f vel;
    Vec3f rotVel;
    f32 frameCos, frameY;
    u8 moving = 1;

    if (obj->vel.x == 0.0f && obj->vel.y == 0.0f && obj->vel.z == 0.0f) {
        moving = 0;
    }
    if (moving) {
        endPos = obj->pos;
        startPos = endPos;
        endPos.x += obj->vel.x * D_8007DB88.y;
        endPos.y += obj->vel.y * D_8007DB88.y;
        endPos.z += obj->vel.z * D_8007DB88.y;
        if (modelSlotRequest(activeModelBank, activeTeam, 0) == 0) {
            return;
        }
        sweepFilterFlags = 1;
        sweepSegmentAgainstMesh(&startPos, &endPos, 4.0f);
        if (sweepState.f78 == 1) {
            obj->pos.x = sweepState.f80.x;
            obj->pos.y = sweepState.f80.y;
            obj->pos.z = sweepState.f80.z;
            if (endPos.y <= sweepState.f80.y) {
                obj->vel = effectSourcePoints;
                return 0;
            }
            gSweepMesh = sweepState.f8C;
            computeSweepSurfaceFrame(sweepState.f90);
            frameCos = D_8005EA44;
            vel = obj->vel;
            frameY = D_8005EA40;
            rotVel.x = vel.x * frameCos + vel.z * -D_8005EA4C;
            rotVel.y = vel.y * frameY + (vel.x * D_8005EA4C + vel.z * frameCos) * -D_8005EA48;
            rotVel.z = vel.y * D_8005EA48 + (vel.x * D_8005EA4C + vel.z * frameCos) * frameY;
            rotVel.y = -rotVel.y;
            vel.x = rotVel.x * frameCos + (rotVel.y * -D_8005EA48 + rotVel.z * frameY) * D_8005EA4C;
            vel.y = rotVel.y * frameY + rotVel.z * D_8005EA48;
            vel.z = rotVel.x * -D_8005EA4C + (rotVel.y * -D_8005EA48 + rotVel.z * frameY) * frameCos;
            obj->vel.x = vel.x * bounce;
            obj->vel.y = vel.y * bounce;
            obj->vel.z = vel.z * bounce;
            if (obj->f48 == &D_80036C90) {
                initObjectOnSweepSurface(obj, 0);
            }
            return 0;
        }
    }
    if (obj->f54 != 0.0f) {
        obj->pos.x += obj->vel.x * D_8007DB88.y;
    }
    obj->pos.y += obj->vel.y * pendingLevel.f14;
    obj->pos.z += obj->vel.z * pendingLevel.f14;
    return moving;
}
