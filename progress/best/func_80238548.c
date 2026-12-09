typedef struct { f32 x, y, z; } Vec;
typedef struct { s16 x, y, z; } SVec;
typedef struct { s16 id; Vec pos; f32 radius; f32 radiusSq; f32 intensity; u8 r, g, b; u8 pad[0x5C - 0x1F]; } Light;
typedef struct { Vec dir; f32 r, g, b, intensity; } LightOut;
typedef struct { u8 p0[0x34]; f32 mtx[4][3]; u8 *data; } Obj;
extern u32 D_8006973C;
extern LightOut D_80069758[];
extern u8 D_80069848[];
extern s32 D_8006989C;
extern Light *D_800698A0;
void func_80239FCC(Vec *, LightOut *, u8 *);

static inline void transform(Vec *out, SVec *in, f32 (*m)[3]) {
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 ox = x * m[0][0] + y * m[0][1] + z * m[0][2] + m[3][0];
    f32 oy = x * m[1][0] + y * m[1][1] + z * m[1][2] + m[3][1];
    out->y = oy; out->x = ox;
    out->z = x * m[2][0] + y * m[2][1] + z * m[2][2] + m[3][2];
}

void func_80238548(Obj *obj) {
    Vec diff;
    Vec pos;
    Light *light;
    LightOut *out;
    u32 i;
    f32 one;
    do { one = *(const f32 *)0x202470; } while (0);

    do { transform(&pos, (SVec *)(obj->data + 0xC), obj->mtx);
    out = D_80069758;
    i = 0;
    if (i < D_8006973C) {
        light = D_800698A0; do { } while (0);
        for (; i < D_8006973C; i++) {
            if (D_8006989C < 8) {
                if (light->id != -1) {
                    f32 distSq;
                    diff.x = pos.x - light->pos.x;
                    diff.y = pos.y - light->pos.y;
                    diff.z = pos.z - light->pos.z;
                    distSq = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
                    if (distSq < light->radiusSq) {
                        f32 scale;
                        f32 t;
                        distSq = __builtin_fabsf(distSq);
                        if (distSq == 0.0f) {
                            distSq = *(const f32 *)0x202474;
                        }
                        scale = one / distSq;
                        diff.x *= scale;
                        diff.y *= scale;
                        diff.z *= scale;
                        func_80239FCC(&diff, out, D_80069848);
                        t = one - distSq / light->radius;
                        out->r = light->r;
                        out->g = light->g;
                        out->b = light->b;
                        out->intensity = t * t * light->intensity;
                        D_8006989C++;
                        out++;
                    }
                }
                light++;
            }
        }
    } } while (0);
}
