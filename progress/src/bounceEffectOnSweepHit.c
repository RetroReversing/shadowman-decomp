typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x28]; f32 bounce; u8 pad2C[7]; u8 flags; u8 pad34[0x1C]; } EffectType;
typedef struct { u8 pad0[8]; EffectType *types; } EffectBank;
typedef struct { u8 pad0[0x44]; s32 type; u8 pad48[8]; u8 flags; u8 pad51[3]; Vec3f pos; u8 pad60[0xC]; Vec3f vel; } Effect;
typedef struct { s32 unk0; s32 mesh; s32 face; Vec3f pos; u8 pad18[8]; f32 fraction; } Hit;
extern Vec3f effectSourcePoints;
extern f32 D_8005EA40;
extern f32 D_8005EA44;
extern f32 D_8005EA48;
extern f32 D_8005EA4C;
extern s32 gSweepMesh;
extern s8 D_8007BD5C;
extern EffectBank *currentOwnerType;
extern Vec3f D_8007DB88;
void playSweepSlotSound(Effect *, s32);
void computeSweepSurfaceFrame(s32);

/* Reflects a moving effect off the surface it hit during a sweep. The velocity is rotated by a fixed transform, scaled by the type's bounce factor and the leftover travel distance, and a bounce sound plays unless the effect is silent. */
void bounceEffectOnSweepHit(Effect *effect, Hit *hit)
{
    Vec3f from;
    Vec3f to;
    Vec3f dir;
    f32 dx, dy, dz;
    f32 travelLen, remaining, travelled, bounceFactor;
    f32 reflX, reflY, reflZ, a, b, c;

    if (!(currentOwnerType->types[effect->type].flags & 2)) {
        effect->pos = hit->pos;
        effect->vel = effectSourcePoints;
    }
    if (currentOwnerType->types[effect->type].flags & 2) {
        to = effect->pos;
        from = to;
        dx = effect->vel.x * D_8007DB88.y;
        dy = effect->vel.y * D_8007DB88.y;
        dz = effect->vel.z * D_8007DB88.y;
        to.x += dx; to.y += dy; to.z += dz;
        travelLen = sqrtf(dx * dx + dy * dy + dz * dz);
        dir.x = effect->vel.x / travelLen;
        dir.y = effect->vel.y / travelLen;
        dir.z = effect->vel.z / travelLen;
        travelled = hit->fraction * travelLen;
        effect->pos.x += dir.x * travelled;
        effect->pos.y += dir.y * travelled;
        effect->pos.z += dir.z * travelled;
        bounceFactor = currentOwnerType->types[effect->type].bounce;
        remaining = travelLen - travelled;
        gSweepMesh = hit->mesh;
        computeSweepSurfaceFrame(hit->face);
        reflX = dir.x; reflY = dir.y; reflZ = dir.z;
        a = reflX*D_8005EA44 + reflZ*-D_8005EA4C;
        b = reflY*D_8005EA40 + (reflX*D_8005EA4C + reflZ*D_8005EA44)*-D_8005EA48;
        c = reflY*D_8005EA48 + (reflX*D_8005EA4C + reflZ*D_8005EA44)*D_8005EA40;
        b = -b;
        reflX = a*D_8005EA44 + (b*-D_8005EA48 + c*D_8005EA40)*D_8005EA4C;
        reflY = b*D_8005EA40 + c*D_8005EA48;
        reflZ = a*-D_8005EA4C + (b*-D_8005EA48 + c*D_8005EA40)*D_8005EA44;

        effect->pos.x += reflX * remaining * bounceFactor;
        effect->pos.y += reflY * remaining * bounceFactor;
        effect->pos.z += reflZ * remaining * bounceFactor;
        effect->vel.x = reflX * travelLen * bounceFactor;
        effect->vel.y = reflY * travelLen * bounceFactor;
        effect->vel.z = reflZ * travelLen * bounceFactor;
        if (!(effect->flags & 4)) {
            playSweepSlotSound(effect, 3);
        }
        D_8007BD5C = 1;
    }
}
