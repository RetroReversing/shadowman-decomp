typedef struct {
    f32 x, y, z;
} Vec_func_802A8F34;

s32 randomInt(void);
void mtxFromAngles(Vec_func_802A8F34 *, f32 (*)[3]);
void spawnSprayParticle(s32, Vec_func_802A8F34 *, f32, s32);
extern Vec_func_802A8F34 D_80036DB4;

static inline void rotate_func_802A8F34(Vec_func_802A8F34 *v, f32 m[][3], Vec_func_802A8F34 *out) {
    out->x = v->x * m[0][0] + v->y * m[0][1] + v->z * m[0][2];
    out->y = v->x * m[1][0] + v->y * m[1][1] + v->z * m[1][2];
    out->z = v->x * m[2][0] + v->y * m[2][1] + v->z * m[2][2];
}

/* Spawns 20 spray particles, each sent out in a random direction from a base vector rotated by random Euler angles. */ void spawnRandomSpray(s32 arg0) {
    Vec_func_802A8F34 out;
    Vec_func_802A8F34 randAngles;
    f32 m[4][3];
    u32 sprayIdx;

    f32 speedScale = *(f32 *)0x2163CC;

    for (sprayIdx = 0; sprayIdx < 20; sprayIdx++) {
        randAngles.x = randomInt() % 360;
        randAngles.y = randomInt() % 360;
        randAngles.z = randomInt() % 360;
        mtxFromAngles(&randAngles, m);
        rotate_func_802A8F34(&D_80036DB4, m, &out);
        out.x *= speedScale;
        out.y *= speedScale;
        out.z *= speedScale;
        spawnSprayParticle(arg0 + 0x54, &out, 0.95f, 2);
    }
}
