typedef struct { f32 x; f32 y; f32 z; } V45;
typedef struct {
    u8 pad0[0x2C]; f32 unk2C; f32 unk30; u8 pad34[0x1C]; u8 unk50; u8 unk51; u8 pad52[2];
    V45 unk54; V45 unk60; V45 unk6C;
} Part45;
typedef struct { V45 pos; u8 padC[0xC]; V45 vel; } Obj45;
typedef struct { V45 pos; u8 padC[0x48]; f32 timer; } Self45;
s32 randomInt(void);
f32 randomFloatRange(f32);
Obj45 *allocSplashParticle(void *, void *, f32, void *);
Part45 *spawnTrackedEffect(void *, void *, s32, void *, s32);
extern s32 D_21782C;
extern s32 splashVelocity;
extern f32 D_8007DB88[];
extern V45 D_2158D0;

/* Drains the emitter timer, then on a random roll spawns a spark particle at the emitter's sources, and on another roll an effect object that rises from the emitter. */
void updateSparkEmitterTimer(Self45 *emitter) {
    u8 scratch[0x10];
    f32 range;
    f32 rangeSide;
    f32 yVal;
    Part45 *part;
    Obj45 *obj;


    emitter->timer -= D_8007DB88[1];
    if (emitter->timer <= 0.0f) {
        emitter->timer = 0.0f;
    }
    if ((randomInt() % 10) >= 7) {
        part = spawnTrackedEffect(emitter, &splashVelocity, 0, &D_21782C, 0);
        if (part != NULL) {
            range = *(f32 *)0x216158;
            yVal = *(f32 *)0x21615C;
            part->unk51 = 0;
            part->unk6C.z = 0.0f;
            part->unk6C.x = 0.0f;
            part->unk6C.y = yVal;
            part->unk54.x += randomFloatRange(range);
            rangeSide = *(f32 *)0x216160;
            part->unk54.z += randomFloatRange(range);
            part->unk50 |= 4;
            part->unk60.x = D_2158D0.x + randomFloatRange(rangeSide);
            yVal = randomFloatRange(rangeSide);
            part->unk60.y = D_2158D0.y;
            part->unk60.z = D_2158D0.z + yVal;
            part->unk30 = part->unk2C = *(f32 *)0x216164;
        }
        if ((randomInt() % 10) >= 5) {
            range = *(f32 *)0x216168;
            obj = allocSplashParticle(&splashVelocity, &splashVelocity, range, scratch);
            if (obj != NULL) {
                obj->pos.x = emitter->pos.x + randomFloatRange(range);
                obj->pos.z = emitter->pos.z + randomFloatRange(range);
                obj->pos.y = emitter->pos.y;
                obj->vel.z = 0.0f;
                obj->vel.x = 0.0f;
                obj->vel.y = *(f32 *)0x21616C;
            }
        }
    }
}
