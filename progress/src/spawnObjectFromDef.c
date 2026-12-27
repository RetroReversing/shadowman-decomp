typedef struct { f32 x, y, z; } Vec;
typedef struct { s16 x, y, z; } SVec;
typedef struct { s32 m0; s32 m4; s16 m8; s16 mA; s32 mC; } Part;
typedef struct { s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; } Extra;
typedef struct { s32 flags; s32 m4; s32 count; s32 mC; Part *parts; u8 pad14[0x10]; Extra *extra; } Model;
typedef struct { s32 m0; s16 m4; s16 m6; Model *model; u8 padC[0xC]; u16 flags; u16 m1A; void (*init)(void *); u8 pad20[0xA]; s16 sound; } Def;
typedef struct { u8 pad0[0xC]; SVec centre; u8 pad12[0x2A]; u16 flags; } Shape;
typedef struct { s32 m0; f32 m4; s32 m8; f32 mC; } Timer;
typedef struct { u8 pad0[0xC]; Def *def; u8 pad10[6]; s16 m16; } Task;
typedef struct { f32 m[9]; Vec t; } Matrix;
typedef struct {
    Vec centre;
    s32 mC, m10, m14;
    Vec rot;
    Vec pos;
    f32 m30;
    Matrix matrix;
    Shape *shape;
    void *m68;
    Timer *m6C;
    u8 m70, m71;
    u16 m72;
    u8 pad74[6];
    s16 m7A, m7C;
    u16 m7E;
    s32 m80, m84;
    Task *task;
} Object;

Object *allocEffectObject(void);
s32 func_8026E67C(Object *);
void freeSlotById(Object *);
u8 trackedObjectHasStatus(s32);
s32 getImageBankHandle(s32, s32);
Shape *createMarkedChildNode(s32, s32);
void *allocZeroedBlock(s32, s32, s32);
void *createEffectInstance(Model *);
void computeModelBounds(Shape *, SVec *);
void buildObjectPoseMatrix(Vec *, Matrix *, Vec *);
Task *appendToPointList(s32, Object *, s32, void *, s32);
s32 *getPointListTable(void);
void queuePointEffect(Vec *, s32, s32);
void resetEntryLowBits(Object *);
extern u16 D_80030C52;
extern u8 D_8007DB7D;
extern s32 gGlowEffectHandle;
extern s32 gPointListD;
extern s32 activeModelSlot;
extern char D_25B6C0[];
extern struct { char pad[0x58]; void *object; s32 flag; } effectRequestSlots;

static inline void transform(Vec *out, SVec *in, f32 *m) {
    f32 x = in->x, y = in->y, z = in->z;
    out->x = x * m[0] + y * m[1] + z * m[2] + m[9];
    out->y = x * m[3] + y * m[4] + z * m[5] + m[10];
    out->z = x * m[6] + y * m[7] + z * m[8] + m[11];
}

/* Spawns an object from its definition at pos/rot, after checking the definition's model parts are valid, and returns its task. */ Task *spawnObjectFromDef(Vec *pos, Vec *rot, s32 type, s32 owner, s32 time, Def *def) {
    Object *obj;
    s32 slotId;
    u8 isLocal;
    s32 i;

    if (def == NULL) {
        return NULL;
    }
    slotId = 0;
    if (def->m0 == 0) {
        return NULL;
    }
    if (def->m4 == -1 || def->m6 == -1) {
        return NULL;
    }
    if (def->model != NULL) {
        Part *part = def->model->parts;
        if (def->model->flags & 2) {
            for (i = 0; i < def->model->count; i++) {
                if (part[i].m4 == 0) {
                    return NULL;
                }
                if (part[i].m8 == -1) {
                    return NULL;
                }
                if (part[i].mA == -1) {
                    return NULL;
                }
            }
        }
    }
    obj = allocEffectObject();
    obj->m84 = 0;
    obj->pos.x = pos->x;
    obj->pos.y = pos->y;
    obj->pos.z = pos->z;
    obj->m72 = D_80030C52;
    isLocal = 0;
    if (def->flags & 0x10) {
        slotId = func_8026E67C(obj);
        if (slotId != -1) {
            if (slotId == 0) {
                owner = 0;
                if (D_8007DB7D != 0) {
                    freeSlotById(obj);
                    return NULL;
                }
                isLocal = 1;
            } else {
                owner = slotId;
            }
        }
    }
    obj->rot.x = rot->x;
    obj->rot.y = rot->y;
    obj->rot.z = rot->z;
    if (type == 0x15) {
        if (trackedObjectHasStatus(0x15)) {
            owner = slotId;
            isLocal = 1;
        }
        obj->pos.x = -10168.6f;
        obj->pos.y = 151.3f;
        obj->pos.z = 812.3f;
        obj->rot.x = 180.0f;
        obj->rot.y = 90.0f;
        obj->rot.z = 90.0f;
    }
    obj->mC = 0;
    obj->m10 = 0;
    obj->m14 = 0;
    gGlowEffectHandle = obj->m80 = getImageBankHandle(def->m0, def->m6);
    obj->shape = createMarkedChildNode(def->m0, def->m4);
    if (!(def->flags & 0xC)) {
        obj->shape->flags &= 0xFFF7;
    }
    obj->m68 = NULL;
    obj->m6C = NULL;
    if (def->m1A != 0) {
        obj->m6C = allocZeroedBlock(def->m1A, 2, 0);
    }
    obj->m30 = 1.0f;
    obj->m71 = activeModelSlot;
    obj->m7E = def->flags;
    obj->m7A = owner;
    obj->m7C = time;
    if (def->model != NULL) {
        obj->m68 = createEffectInstance(def->model);
        if (def->model->flags & 4) {
            Extra *extra = def->model->extra;
            Timer *timer = allocZeroedBlock(0x34, 2, 0);
            obj->m6C = timer;
            timer->m0 = extra->m8;
            timer->m4 = extra->mC;
            timer->mC = time * 10;
            timer->m8 = extra->m10;
        }
    }
    computeModelBounds(obj->shape, &obj->shape->centre);
    obj->m71 = activeModelSlot;
    buildObjectPoseMatrix(&obj->rot, &obj->matrix, &obj->pos);
    transform(&obj->centre, &obj->shape->centre, (f32 *)&obj->matrix);
    if (def->flags & 0x40) {
        obj->task = appendToPointList(gPointListD, obj, type, D_25B6C0, 2);
    } else {
        obj->task = appendToPointList(getPointListTable()[activeModelSlot], obj, type, D_25B6C0, 2);
    }
    if (def->sound != -1) {
        queuePointEffect(&obj->pos, 0x7F, def->sound);
    }
    if (type == 0x3D) {
        effectRequestSlots.object = obj;
        effectRequestSlots.flag = 0;
    }
    obj->task->def = def;
    if (def->flags & 2) {
        resetEntryLowBits(obj);
    }
    if (def->flags & 0x80) {
        if (def->init != NULL) {
            def->init(obj->task);
        }
    }
    if (isLocal) {
        obj->task->m16 = 0x10;
        obj->task->m16 = 0x10;
    }
    return obj->task;
}
