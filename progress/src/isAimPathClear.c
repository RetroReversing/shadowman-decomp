typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0x24]; Vec3 pos; } Obj;
extern char D_80075598[];
extern s32 sweepFilterFlags;
extern f32 sweepSegmentAgainstMesh(Vec3 *, Vec3 *, f32);

/* Returns 1 when both sweeps from the object's position toward the aim point hit nothing, 0 otherwise. */
s32 isAimPathClear(void)
{
    Vec3 localOffset;
    Vec3 worldOffset;
    Vec3 midPoint;
    Vec3 *pi = &localOffset;
    f32 (*rot)[3] = (f32 (*)[3])(D_80075598 + 4);
    Obj *obj;
    f32 radius;
    f32 hitNone;

    localOffset.x = 0.0f;
    localOffset.y = *(f32 *)0x21856C;
    localOffset.z = *(f32 *)0x218570;
    worldOffset.x = pi->y * rot[0][1] + pi->z * rot[0][2];
    worldOffset.y = pi->y * rot[1][1] + pi->z * rot[1][2];
    worldOffset.z = pi->y * rot[2][1] + pi->z * rot[2][2];
    radius = *(f32 *)0x218574;
    hitNone = localOffset.x;
    obj = (Obj *)((char *)rot - 0x34);
    sweepFilterFlags = 3;
    midPoint.x = obj->pos.x;
    midPoint.z = obj->pos.z;
    worldOffset.x += obj->pos.x;
    worldOffset.y += obj->pos.y;
    worldOffset.z += obj->pos.z;
    midPoint.y = worldOffset.y;
    if (sweepSegmentAgainstMesh((Vec3 *)((char *)rot - 0x10), &midPoint, radius) != hitNone)
    {
        return 0;
    }
    if (sweepSegmentAgainstMesh(&midPoint, &worldOffset, radius) == hitNone)
    {
        return 1;
    }
    return 0;
}
