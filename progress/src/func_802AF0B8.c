typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    Vec3 pos;
    Vec3 prev;
    char pad18[0xC];
    Vec3 rot;
} Part;

typedef struct {
    char pad0[0x30];
    Part *parts[10];
} PartList;

typedef struct Obj Obj;

typedef struct {
    char pad0[0x18];
    void (*fn)(Obj *);
} ObjVt;

struct Obj {
    char pad0[0x8];
    ObjVt *vt;
    PartList *list;
    char pad10[0xC];
    s32 handle;
    f32 m20;
    char pad24[0x8];
    f32 m2C;
    f32 timer;
    char pad34[0x1D];
    s8 state;
    char pad52[0x2];
    Vec3 pos;
    char pad60[0x28];
    f32 m88;
};

s32 queuePointEffect(Vec3 *, s32, s32);
void releaseSoundEntry(s32);
f32 cosRadians(f32);
f32 sinRadians(f32);
f32 powFloat(f32, f32);
void queueEffectMessage(s32, f32, f32, f32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void mtxFromAngles(Vec3 *, f32 *);
void freeParticleIfDone(Part *);
void spawnEffect(s32, Vec3 *, s32 *, f32, f32, s32);
void allocSplashParticle(Vec3 *, f32 *, f32, Vec3 *);
void releaseProjectileIfDone(Obj *);
void playSweepSlotSound(Obj *, s32);
void playTableSound(Obj *, s32);
void spawnTimedEffect(Vec3 *, s32 *, f32, s32, s32, s32, s32);
void spawnSparkleAtAnchor(Part *, Obj *);
extern s32 splashVelocity;
extern s16 D_00216BC6;
extern f32 pendingLevel[];

void func_802AF0B8(Obj *arg0) {
    f32 sp20[3];
    Vec3 sp30;
    Vec3 sp40;
    Vec3 sp50;
    f32 sp60[11];
    PartList *list;
    ObjVt *vt;
    Part *p;
    u32 i;
    f32 x, y, z;

    list = arg0->list;
    vt = arg0->vt;
    if (list == NULL) {
        releaseProjectileIfDone(arg0);
        return;
    }
    arg0->timer -= pendingLevel[5];
    if (arg0->timer <= 0.0f) {
        arg0->timer = 0.0f;
    }
    switch (arg0->state) {
    case 0:
        if (arg0->handle == 0) {
            arg0->handle = queuePointEffect(&arg0->pos, 0x7F, D_00216BC6);
        }
        for (i = 0; i < 10; i++) {
            if (list->parts[i] != NULL) {
                p = list->parts[i];
                p->prev = p->pos;
                sp50 = p->pos;
                p->rot.x += pendingLevel[5] * 0.008f;
                p->rot.y += pendingLevel[5] * 0.008f;
                p->rot.z += pendingLevel[5] * 0.008f;
                if (arg0->timer >= 260.0f) {
                    f32 f = powFloat(1.1f, pendingLevel[5]);
                    sp50.x *= f;
                    sp50.y *= f;
                    sp50.z *= f;
                }
                mtxFromAngles(&p->rot, sp60);
                x = sp50.x;
                y = sp50.y;
                z = sp50.z;
                p->pos.x = x * sp60[0] + y * sp60[1] + z * sp60[2];
                p->pos.y = x * sp60[3] + y * sp60[4] + z * sp60[5];
                p->pos.z = x * sp60[6] + y * sp60[7] + z * sp60[8];
                spawnSparkleAtAnchor(p, arg0);
            }
        }
        if (arg0->timer <= 1.0f) {
            arg0->state++;
            arg0->timer = arg0->m2C = 80.0f;
        }
        break;
    case 1:
        if (arg0->handle != 0) {
            releaseSoundEntry(arg0->handle);
            arg0->handle = 0;
            playTableSound(arg0, 2);
        }
        for (i = 0; i < 10; i++) {
            if (list->parts[i] != NULL) {
                f32 f;
                p = list->parts[i];
                p->prev = p->pos;
                f = powFloat(0.925f, pendingLevel[5]);
                p->pos.x *= f;
                p->pos.y *= f;
                p->pos.z *= f;
                spawnSparkleAtAnchor(p, arg0);
            }
        }
        if (arg0->timer <= 1.0f) {
            arg0->state++;
            arg0->timer = arg0->m2C = 80.0f;
            playTableSound(arg0, 3);
        }
        break;
    case 2:
        if (arg0->timer <= 80.0f) {
            playSweepSlotSound(arg0, 2);
            arg0->m20 = 0.0f;
            arg0->state++;
            for (i = 0; i < 6; i++) {
                sp30 = arg0->pos;
                sp30.x += sinRadians(i * 1.0471977f) * 60.0f;
                sp30.z -= cosRadians(i * 1.0471977f) * 60.0f;
                sp20[1] = 20.0f;
                sp20[0] = (sp30.x - arg0->pos.x) * 0.52f;
                sp20[2] = (sp30.z - arg0->pos.z) * 0.52f;
                allocSplashParticle(&sp30, sp20, 48.0f, &arg0->pos);
                sp20[1] = 30.0f;
                sp20[0] = (sp30.x - arg0->pos.x) * 0.15f;
                sp20[2] = (sp30.z - arg0->pos.z) * 0.15f;
                allocSplashParticle(&sp30, sp20, 48.0f, &arg0->pos);
            }
            queueEffectMessage(1, 90.0f, 15.0f, 20.0f);
            spawnEffect(0x29, &arg0->pos, &splashVelocity, 16.0f, randomFloatUpTo(0.15f) + 0.15f, 1);
            for (i = 0; i < 6; i++) {
                sp30 = arg0->pos;
                sp30.x += randomFloatRange(75.0f);
                sp30.y += randomFloatRange(75.0f);
                sp30.z += randomFloatRange(75.0f);
                spawnEffect(0x29, &sp30, &splashVelocity, randomFloatUpTo(4.0f) + 8.0f, randomFloatUpTo(0.45f) + 0.15f, 1);
            }
            spawnTimedEffect(&arg0->pos, &splashVelocity, 500.0f, 500, 40, 10, 0);
        }
        break;
    case 3:
        if (arg0->timer > 10.0f) {
            if (randomFloatUpTo(10.0f) > 7.0f) {
                sp30 = arg0->pos;
                sp30.x += randomFloatRange(240.0f);
                sp30.y += randomFloatRange(240.0f);
                sp30.z += randomFloatUpTo(140.0f);
                spawnEffect(0x29, &sp30, &splashVelocity, 16.0f, randomFloatUpTo(0.15f) + 0.15f, 1);
                for (i = 0; i < 6; i++) {
                    sp40 = sp30;
                    sp40.x += randomFloatRange(75.0f);
                    sp40.y += randomFloatRange(75.0f);
                    sp40.z += randomFloatRange(75.0f);
                    spawnEffect(0x29, &sp40, &splashVelocity, randomFloatUpTo(4.0f) + 8.0f, randomFloatUpTo(0.45f) + 0.15f, 1);
                }
            }
        }
        arg0->m20 += pendingLevel[5] * 0.15f;
        arg0->m88 += pendingLevel[5] * 20.0f;
        break;
    }
    if (arg0->timer <= 0.0f) {
        for (i = 0; i < 10; i++) {
            if (list->parts[i] != NULL) {
                freeParticleIfDone(list->parts[i]);
            }
        }
        if (vt->fn != NULL) {
            vt->fn(arg0);
        }
    }
}
