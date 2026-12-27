typedef struct { f32 x, y, z; } V802AE960;
typedef struct { u32 count; s32 unk4; V802AE960 pts[12]; } T802AE960;
typedef struct E802AE960 E802AE960;
typedef struct { u8 pad0[0x18]; void (*done)(E802AE960 *); } I802AE960;
struct E802AE960 {
    u8 pad0[8];
    I802AE960 *info;
    T802AE960 *trail;
    u8 pad10[0x20];
    f32 timer;
    f32 unk34;
    u8 pad38[0x1C];
    V802AE960 pos;
    u8 pad60[0xC];
    V802AE960 vel;
};
typedef struct { f32 unk0; f32 delta; } G802AE960;
extern G802AE960 D_8007DB88;
f32 randomFloatUpTo(f32);
void updateCollisionOwner(E802AE960 *);
void spawnSizedParticle(V802AE960 *, f32, f32, s32, s32, s32);
void spawnSparkle(V802AE960 *, V802AE960 *, f32, f32, s32);

/* Advances one trailed effect: counts down its timer, spawns sparkles, shifts its position trail, and calls its done hook at zero. */
void updateTrailedEffect(E802AE960 *effect) {
    T802AE960 *trail = effect->trail;
    I802AE960 *info = effect->info;
    V802AE960 sparkVel;
    s32 segment;

    effect->timer -= D_8007DB88.delta;
    if (effect->timer <= 0.0f) {
        effect->timer = 0.0f;
    }
    updateCollisionOwner(effect);
    spawnSizedParticle(&effect->pos, 2.0f, 500.0f, 0xFF, 0xF7, 0);
    if (*(f32 *)0x216750 < randomFloatUpTo(*(f32 *)0x21674C)) {
        sparkVel = effect->vel;
        sparkVel.x *= *(f32 *)0x216754;
        sparkVel.y *= *(f32 *)0x216754;
        sparkVel.z *= *(f32 *)0x216754;
        spawnSparkle(&effect->pos, &sparkVel, 0.8f, 30.0f, 2);
    }
    if (trail != NULL) {
        for (segment = 11; segment != 0; segment--) {
            trail->pts[segment] = trail->pts[segment - 1];
        }
        trail->pts[0].x = effect->pos.x - effect->vel.x;
        trail->pts[0].y = effect->pos.y - effect->vel.y;
        trail->pts[0].z = effect->pos.z - effect->vel.z;
        trail->count++;
        if (trail->count > 12) {
            trail->count = 12;
        }
    }
    effect->unk34 += D_8007DB88.delta * *(f32 *)0x216758;
    if (effect->timer <= 0.0f) {
        if (info->done != NULL) {
            info->done(effect);
        }
    }
}
