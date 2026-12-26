typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 m[3][3]; } Mat33;
typedef struct { Mat33 r; Vec3 t; } Mtx34;
typedef struct { u8 pad0[0xC]; Vec3 move; s32 unk18; void *kind; } Anim;
typedef struct { u8 pad0[0xC]; Anim *anim; } Track;
typedef struct { u8 pad0[0x18]; Vec3 rot; Vec3 pos; u8 pad30[4]; Mat33 mtx; u8 pad58[0x88 - 0x58]; Track *track; } Actor;
typedef struct { u8 pad0[0x10]; s32 unk10; u8 pad14[4]; Vec3 rot; Vec3 pos; } Camera;
typedef struct { u8 pad0[0x48]; Vec3 pos; } View;
typedef struct { f32 unk0; f32 dist; } CamDist;
extern f32 levelTargetDistance;
extern s32 D_80044E90;
extern Actor *followActor;
extern s32 D_24D44C;
extern f32 gFragVelocityScale;
extern Camera levelTarget;
extern f32 effectHeight;
extern View D_800453D8;
extern s32 D_800458C0;
void buildRotationMatrix(Vec3 *, Mat33 *);
static inline void mulVec(Vec3 *o, Mat33 *m, Vec3 *v) {
    o->x = v->x * m->m[0][0] + v->y * m->m[0][1] + v->z * m->m[0][2];
    o->y = v->x * m->m[1][0] + v->y * m->m[1][1] + v->z * m->m[1][2];
    o->z = v->x * m->m[2][0] + v->y * m->m[2][1] + v->z * m->m[2][2];
}
static inline void setVec(Vec3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline Vec3 makeVec(f32 x, f32 y, f32 z) { Vec3 r; r.x = x; r.y = y; r.z = z; return r; }
/* Places the level target behind the follow actor at levelTargetDistance, turned by the actor's heading or the animation's rotation. */ void updateLevelTargetFollow(void) {
    Vec3 out;
    Vec3 dir = { 0.0f, 0.0f, levelTargetDistance };
    Vec3 rot;
    Mtx34 mtx;
    Anim *anim;
    D_80044E90 = 1;
    anim = followActor->track->anim;
    if (anim->kind == &D_24D44C) {
        effectHeight += anim->move.y * gFragVelocityScale;
        levelTarget.rot.y += anim->move.y * gFragVelocityScale;
        rot = followActor->rot;
        rot.x += anim->move.x * gFragVelocityScale;
        rot.y += anim->move.y * gFragVelocityScale;
        rot.z += anim->move.z * gFragVelocityScale;
        buildRotationMatrix(&rot, &mtx.r);
        dir.z = levelTargetDistance;
        mulVec(&out, &mtx.r, &dir);
    } else {
        mulVec(&out, &followActor->mtx, &dir);
    }
    D_800453D8.pos.x = levelTarget.pos.x = followActor->pos.x + out.x;
    D_800453D8.pos.y = levelTarget.pos.y = followActor->pos.y + out.y - D_800458C0;
    levelTarget.unk10 = 0;
    D_800453D8.pos.z = levelTarget.pos.z = followActor->pos.z + out.z;
}

