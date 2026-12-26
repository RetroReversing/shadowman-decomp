typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 mask; Vec3 pos; u8 pad10[0x14]; s32 link[4]; } PathNode;
typedef struct { u8 pad0[0x18]; Vec3 rot; Vec3 pos; } Actor;
extern PathNode *D_80036944;
extern Actor *gPlayerMotion;
f32 func_80236880(Vec3 *, Vec3 *);
s32 func_80292588(s32);
f32 fabsf(f32);
s32 func_80292344(s32 arg0) {
    u32 i = 0;
    s32 best = arg0;
    s32 n;
    f32 angle;
    f32 bestAngle = 180.0f;
    Vec3 pos;

    n = D_80036944[arg0].link[0];
    for (; n != -1 && i < 4; i++, n = D_80036944[arg0].link[i]) {
        if (!(D_80036944[arg0].mask & (1 << i))) {
            pos.x = D_80036944[n].pos.x;
            pos.y = D_80036944[n].pos.y;
            pos.z = D_80036944[n].pos.z;
            angle = gPlayerMotion->rot.y - func_80236880(&gPlayerMotion->pos, &pos);
            if (angle < 0.0f) {
                angle += 360.0f;
            }
            if (angle > 360.0f) {
                angle -= 360.0f;
            }
            if (angle > 180.0f) {
                angle = fabsf(angle - 360.0f);
            }
            if (func_80292588(n) >= 2 && angle <= bestAngle) {
                best = n;
                bestAngle = fabsf(angle);
            }
        }
    }
    return best;
}
