typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 mask; Vec3 pos; u8 pad10[0x14]; s32 link[4]; } PathNode;
typedef struct { u8 pad0[0x18]; Vec3 rot; Vec3 pos; } Actor;
extern PathNode *pathNodeArray;
extern Actor *gPlayerMotion;
f32 headingBetween(Vec3 *, Vec3 *);
s32 countPathLinks(s32);
f32 fabsf(f32);

/* Returns the linked path node that lies closest to the player's facing direction, skipping masked links and nodes with fewer than two connections; returns arg0 if none qualifies. */
s32 pickNextPathNode(s32 arg0) {
    u32 i = 0;
    s32 best = arg0;
    s32 n;
    f32 angle;
    f32 bestAngle = 180.0f;
    Vec3 pos;

    n = pathNodeArray[arg0].link[0];
    for (; n != -1 && i < 4; i++, n = pathNodeArray[arg0].link[i]) {
        if (!(pathNodeArray[arg0].mask & (1 << i))) {
            pos.x = pathNodeArray[n].pos.x;
            pos.y = pathNodeArray[n].pos.y;
            pos.z = pathNodeArray[n].pos.z;
            angle = gPlayerMotion->rot.y - headingBetween(&gPlayerMotion->pos, &pos);
            if (angle < 0.0f) {
                angle += 360.0f;
            }
            if (angle > 360.0f) {
                angle -= 360.0f;
            }
            if (angle > 180.0f) {
                angle = fabsf(angle - 360.0f);
            }
            if (countPathLinks(n) >= 2 && angle <= bestAngle) {
                best = n;
                bestAngle = fabsf(angle);
            }
        }
    }
    return best;
}
