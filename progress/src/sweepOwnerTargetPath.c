typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0x24]; Vec3 pos; f32 pad; f32 m[3][3]; } Obj;
extern char D_80075598[];
extern void sweepLevelTargetPath(Vec3 *, Vec3 *, f32);

/* Sweeps the level target path from the owner's position (lowered by a height offset) to a point offset along the owner's rotation matrix. */ void sweepOwnerTargetPath(void) {
    Vec3 in;
    Vec3 targetOffset;
    Vec3 startPos;
    Vec3 *pi = &in;
    f32 (*m)[3] = (f32 (*)[3])(D_80075598 + 4);
    Obj *owner;
    f32 heightOffset;
    in.x = 0.0f;
    in.y = 0.0f;
    in.z = *(f32 *)0x21867C;
    targetOffset.x = pi->y * m[0][1] + pi->z * m[0][2];
    targetOffset.y = pi->y * m[1][1] + pi->z * m[1][2];
    targetOffset.z = pi->y * m[2][1] + pi->z * m[2][2];
    owner = (Obj *)((char *)m - 0x34);
    heightOffset = *(f32 *)0x218680;
    targetOffset.x += owner->pos.x;
    targetOffset.y += owner->pos.y - heightOffset;
    targetOffset.z += owner->pos.z;
    startPos = *(Vec3 *)((char *)m - 0x10);
    startPos.y -= heightOffset;
    sweepLevelTargetPath(&startPos, &targetOffset, 1.0f);
}
