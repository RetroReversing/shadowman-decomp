f32 func_8011B7E0(f32, f32);
extern f32 sqrtf(f32);
void *queuePointEffect(void *, s32, s16);
void releaseSoundEntry(void *);
s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 effectGetFrameCount(s32);
void spawnEffect(s32, void *, void *, f32, f32, s32);
void spawnSplashEffectParticle(s32, f32 *, f32 *, f32);
void emitParticle(f32 *, f32 *, f32, f32, f32, s32, f32, s32);
void playTableSound(void *, s32);
void runSweepHandler(void *, void *);
s32 isSpawnSuppressedOnLevel8(void);
s32 lookupKeyedValue(u8, s32);
void updateSweepHitState(void *, void *, void *);
extern s32 splashVelocity;
extern s32 spawnTriggersDisabled;
extern s16 D_00216BFE;
typedef struct { f32 x, y, z; } Vec3f;
extern Vec3f *stepHeightState;
typedef struct { u8 pad[0x80]; Vec3f position; void *mesh; void *selection; } PositionSource;
extern PositionSource gSweepState;
extern Vec3f lastContactPos;

typedef struct { void *a; void *b; s8 c; } Link;
typedef struct {
    u8 pad_0[0xC];
    Link *link;
    u8 pad_10[0xC];
    void *sound;
    u8 pad_20[0x8];
    f32 f28;
    f32 f2C;
    f32 f30;
    u8 pad_34[0x1C];
    u8 flags;
    s8 count;
    u8 pad_52[2];
    u8 f54[0xC];
    Vec3f pos;
} Obj;

