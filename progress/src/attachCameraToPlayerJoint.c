typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    u8 pad00[0x140];
    Vec3 pos;
    Vec3 dir;
    Vec3 prevPos;
    Vec3 prevDir;
} CameraState;
typedef struct { f32 m[3][3]; u8 pad24[0x1C]; } Mtx3x3;
typedef struct { u8 pad00[0x40]; Mtx3x3 *mtx; } ActorModel;
typedef struct { u8 pad00[0x10C]; ActorModel *model; } ActorState;
typedef struct { Vec3 unk00; Vec3 offset; s32 joint; } JointAttachment;
void transformPointByMatrix(ActorModel *, s32, JointAttachment *, Vec3 *);
extern JointAttachment D_80034B78;
extern ActorState *gPlayerActor;
extern CameraState *gCamera;

static __inline__ void rotateVecByMatrix(Vec3 *out, Vec3 *v, Mtx3x3 *mtx) {
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    out->x = x * mtx->m[0][0] + y * mtx->m[0][1] + z * mtx->m[0][2];
    out->y = x * mtx->m[1][0] + y * mtx->m[1][1] + z * mtx->m[1][2];
    out->z = x * mtx->m[2][0] + y * mtx->m[2][1] + z * mtx->m[2][2];
}

/* Places the camera at the player's joint, with its direction pointing out along the joint's offset vector. Saves the previous pose first. */
void attachCameraToPlayerJoint(void) {
    f32 scale;

    gCamera->prevDir = gCamera->dir;
    gCamera->prevPos = gCamera->pos;
    transformPointByMatrix(gPlayerActor->model, D_80034B78.joint, &D_80034B78, &gCamera->pos);
    rotateVecByMatrix(&gCamera->dir, &D_80034B78.offset, &gPlayerActor->model->mtx[D_80034B78.joint]);
    scale = *(f32 *)0x214FF8;
    gCamera->dir.x *= scale;
    gCamera->dir.y *= scale;
    gCamera->dir.z *= scale;
    gCamera->dir.x += gCamera->pos.x;
    gCamera->dir.y += gCamera->pos.y;
    gCamera->dir.z += gCamera->pos.z;
}
