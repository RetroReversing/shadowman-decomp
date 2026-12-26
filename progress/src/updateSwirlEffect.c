typedef struct {
    f32 x, y, z;
} Vec95904;

typedef struct {
    u8 pad0000[0x800];
    Vec95904 points[256];
    Vec95904 angles[256];
    u8 pad2000[0xC];
    void *sound;
    s32 scale;
    s32 start;
    s32 phase;
} ParticleState95904;

typedef struct {
    u8 pad[0x24];
    Vec95904 origin;
} ParticleOrigin95904;

extern ParticleState95904 *gSwirlEffect;
extern ParticleOrigin95904 effectAnchor;
extern u8 gSwirlColor[4];
extern u8 gSwirlTexture[], gSwirlTextureAlt[];
extern s32 gFragTimeSteps[], D_80074BB0, effectDrawList;

void *func_80109918(s32, s32, u16);
void func_80109A1C(void *);
u32 randomInt(void);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
void mtxFromAngles(f32 *, f32 *);
void func_802947B4(void);
void effectDrawSwirl(ParticleState95904 *, u8 *, s32, s32);
s32 effectGetHandle(s32);


static inline void mulVecByMtx3(Vec95904 *out, Vec95904 *in, f32 *m) {
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    out->x = x * m[0] + y * m[1] + z * m[2];
    out->y = x * m[3] + y * m[4] + z * m[5];
    out->z = x * m[6] + y * m[7] + z * m[8];
}

/* Per-frame update of the swirl effect: phase 0 plays the rise sound and grows the scale
   until it reaches 0xA0; phase 1 spins each of the 256 particles toward the anchor and
   draws its billboard, shrinking the start index until the swirl has finished. */
void updateSwirlEffect(void) {
    s32 i;
    Vec95904 point;
    f32 m[12];

    if (gSwirlEffect == NULL) {
        return;
    }
    if ((effectDrawList = effectGetHandle(0x17)) == 0) {
        return;
    }

    switch (gSwirlEffect->phase) {
    case 0:
        if (gSwirlEffect->sound == NULL) {
            gSwirlEffect->sound = func_80109918((s32)&effectAnchor.origin, 0x7F, 0x1AE);
        }
        if (D_80074BB0 == 0xE) {
            effectDrawSwirl(gSwirlEffect, gSwirlTextureAlt, 0xA0, 0x100);
        } else {
            effectDrawSwirl(gSwirlEffect, gSwirlTexture, 0xA0, 0x100);
        }
        if (gSwirlEffect->scale < 0xA0) {
            gSwirlEffect->scale += gFragTimeSteps[1];
        } else {
            func_80109A1C(gSwirlEffect->sound);
            gSwirlEffect->sound = func_80109918((s32)&effectAnchor.origin, 0x7F, 0x1AD);
            gSwirlEffect->phase++;
        }
        break;
    case 1:
        if (D_80074BB0 == 0xE) {
            effectDrawSwirl(gSwirlEffect, gSwirlTextureAlt, 0xA0, 0x100);
        } else {
            effectDrawSwirl(gSwirlEffect, gSwirlTexture, 0xA0, 0x100);
        }

        i = gSwirlEffect->start;
        if (i < 0x100) {
            do {
                gSwirlEffect->points[i].x -= gSwirlEffect->points[i].x / (f32)((s32)randomInt() % 32 + 48);
                gSwirlEffect->points[i].y -= gSwirlEffect->points[i].y / (f32)((s32)randomInt() % 32 + 48);
                gSwirlEffect->points[i].z -= gSwirlEffect->points[i].z / (f32)((s32)randomInt() % 32 + 48);
                point = gSwirlEffect->points[i];
                mtxFromAngles(&gSwirlEffect->angles[i].x, m);
                gSwirlEffect->angles[i].x += 4.0f;
                gSwirlEffect->angles[i].y += 16.0f;
                gSwirlEffect->angles[i].z += 8.0f;
                point.x *= (f32)gSwirlEffect->scale;
                point.y *= (f32)gSwirlEffect->scale;
                point.z *= (f32)gSwirlEffect->scale;
                mulVecByMtx3(&point, &point, m);
                point.x += effectAnchor.origin.x;
                point.y += effectAnchor.origin.y + 48.0f;
                point.z += effectAnchor.origin.z;
                if (effectDrawList != 0) {
                    spriteAddBillboard(point.x, point.y, point.z, 8.0f, 8.0f, 1.0f,
                                  gSwirlColor[0], gSwirlColor[1], gSwirlColor[2], gSwirlColor[3],
                                  effectDrawList);
                }
                i++;
            } while (i < 0x100);
        }
        if (gSwirlEffect->start > 0) {
            gSwirlEffect->start -= 2;
        }
        break;
    default:
        return;
    }
    func_802947B4();
}
