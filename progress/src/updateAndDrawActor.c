typedef struct {
    u8 pad00[0xC];
    s16 v[3];
    u16 unk12;
} ModelInfo;

typedef struct {
    f32 pos[3];
    u8 pad0C[0xC];
    f32 unk18[3];
    f32 loc[3];
    f32 scale;
    f32 mtx[4][3];
    ModelInfo *model;
    u8 pad68[9];
    s8 team;
    u8 pad72[2];
    s8 team2[4];
    u16 unk78;
    u8 pad7A[4];
    u16 flags;
} GameObj;

typedef struct ObjDef {
    u8 pad00[0x18];
    u16 flags;
    u8 pad1A[2];
    void (*update)(void *);
} ObjDef;

typedef struct {
    u8 pad00[8];
    GameObj *obj;
    ObjDef *def;
    u8 pad10[4];
    s16 type;
    u16 unk16;
} Actor;

u16 objectClipTest(GameObj *);
s32 isSphereInBoxList(GameObj *, f32, s32);
void buildRotationMatrix(f32 *, f32 (*)[3]);
void renderObject(GameObj *);
void updateObjectMotion(GameObj *);
void updateActorSlotOrder(Actor *);
s32 modelSlotRequest(s32, s32, s32);
extern s32 activeTeam;
extern s32 activeModelBank;
extern s32 gUpdateFlags;
extern u8 objectUpdatesPaused;

/* Runs the actor's per-frame update when enabled, then transforms and clips the object and renders it if it is on screen for the active team. */ void updateAndDrawActor(Actor *actor) {
    GameObj *obj;
    ObjDef *def;
    s32 type;
    u16 clipResult;
    s16 *v;
    f32 (*m)[3];
    f32 x, y, z;

    obj = actor->obj;
    type = actor->type;
    if (gUpdateFlags & 1) {
        if (!(actor->unk16 & 4)) {
            def = actor->def;
            updateObjectMotion(obj);
            if (modelSlotRequest(activeModelBank, obj->team, 0) != 0) {
                if (def->update != NULL) {
                    def->update(actor);
                }
            } else if (def->update != NULL && (def->flags & 0x4000)) {
                def->update(actor);
            }
        } else {
            actor->unk16 &= ~4;
        }
    }
    if (!(gUpdateFlags & 2)) {
        return;
    }
    if ((obj->flags) & 0x1000) {
        return;
    }
    if (objectUpdatesPaused != 0) {
        return;
    }
    if (!((obj->flags) & 0x20)) {
        if (obj->team != activeTeam) {
            return;
        }
    } else if (obj->team != activeTeam && obj->team2[0] != activeTeam &&
               obj->team2[1] != activeTeam && obj->team2[2] != activeTeam &&
               obj->team2[3] != activeTeam) {
        return;
    }
    if (obj->flags & 0x2000) {
        if (actor->def->update != NULL) {
            actor->def->update(actor);
        }
    }
    if (!(obj->flags & 0x800)) {
        buildRotationMatrix(obj->unk18, obj->mtx);
    }
    obj->mtx[3][0] = obj->loc[0];
    obj->mtx[3][1] = obj->loc[1];
    obj->mtx[3][2] = obj->loc[2];
    if (!(obj->flags & 0x800)) {
        if ((obj->scale) != *(f32 *)0x20986C) {
            obj->mtx[0][0] *= (obj->scale);
            obj->mtx[1][1] *= (obj->scale);
            obj->mtx[2][2] *= (obj->scale);
        }
    }
    v = obj->model->v;
    m = obj->mtx;
    x = v[0];
    y = v[1];
    z = v[2];
    obj->pos[0] = x * m[0][0] + y * m[0][1] + z * m[0][2] + m[3][0];
    obj->pos[1] = x * m[1][0] + y * m[1][1] + z * m[1][2] + m[3][1];
    obj->pos[2] = x * m[2][0] + y * m[2][1] + z * m[2][2] + m[3][2];
    if (!(obj->flags & 0x400) || !(obj->unk78 & 1)) {
        clipResult = objectClipTest(obj);
        obj->unk78 = clipResult;
        if (!(clipResult & 1)) {
            if (((s16)obj->flags & 0x8000) || isSphereInBoxList(obj, obj->model->unk12, 5) != 0) {
                if ((u32)(type - 0xB0) < 0xB) {
                    updateActorSlotOrder(actor);
                }
                renderObject(obj);
            }
        }
    }
}
