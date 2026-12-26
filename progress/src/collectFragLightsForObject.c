typedef struct { f32 x, y, z; } Vec;
typedef struct { s16 x, y, z; } SVec;
typedef struct { s16 id; Vec pos; f32 radius; f32 radiusSq; f32 intensity; u8 r, g, b; u8 pad[0x5C - 0x1F]; } Light;
typedef struct { Vec dir; f32 r, g, b, intensity; } LightOut;
typedef struct { u8 pad0[0xC]; SVec center; } Model;
typedef struct { u8 pad0[0x34]; f32 mtx[12]; Model *model; } Obj;
f32 sqrtf(f32);
void mtxRotateVec(Vec *, LightOut *, u8 *);
extern u32 fragPoolCount;
extern LightOut D_80069758[];
extern u8 D_80069848[];
extern s32 fragLightCount;
extern Light *gFragPool;

static inline void transform(Vec *out, SVec *in, f32 *m) {
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 ox, oy, oz;
    ox = x * m[0] + y * m[1] + z * m[2] + m[9];
    oy = x * m[3] + y * m[4] + z * m[5] + m[10];
    out->y = oy;
    oz = x * m[6] + y * m[7] + z * m[8] + m[11];
    out->x = ox;
    out->z = oz;

}

/* Finds fragment-pool lights within range of an object's center and writes up to 8 of them, direction-rotated and faded by distance, into the output light list. */ void collectFragLightsForObject(Obj *obj) {
    Vec diff;
    Vec pos;
    LightOut *out;
    Light *light;
    u32 i;
    f32 dist;
    f32 scale;
    f32 t;

    transform(&pos, &obj->model->center, obj->mtx);
    out = D_80069758;
    light = gFragPool;
    for (i = 0; i < fragPoolCount; i++) {
        if (fragLightCount < 8) {
            if (light->id != -1) {
                diff.x = pos.x - light->pos.x;
                diff.y = pos.y - light->pos.y;
                diff.z = pos.z - light->pos.z;
                dist = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
                if (dist < light->radiusSq) {
                    dist = sqrtf(dist);
                    if (dist == 0.0f) {
                        dist = 1.0f;
                    }
                    scale = 1.0f / dist;
                    diff.x *= scale;
                    diff.y *= scale;
                    diff.z *= scale;
                    mtxRotateVec(&diff, out, D_80069848);
                    t = 1.0f - dist / light->radius;
                    out->r = light->r;
                    out->g = light->g;
                    out->b = light->b;
                    out->intensity = t * t * light->intensity;
                    fragLightCount++;
                    out++;
                }
            }
            light++;
        }
    }
}
