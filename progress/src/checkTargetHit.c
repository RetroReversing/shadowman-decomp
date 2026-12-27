typedef struct { f32 x, y, z; } Vec3;
typedef struct { Vec3 pos; u8 pad0C[0x18]; Vec3 world; u8 pad30[4]; f32 m[3][3]; u8 pad58[0x22]; s16 id; } Transform;
typedef struct { u8 pad0[8]; Transform *xf; u8 padC[4]; void *stateFn; } ProbeObj;
typedef struct { u8 pad0[0x24]; Vec3 pos; } Camera;
void onTargetHit(ProbeObj *, f32);
extern Vec3 D_20308C;
extern u8 D_24E640[];
extern s32 gInputPressed;
extern f32 gRegionCollapseRadius;
extern s32 D_800752D0;
extern Camera levelTarget;
extern s32 D_8007BE00;
extern u8 D_8007DB9B;

static __inline__ void rotateVec3(Vec3 *out, Vec3 *in, f32 (*m)[3]) {
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    out->x = x * m[0][0] + y * m[0][1] + z * m[0][2];
    out->y = x * m[1][0] + y * m[1][1] + z * m[1][2];
    out->z = x * m[2][0] + y * m[2][1] + z * m[2][2];
}

/* Target check: while the trigger is held and no hit is pending, tests whether the probe's
   offset point, rotated by the transform, is within range of the level target. A hit calls
   onTargetHit. Then hands control to the next state handler. */
void checkTargetHit(ProbeObj *arg0) {
    if (gInputPressed & 0x400) {
        if (D_8007DB9B == 0 && D_800752D0 == 0) {
            Vec3 v = D_20308C;
            Vec3 r;

            if (gRegionCollapseRadius == *(f32 *)0x203098) {
                Transform *xf = arg0->xf;
                f32 dx = xf->world.x - levelTarget.pos.x;
                f32 dy = xf->world.y - levelTarget.pos.y;
                f32 dz = xf->world.z - levelTarget.pos.z;
                f32 d = dx * dx + dy * dy + dz * dz;

                if (d < *(f32 *)0x20309C) {
                    rotateVec3(&r, &v, xf->m);
                    v.x = xf->pos.x + r.x;
                    v.y = xf->pos.y + r.y;
                    v.z = xf->pos.z + r.z;
                    v.x = xf->pos.x + r.x - levelTarget.pos.x;
                    v.y = xf->pos.y + r.y - levelTarget.pos.y;
                    v.z = xf->pos.z + r.z - levelTarget.pos.z;
                    if (v.x * v.x + v.y * v.y + v.z * v.z <= *(f32 *)0x2030A0) {
                        onTargetHit(arg0, d);
                    }
                }
                D_8007BE00 = xf->id;
            }
        }
    }
    arg0->stateFn = D_24E640;
}
