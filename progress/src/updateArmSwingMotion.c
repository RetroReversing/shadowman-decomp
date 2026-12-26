typedef struct { f32 x, y, z; } Vec178;
typedef struct { u8 pad0[0x18]; f32 rot; u8 pad1C[8]; Vec178 pos; } Part178;
typedef struct {
    u8 pad0[4];
    s32 type;
    u8 pad8[0xC];
    Part178 *unk14;
    Part178 *unk18;
    Part178 *unk1C;
    Part178 *unk20;
    u8 pad24[0x20];
    f32 phase;
    f32 speed;
} Obj178;
f64 sqrt(f64);
f64 func_8011B5E0(f64);
f64 func_8011B910(f64);
f64 func_8011BDB0(f64);
u32 randomInt(void);
s32 playPositionalSound(s32, Vec178 *, s32);
void spawnSparkParticle(Vec178 *, Vec178 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern const Vec178 D_2035C8;
extern f32 gFragVelocityScale;

/* Animates the swinging arm parts from obj->phase: sets each part's pivot angle and height, and spawns sparks and sound effects at the swing extremes. */ void updateArmSwingMotion(Obj178 *obj) {
    Part178 *part;
    f32 angle;
    f32 cosTerm;
    f32 sinTerm;
    f32 yOffset;
    f32 rot;
    Vec178 pos;
    Vec178 vel;
    Vec178 pos2;

    part = obj->unk1C;
    part->rot = func_8011BDB0(obj->phase) * 30.0;
    angle = part->rot * 0.017453294f;
    cosTerm = func_8011B910(angle) * 728.0;
    sinTerm = func_8011BDB0(angle) * -728.0;
    yOffset = 728.0f;
    yOffset -= cosTerm;
    rot = func_8011B5E0(yOffset * 0.000921659f) * -57.29577791868204;
    obj->unk18->rot = rot;
    obj->unk18->pos.y = obj->unk1C->pos.y + sinTerm - (f32) sqrt(1177225.0f - (yOffset *= yOffset));
    cosTerm = func_8011B910(angle) * 1016.0;
    sinTerm = func_8011BDB0(angle) * 1016.0;
    obj->unk20->rot = obj->type >= 2 ? func_8011B5E0((843.0f - cosTerm) * 0.0010266941f) * -57.29577791868204
                                     : func_8011B5E0((843.0f - cosTerm) * 0.0010266941f) * 57.29577791868204;
    cosTerm = 1016.0f - cosTerm;
    yOffset = -(f32) sqrt(948676.0f - cosTerm * cosTerm);
    obj->unk20->pos.y = obj->unk1C->pos.y + sinTerm + yOffset;
    obj->unk14->pos.y = obj->unk20->pos.y - 663.0f;
    {
        s32 r;
        s32 r2;
        vel = D_2035C8;
        r = randomInt();
        if (obj->phase > 1.5707964f && obj->phase < 4.712389f) {
            if (r & 1) {
                pos.x = obj->unk14->pos.x + 128.0f;
                vel.x = 5.0f;
            } else {
                pos.x = obj->unk14->pos.x - 128.0f;
                vel.x = -5.0f;
            }
            pos.y = 640.0f;
            pos.z = obj->unk14->pos.z + (r & 0x1FF) - 256.0f;
            spawnSparkParticle(&pos, &vel, 0.98f, 16.0f, 60.0f, 0x1C, (s32) randomInt() % 3, 0xFF, 0xFF, 0xFF, 2);
        } else if (r & 0x400) {
            vel.z = obj->type >= 2 ? 8.0f : -8.0f;
            pos.x = (r & 0x7F) + obj->unk18->pos.x - 64.0f;
            pos.y = 1792.0f;
            r2 = randomInt() & 0x7F;
            pos.z = obj->type >= 2 ? r2 - 0x81A : r2 + 0x4E7;
            spawnSparkParticle(&pos, &vel, 0.98f, 16.0f, 60.0f, 0x1C, (s32) randomInt() % 3, 0xFF, 0xFF, 0xFF, 2);
        }
        if (obj->phase > 3.1415927f && obj->phase - obj->speed * gFragVelocityScale < 3.1415927f) {
            pos.x = obj->unk14->pos.x;
            pos.y = 640.0f;
            pos.z = obj->unk14->pos.z;
            playPositionalSound(0x190, &pos, 0);
        }
    }
    if (obj->phase - obj->speed * gFragVelocityScale < 0.0f) {
        pos2.x = obj->unk18->pos.x;
        pos2.y = 1792.0f;
        pos2.z = obj->type >= 2 ? -2010.0f : 1319.0f;
        playPositionalSound(0x190, &pos2, 0);
    }
    if (obj->phase > 4.712389f && obj->phase - obj->speed * gFragVelocityScale < 4.712389f) {
        playPositionalSound(0x1A3, &obj->unk20->pos, 0);
    }
}
