typedef struct { f32 x, y, z; } Vec;
typedef struct { s16 x, y, z; } SVec;
typedef struct { u8 r, g, b, a; } Color;
typedef struct { f32 m[3][3]; Vec t; } Mtx43;
typedef struct { u8 pad00[0xC]; SVec center; } Model;
typedef struct { u8 pad00[0x34]; Mtx43 m; Model *model; u8 pad68[0x16]; u16 flags; } Instance;
typedef struct { u8 r, g, b, pad3, r2, g2, b2, pad7; s8 x, y, z, padB; u8 padC[4]; } Light;
typedef struct { u8 r, g, b, pad3, r2, g2, b2, pad7; } Ambient;
typedef struct { Ambient ambient; Light lights[6]; } Lights;
typedef struct { s16 id; s16 unk2; Vec pos; f32 unk10; f32 range; f32 unk18; u8 r, g, b, a; u8 pad20[0x3C]; } PointLight;
extern Lights *activeLights;
extern s32 activeLightCount;
extern Color D_80069730, gTargetLightColor;
extern f32 D_8002D2C8, D_8002D2CC, D_8002D2D0;
extern PointLight *gFragPool;
extern u32 fragPoolCount;
void *allocVertexScratch(s32);

/* Allocates the light set for an object: fills in ambient light, adds the directional light when flagged, then adds nearby point lights from the pool, up to six lights. */ void buildObjectLights(Instance *obj)
{
    Vec d, pos;
    Lights *buf;
    Light *light;
    PointLight *p;
    u32 i;

    activeLightCount = 0;
    buf = activeLights = allocVertexScratch(0x68);
    if (buf == NULL) return;
    activeLights->ambient.r = activeLights->ambient.r2 = D_80069730.r;
    activeLights->ambient.g = activeLights->ambient.g2 = D_80069730.g;
    activeLights->ambient.b = activeLights->ambient.b2 = D_80069730.b;
    light = buf->lights;
    if (obj->flags & 8) {
        light->r = light->r2 = gTargetLightColor.r;
        light->g = light->g2 = gTargetLightColor.g;
        light->b = light->b2 = gTargetLightColor.b;
        light->x = -D_8002D2C8 * 127.0f;
        light->y = -D_8002D2CC * 127.0f;
        light->z = -D_8002D2D0 * 127.0f;
        light++;
        activeLightCount++;
    }
    if (obj->flags & 4) {
        SVec *c = &obj->model->center;
        Mtx43 *m = &obj->m;
        f32 vx, vy, vz;
{f32 x,z;
vx = c->x; vy = c->y; vz = c->z;
x = vx * m->m[0][0] + vy * m->m[0][1] + vz * m->m[0][2] + m->t.x;
pos.y = vx * m->m[1][0] + vy * m->m[1][1] + vz * m->m[1][2] + m->t.y;
z = vx * m->m[2][0] + vy * m->m[2][1] + vz * m->m[2][2] + m->t.z;
pos.x = x; pos.z = z;}
        p = gFragPool;
        for (i = 0; i < fragPoolCount; i++, p++) {
            f32 dist, k;
            if (p->id == -1) continue;
            d.x = pos.x - p->pos.x;
            d.y = pos.y - p->pos.y;
            d.z = pos.z - p->pos.z;
            dist = d.x * d.x + d.y * d.y + d.z * d.z;
            if (dist < p->range) {
                k = 1.0f - dist / p->range;
                light->r = light->r2 = (u32)(p->r * k);
                light->g = light->g2 = (u32)(p->g * k);
                light->b = light->b2 = (u32)(p->b * k);
                if (dist != 0.0f) dist = 16129.0f / dist;
                else dist = 127.0f;
                light->x = d.x * dist;
                light->y = d.y * dist;
                light->z = d.z * dist;
                light++;
                activeLightCount++;
                if (activeLightCount >= 6) break;
            }
        }
    }
}
