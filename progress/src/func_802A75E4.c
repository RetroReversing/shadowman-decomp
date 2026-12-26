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
extern s32 sweepMesh;
extern s8 D_8007BD5C;
extern EffectBank *D_8007BD70;
extern Vec3f D_8007DB88;
void playSweepSlotSound(Effect *, s32);
void func_80235F38(s32);

void func_802A75E4(Effect *effect, Hit *hit)
{
    Vec3f from;
    Vec3f to;
    Vec3f dir;
    f32 dx, dy, dz;
    f32 len, rem, done, bounce;
    f32 x, y, z, a, b, c;

    if (!(D_8007BD70->types[effect->type].flags & 2)) {
        effect->pos = hit->pos;
        effect->vel = effectSourcePoints;
    }
    if (D_8007BD70->types[effect->type].flags & 2) {
        to = effect->pos;
        from = to;
        dx = effect->vel.x * D_8007DB88.y;
        dy = effect->vel.y * D_8007DB88.y;
        dz = effect->vel.z * D_8007DB88.y;
        to.x += dx; to.y += dy; to.z += dz;
 len = sqrtf(dx * dx + dy * dy + dz * dz);
        dir.x = effect->vel.x / len;
        dir.y = effect->vel.y / len;
        dir.z = effect->vel.z / len;
        done = hit->fraction * len;
        effect->pos.x += dir.x * done;
        effect->pos.y += dir.y * done;
        effect->pos.z += dir.z * done;
        bounce = D_8007BD70->types[effect->type].bounce;
        rem = len - done;
        sweepMesh = hit->mesh;
        func_80235F38(hit->face);
        x = dir.x; y = dir.y; z = dir.z;
 a = x*D_8005EA44 + z*-D_8005EA4C;
 b = y*D_8005EA40 + (x*D_8005EA4C + z*D_8005EA44)*-D_8005EA48;
 c = y*D_8005EA48 + (x*D_8005EA4C + z*D_8005EA44)*D_8005EA40;
 b = -b;
 x = a*D_8005EA44 + (b*-D_8005EA48 + c*D_8005EA40)*D_8005EA4C;
 y = b*D_8005EA40 + c*D_8005EA48;
 z = a*-D_8005EA4C + (b*-D_8005EA48 + c*D_8005EA40)*D_8005EA44;

        effect->pos.x += x * rem * bounce;
        effect->pos.y += y * rem * bounce;
        effect->pos.z += z * rem * bounce;
        effect->vel.x = x * len * bounce;
        effect->vel.y = y * len * bounce;
        effect->vel.z = z * len * bounce;
        if (!(effect->flags & 4)) {
            playSweepSlotSound(effect, 3);
        }
        D_8007BD5C = 1;
    }
}
