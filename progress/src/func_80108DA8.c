s32 setYRotationMatrix(f32);
s32 mtxRotateVec(f32 *, void *, s32 *);
extern s32 gRotationMatrix;
extern void *stepHeightState;
extern s32 D_800753E4;
extern s32 levelTarget;
typedef struct { f32 x,y,z; } Vec3;
typedef struct { f32 f[16]; } Matrix;
void func_80108DA8(Vec3 *arg0, Vec3 *arg1) {
    f32 x,y,z;
    Matrix *m;
    if (stepHeightState != 0) {
        if (D_800753E4 != 0) {
            m = (Matrix *)((char *)stepHeightState + 0x3C);
            x = (f32)arg1->x; y = (f32)arg1->y; z = (f32)arg1->z;
            arg0->x = x * m->f[0] + y * m->f[1] + z * m->f[2] + m->f[9];
            arg0->y = x * m->f[3] + y * m->f[4] + z * m->f[5] + m->f[10];
            arg0->z = x * m->f[6] + y * m->f[7] + z * m->f[8] + m->f[11];
        } else {
            f32 v[3];
            f32 *p = (f32 *)&levelTarget;
            v[0] = (f32)arg1->x - p[9];
            v[1] = (f32)arg1->y - p[10];
            v[2] = (f32)arg1->z - p[11];
            setYRotationMatrix(p[7]);
            mtxRotateVec(v, arg0, &gRotationMatrix);
        }
    } else {
        *arg0 = *arg1;
    }
}
