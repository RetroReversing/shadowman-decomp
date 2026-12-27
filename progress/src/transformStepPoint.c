s32 setYRotationMatrix(f32);
s32 mtxRotateVec(f32 *, void *, s32 *);
extern s32 gRotationMatrix;
extern void *stepHeightState;
extern s32 activeCameraMode;
extern s32 levelTarget;
typedef struct { f32 x,y,z; } Vec3;
typedef struct { f32 f[16]; } Matrix;
/* Maps inPoint into outPoint: through the step matrix when a step state is active and the mode flag is set, relative to the level target when not, or copied when there is no step state. */ void transformStepPoint(Vec3 *outPoint, Vec3 *inPoint) {
    f32 x,y,z;
    Matrix *matrix;
    if (stepHeightState != 0) {
        if (activeCameraMode != 0) {
            matrix = (Matrix *)((char *)stepHeightState + 0x3C);
            x = (f32)inPoint->x; y = (f32)inPoint->y; z = (f32)inPoint->z;
            outPoint->x = x * matrix->f[0] + y * matrix->f[1] + z * matrix->f[2] + matrix->f[9];
            outPoint->y = x * matrix->f[3] + y * matrix->f[4] + z * matrix->f[5] + matrix->f[10];
            outPoint->z = x * matrix->f[6] + y * matrix->f[7] + z * matrix->f[8] + matrix->f[11];
        } else {
            f32 relVec[3];
            f32 *target = (f32 *)&levelTarget;
            relVec[0] = (f32)inPoint->x - target[9];
            relVec[1] = (f32)inPoint->y - target[10];
            relVec[2] = (f32)inPoint->z - target[11];
            setYRotationMatrix(target[7]);
            mtxRotateVec(relVec, outPoint, &gRotationMatrix);
        }
    } else {
        *outPoint = *inPoint;
    }
}
