typedef struct { f32 x, y, z; } Vec3A4D64;
typedef struct {
    u8 pad0[0x18];
    Vec3A4D64 vel;
} Puff;
typedef struct {
    u8 pad0[0x50];
    u8 flags;
    Vec3A4D64 pos;
    Vec3A4D64 origin;
    Vec3A4D64 vel;
} Debris;
typedef struct {
    u8 pad0[0xC];
    f32 delay;
    u8 pad10[0x40];
    f32 field_50;
    f32 time;
    u8 pad58[0x1B];
    s8 state;
} Emitter;
typedef struct { s32 field_0; f32 dt; } FrameTime;
s32 randomInt(void);
void setEffectMode(s32, s32, s32, s32, s32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
Puff *spawnPuff(void *, s32);
Debris *spawnEffectNode(void *, s32 *, s32 *, s32, s32, s32);
extern s32 D_21782C;
extern s32 effectSourcePoints;
extern Vec3A4D64 *effectOrigin;
extern FrameTime D_8007DB88;

/* Runs one debris emitter for a frame: when its delay expires it throws a burst of puffs and debris
 * out from effectOrigin, then resets the delay (longer for bigger bursts). Stops itself if there is no origin. */
void updateDebrisEmitter(Emitter *arg0) {
    Vec3A4D64 vel;
    Vec3A4D64 *origin;
    Puff *puff;
    Debris *debris;
    u32 count;
    u32 i;

    count = arg0->time * 0.005f + 1.0f;
    if (arg0->delay <= 0.0f) {
        origin = effectOrigin;
        if (origin == NULL) {
            arg0->state = 2;
            arg0->field_50 = 0.0f;
            arg0->time = 0.0f;
        } else {
            for (i = 0; i < count; i++) {
                vel.x = randomFloatRange(30.0f);
                vel.y = randomFloatUpTo(20.0f);
                vel.z = randomFloatRange(30.0f);
                puff = spawnPuff(arg0, randomInt() % 2);
                if (puff != NULL) {
                    puff->vel = vel;
                }
                debris = spawnEffectNode(arg0, &effectSourcePoints, &D_21782C, 0, 1, 0);
                if (debris != NULL) {
                    if (count >= 5) {
                        debris->vel.x = randomFloatRange(4.0f);
                        if (debris->vel.x < 0.0f) {
                            debris->vel.x -= 3.25f;
                        } else {
                            debris->vel.x += 3.25f;
                        }
                        debris->vel.y = 3.0f;
                        debris->vel.z = randomFloatRange(4.0f);
                        if (debris->vel.z < 0.0f) {
                            debris->vel.z -= 3.25f;
                        } else {
                            debris->vel.z += 3.25f;
                        }
                        debris->pos.x += randomFloatRange(60.0f);
                        debris->pos.z += randomFloatRange(60.0f);
                    } else {
                        debris->vel.x = randomFloatRange(1.0f);
                        if (debris->vel.x < 0.0f) {
                            debris->vel.x -= 1.25f;
                        } else {
                            debris->vel.x += 1.25f;
                        }
                        debris->vel.y = 6.0f;
                        debris->vel.z = randomFloatRange(1.0f);
                        if (debris->vel.z < 0.0f) {
                            debris->vel.z -= 1.25f;
                        } else {
                            debris->vel.z += 1.25f;
                        }
                        debris->pos.x += randomFloatRange(30.0f);
                        debris->pos.z += randomFloatRange(30.0f);
                    }
                    debris->pos.y += randomFloatUpTo(40.0f) + 20.0f;
                    debris->origin = *origin;
                    debris->flags |= 4;
                }
            }
        }
        if (count >= 5) {
            arg0->delay = 25.0f;
        } else {
            arg0->delay = 20.0f;
        }
    } else {
        arg0->delay -= D_8007DB88.dt;
    }
    arg0->time += D_8007DB88.dt;
    if (arg0->state == 2) {
        setEffectMode(1, 5, 0xFF, 0xFF, 0xFF);
        arg0->field_50 = arg0->time = 0.0f;
    }
}
