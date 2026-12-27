typedef struct { f32 x, y, z; } V3;
typedef struct { s32 a, b; } Buf;
typedef struct { V3 pos; V3 vel; u8 pad18[0x2C]; Buf *unk44; s32 unk48; f32 unk4C; f32 unk50; f32 unk54; } Obj;
s32 allocZeroed(s32, s32, s32);
f32 randomFloatRange(f32);
Obj *allocParticle(V3 *, V3 *, s32 *);
void *emitSparkParticle(void *, f32 *);
extern s32 D_80036CC8;

/* Spawns a spark particle at origin with the given velocity, then emits 32 sparks scattered around it. */
void spawnSparkParticleBurst(V3 *origin, V3 *velocity) {
    Obj *obj;
    Buf *buf;
    V3 p;
    V3 v;
    u32 i;
    f32 speed;
    f32 spread;
    f32 lifetime;

    obj = allocParticle(origin, NULL, &D_80036CC8);
    if (obj != NULL) {
        obj->unk4C = *(f32 *)0x2159DC;
        buf = (Buf *)allocZeroed(0x84, 2, 0);
        obj->unk44 = buf;
        if (buf != NULL) {
            i = 0;
            speed = *(f32 *)0x2159E0;
            spread = *(f32 *)0x2159E4;
            lifetime = *(f32 *)0x2159E8;
            obj->vel = *velocity;
            obj->unk50 = lifetime;
            obj->unk54 = lifetime;
            buf->a = 0;
            buf->b = 0;
            do {
                v.x = randomFloatRange(speed);
                v.y = randomFloatRange(speed);
                v.z = randomFloatRange(speed);
                p = obj->pos;
                p.x += randomFloatRange(spread);
                p.y += randomFloatRange(spread);
                i++;
                p.z += randomFloatRange(spread);
                emitSparkParticle(&p, &v.x);
            } while (i < 0x20);
        }
    }
}
