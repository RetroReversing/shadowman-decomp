typedef struct { f32 x, y, z; } Vec;
typedef struct { s16 x, y, z; } SVec;
typedef struct { f32 m[3][3]; Vec t; } Mtx43;
typedef struct { Vec pos; f32 range, outer, inner, intensity; f32 m[3][3]; } Spot;
typedef struct { u16 v, st, c; } Corner;
typedef struct { u8 pad0[4]; u8 r, g, b, a; } Shade;
typedef struct {
    u8 pad00[0xC];
    SVec center;
    u16 radius;
    u8 pad14[4];
    SVec *verts;
    u8 pad1C[4];
    Corner *corners;
    u8 pad24[4];
    Shade *shades;
    u8 pad2C[6];
    u16 numVerts;
    u16 num34;
    u16 numCorners;
} Model;
typedef struct { u8 pad00[0x24]; Vec pos; u8 pad30[4]; Mtx43 m; Model *model; } Instance;
u8 *allocVertexScratch(s32);
void releaseVertexScratch(void *);
void mtxRotateVec(Vec *, Vec *, Mtx43 *);
void worldToLocalPoint(Vec *, Vec *, Mtx43 *);

/* Adds one spotlight's falloff to each model vertex's intensity in a scratch buffer, then brightens the colours of the corners that touch lit vertices. */
void applySpotlight(Instance *instance, Spot *spotlight)
{
    Vec lightDir, spotPos, delta;
    Model *model = instance->model;
    s32 litCount = 0;
    u8 *intensities = allocVertexScratch(model->numVerts);
    u8 *outPtr = intensities;
    f32 strength, reach, along, coneSlope, scale, innerCone, invRange;
    SVec *vert;
    s32 remaining;

    if (intensities == NULL) return;
    lightDir.x = spotlight->m[0][2];
    lightDir.y = spotlight->m[1][2];
    lightDir.z = spotlight->m[2][2];
    delta.x = model->center.x + instance->pos.x - spotlight->pos.x;
    delta.y = model->center.y + instance->pos.y - spotlight->pos.y;
    delta.z = model->center.z + instance->pos.z - spotlight->pos.z;
    along = lightDir.x * delta.x + lightDir.y * delta.y + lightDir.z * delta.z;
    reach = model->radius + spotlight->range;
    reach *= reach;
    strength = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
    if (strength > reach) return;
    if (along < 0.0f) {
        strength = along * along;
        reach = (f32)model->radius * (f32)model->radius;
        if (strength > reach) return;
    }
    reach = spotlight->range;
    coneSlope = (spotlight->outer - spotlight->inner) / reach;
    innerCone = spotlight->inner;
    scale = spotlight->intensity * 255.0f;
    mtxRotateVec(&lightDir, &lightDir, &instance->m);
    invRange = 1.0f / reach;
    spotPos = spotlight->pos;
    worldToLocalPoint(&spotPos, &spotPos, &instance->m);
    remaining = model->numVerts;
    vert = model->verts;
        while (--remaining != -1) {
        s32 lum;
        delta.x = vert->x - spotPos.x;
        delta.y = vert->y - spotPos.y;
        delta.z = vert->z - spotPos.z;
        along = lightDir.x * delta.x + lightDir.y * delta.y + lightDir.z * delta.z;
        lum = 0;
        if (along > 50.0f && along < reach) {
            f32 distSq, coneRadius;
            distSq = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z - along * along;
            if (distSq < 0.0f) distSq = 0.0f;
            coneRadius = innerCone + along * coneSlope;
            if (distSq < coneRadius * coneRadius) {
                strength = 1.0f - sqrtf(distSq) / coneRadius;
                strength *= strength;
                strength *= 1.0f - along * invRange;
                strength *= scale;
                lum = strength;
                if (lum) litCount++;
            }
        }
        *outPtr++ = lum;
        vert++;
    }
    if (litCount) {
        Corner *corner = model->corners;
        Shade *shades = model->shades;
        s32 cornerLeft = model->numCorners;
        while (--cornerLeft != -1) {
            s32 lum = intensities[corner->v];
            if (lum) {
                Shade *shade = &shades[corner->c];
                s32 channel;
                channel = shade->r + lum;
                if (channel > 255) channel = 255;
                shade->r = channel;
                channel = shade->g + lum;
                if (channel > 255) channel = 255;
                shade->g = channel;
                channel = shade->b + lum;
                if (channel > 255) channel = 255;
                shade->b = channel;
            }
            corner++;
        }
        releaseVertexScratch(intensities);
    }
}
