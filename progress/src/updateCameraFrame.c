typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    Vec3f pos;
    f32 unkC[3];
    f32 angles[9];
    f32 view[9];
    Vec3f viewPos;
    f32 inverse[9];
    Vec3f inversePos;
    Vec3f scaledX, scaledY, scaledZ, scaledPos;
    f32 halfWidth, halfHeight, negHalfHeight;
    f32 unkD8;
    f32 aspect;
    u8 padE0[0x1C];
    f32 width, height;
    f32 invAspect;
} Camera;
void updateStepHeightFootprint(void);
void mtxFromAngles(f32 *, f32 *);
void buildEulerRotationMatrix(f32 *, f32 *);
extern Camera *stepHeightState;

static inline void xform(f32 *dst, f32 *v, f32 *m)
{
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];
    dst[0] = x * m[0] + y * m[1] + z * m[2];
    dst[1] = x * m[3] + y * m[4] + z * m[5];
    dst[2] = x * m[6] + y * m[7] + z * m[8];
}
static inline void scale(Vec3f *out, Vec3f *in, f32 s)
{
    out->x = in->x * s;
    out->y = in->y * s;
    out->z = in->z * s;
}

/* Recomputes the camera's half-extents, aspect, view and inverse matrices, eye positions and the scaled screen-basis vectors, then refreshes the step-height footprint. */
void updateCameraFrame(Camera *cam)
{
    Vec3f work;
    f32 sx, sy;

    cam->halfWidth = cam->width * 0.5f;
    cam->halfHeight = cam->height * 0.5f;
    cam->negHalfHeight = -cam->halfHeight;
    cam->aspect = cam->halfWidth / cam->halfHeight;
    cam->invAspect = 1.0f / cam->aspect;
    stepHeightState = cam;
    buildEulerRotationMatrix(cam->angles, cam->view);
    mtxFromAngles(cam->angles, cam->inverse);
    xform((f32 *)&work, (f32 *)&cam->pos, cam->view);
    cam->viewPos.x = -work.x;
    cam->viewPos.y = -work.y;
    cam->viewPos.z = -work.z;
    xform((f32 *)&work, (f32 *)&cam->pos, cam->inverse);
    cam->inversePos.x = -work.x;
    cam->inversePos.y = -work.y;
    cam->inversePos.z = -work.z;
    cam->scaledX.x = cam->view[0] * cam->halfWidth;
    cam->scaledX.y = cam->view[1] * cam->halfWidth;
    cam->scaledX.z = cam->view[2] * cam->halfWidth;
    cam->scaledPos.x = cam->viewPos.x * cam->halfWidth;
    cam->scaledY.x = cam->view[3] * cam->negHalfHeight;
    cam->scaledY.y = cam->view[4] * cam->negHalfHeight;
    cam->scaledY.z = cam->view[5] * cam->negHalfHeight;
    cam->scaledPos.y = cam->viewPos.y * cam->negHalfHeight;
    cam->scaledZ.x = cam->view[6];
    cam->scaledZ.y = cam->view[7];
    cam->scaledZ.z = cam->view[8];
    cam->scaledPos.z = cam->viewPos.z;
    updateStepHeightFootprint();
}
