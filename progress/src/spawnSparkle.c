typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;

f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void mtxFromAngles(f32 *, f32 *);
extern s32 D_80036D98;

typedef struct {
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 radius;
    u8 pad10[0x8];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 pad24[0x28];
    f32 size;
    f32 brightness;
    f32 brightnessEnd;
    f32 unk58;
    f32 lifetime;
    u8 pad60[0xC];
    s32 type;
    u16 flags;
    s8 kind;
} Rec;

Rec *allocParticle(void *, s32, s32 *);

/* Spawns one sparkle particle at origin, with a random spray direction and speed derived from dir. */
Rec *spawnSparkle(f32 *origin, f32 *dir, f32 lifetime, f32 brightness, s32 kind) {
    f32 angles[3];
    f32 spray[3];
    f32 m[11];
    Rec *r;
    f32 x, y, z;
    f32 scale;

    r = allocParticle(origin, 0, &D_80036D98);
    if (r != 0) {
        r->type = 7; r->brightness = r->brightnessEnd = 15.0f; r->unk58 = 2.0f; r->radius = r->size = 48.0f;
        r->posX += randomFloatRange(1.2f);
        r->posY += randomFloatRange(1.2f);
        r->posZ += randomFloatRange(1.2f);
        angles[0] = randomFloatRange(40.0f);
        angles[1] = randomFloatRange(40.0f);
        angles[2] = 0;
        mtxFromAngles(angles, m);
        x = dir[0];
        y = dir[1];
        z = dir[2];
        spray[0] = x * m[0] + y * m[1] + z * m[2];
        spray[1] = x * m[3] + y * m[4] + z * m[5];
        spray[2] = x * m[6] + y * m[7] + z * m[8];
        scale = randomFloatUpTo(0.2f) + 0.8f;
        r->velX = spray[0] * scale;
        r->velY = spray[1] * scale;
        r->velZ = spray[2] * scale;
        r->lifetime = lifetime;
        r->brightness = r->brightnessEnd = brightness;
        r->kind = kind;
        r->radius = r->size;
    }
    return r;
}