void func_802ABC34(Obj *obj, s32 arg1, void **arg2) {
    f32 rot[3];
    f32 at[3];
    f32 dir[3];
    Vec3f pt;
    f32 v[3];
    u8 flag;
    u32 i;
    void *s5;
    void *s4;
    void *s3;
    Link *link;
    f32 *m;
    f32 *vtx;
    f32 r;
    f32 x;
    f32 y;
    f32 z;
    f32 d;

    flag = 0;
    if (arg1 == 1 && obj->count == 0) {
        if (!(obj->flags & 4)) {
            s5 = ((void **)arg2)[2];
            s4 = *(void **)((u8 *)s5 + 0x6C);
            updateSweepHitState(s4, s5, obj);
            if (!(isSpawnSuppressedOnLevel8() & 0xFF)) {
                for (i = 0; i < 3; i++) {
                    pt.x = lastContactPos.x + randomFloatRange(30.0f);
                    pt.y = lastContactPos.y + randomFloatRange(30.0f);
                    pt.z = lastContactPos.z + randomFloatRange(30.0f);
                    spawnEffect(0x24, &lastContactPos, &splashVelocity, 4.0f, randomFloatUpTo(0.1f) + 0.15f, 3);
                }
                pt = lastContactPos;
                for (i = 0; i < 0x10; i++) {
                    dir[0] = randomFloatRange(10.0f);
                    dir[1] = randomFloatRange(10.0f);
                    dir[2] = randomFloatRange(10.0f);
                    r = randomFloatUpTo(20.0f) + 30.0f;
                    emitParticle(&pt.x, dir, 1.0f, r, 32.0f, 0x23, randomFloatUpTo(effectGetFrameCount(0x23) - 1), 3);
                }
            }
            if ((randomInt() % 10) >= 7) {
                flag = 1;
            }
            if ((*((u8 *)s4 + 0x3B) == 0xE && *(s16 *)((u8 *)s4 + 0x5A) == 1) || *((u8 *)s4 + 0x40) == 0x19 || flag) {
                switch (lookupKeyedValue(*((u8 *)s4 + 0x40), 2)) {
                case 4:
                case 5:
                case 6:
                    if (obj->f28 < 5.0f) {
                        link = obj->link;
                        if (link == NULL) {
                            return;
                        }
                        link->a = s4;
                        link->b = s5;
                        link->c = 1;
                        obj->pos = *(Vec3f *)s5;
                        obj->count++;
                        obj->f30 = obj->f2C = 200.0f;
                        if (obj->sound != NULL) {
                            releaseSoundEntry(obj->sound);
                        }
                        if (spawnTriggersDisabled == 0) {
                            obj->sound = queuePointEffect(obj->f54, 0x7F, D_00216BFE);
                        }
                    } else {
                        obj->pos = *stepHeightState;
                        obj->f30 = obj->f2C = 80.0f;
                    }
                    break;
                default:
                    d = randomFloatRange(150.0f);
                    if (d < 0.0f) {
                        d -= 70.0f;
                    } else {
                        d += 70.0f;
                    }
                    obj->pos.x = stepHeightState->x + d;
                    d = randomFloatRange(150.0f);
                    if (d < 0.0f) {
                        d -= 70.0f;
                    } else {
                        d += 70.0f;
                    }
                    obj->pos.y = stepHeightState->y + d;
                    d = randomFloatRange(150.0f);
                    if (d < 0.0f) {
                        d -= 70.0f;
                    } else {
                        d += 70.0f;
                    }
                    obj->pos.z = stepHeightState->z + d;
                    obj->f30 = obj->f2C = 80.0f;
                    break;
                }
            } else {
                d = randomFloatRange(150.0f);
                if (d < 0.0f) {
                    d -= 70.0f;
                } else {
                    d += 70.0f;
                }
                obj->pos.x = stepHeightState->x + d;
                d = randomFloatRange(150.0f);
                if (d < 0.0f) {
                    d -= 70.0f;
                } else {
                    d += 70.0f;
                }
                obj->pos.y = stepHeightState->y + d;
                d = randomFloatRange(150.0f);
                if (d < 0.0f) {
                    d -= 70.0f;
                } else {
                    d += 70.0f;
                }
                obj->pos.z = stepHeightState->z + d;
                obj->f30 = obj->f2C = 80.0f;
            }
            obj->flags |= 4;
            if (!(isSpawnSuppressedOnLevel8() & 0xFF)) {
                spawnEffect(0, obj->f54, &splashVelocity, 4.0f, 0.3f, 3);
            }
        }
    } else if (!(obj->flags & 4)) {
        if (arg1 == 2) {
            s3 = arg2[2];
            runSweepHandler(obj, arg2);
            if (!(isSpawnSuppressedOnLevel8() & 0xFF)) {
                vtx = (f32 *)(*(u8 **)((u8 *)gSweepState.mesh + 0x1C) + *(u16 *)((u8 *)gSweepState.selection + 8) * 0x10);
                m = (f32 *)((u8 *)s3 + 0x34);
                x = vtx[0];
                y = vtx[1];
                z = vtx[2];
                v[0] = x * m[0] + y * m[1] + z * m[2];
                v[1] = x * m[3] + y * m[4] + z * m[5];
                v[2] = x * m[6] + y * m[7] + z * m[8];
                rot[0] = func_8011B7E0(sqrtf(v[0] * v[0] + v[2] * v[2]), -v[1]);
                rot[1] = func_8011B7E0(-v[0], -v[2]);
                rot[2] = 0.0f;
                at[0] = gSweepState.position.x;
                at[1] = gSweepState.position.y;
                at[2] = gSweepState.position.z;
                spawnSplashEffectParticle(0, at, rot, obj->f28 * 8.0f + 64.0f);
                if (spawnTriggersDisabled == 0) {
                    playTableSound(obj, 0x1C);
                }
            }
        }
        obj->f30 = 0.0f;
    }
    if (!(obj->flags & 4) && arg1 == 0 && !(isSpawnSuppressedOnLevel8() & 0xFF)) {
        vtx = (f32 *)(*(u8 **)((u8 *)arg2[0] + 0x1C) + *(u16 *)((u8 *)arg2[1] + 8) * 0x10);
        rot[0] = func_8011B7E0(sqrtf(vtx[0] * vtx[0] + vtx[2] * vtx[2]), -vtx[1]);
        rot[1] = func_8011B7E0(-vtx[0], -vtx[2]);
        rot[2] = 0.0f;
        at[0] = gSweepState.position.x;
        at[1] = gSweepState.position.y;
        at[2] = gSweepState.position.z;
        spawnSplashEffectParticle(0, at, rot, obj->f28 * 8.0f + 64.0f);
        if (spawnTriggersDisabled == 0) {
            playTableSound(obj, 0x1C);
        }
    }
    obj->flags |= 4;
}
