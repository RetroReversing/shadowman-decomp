typedef struct {
    f32 x, y, z;
} EffectVector947;

typedef struct {
    s16 x, y, z, flag;
    s16 s, t;
    u32 color;
} EffectVertex947;

typedef struct {
    u8 pad00[0x30];
    u8 image[4];
    u8 width, height;
} EffectTexture947;

extern u8 D_80075518[];
extern s32 *D_80036AA8[];
extern EffectVector947 D_80036B1C;
extern u8 D_8007B340[];
extern EffectTexture947 *D_8002C1B0;
extern EffectVector947 *D_8005EA2C;

s32 func_80113AD0(void);
EffectVertex947 *func_8021E37C(s32);
void func_8021E81C(EffectVertex947 *, s32, s32, s32, s32, u8 *);
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, EffectTexture947 *);
void func_80239AEC(f32 *, f32 *);
void func_8023E724(void *, s32, EffectVector947 *, EffectVector947 *);
EffectTexture947 *func_80296738(s32);

static inline void rotate_effect_point(EffectVector947 *out, const EffectVector947 *point, f32 matrix[3][3])
{
    out->x = point->x * matrix[0][0] + point->y * matrix[0][1] + point->z * matrix[0][2];
    out->y = point->x * matrix[1][0] + point->y * matrix[1][1] + point->z * matrix[1][2];
    out->z = point->x * matrix[2][0] + point->y * matrix[2][1] + point->z * matrix[2][2];
}

static inline void translate_effect_point(EffectVector947 *out, const EffectVector947 *origin)
{
    out->x += origin->x;
    out->y += origin->y;
    out->z += origin->z;
}

static inline void set_effect_vertex(EffectVertex947 *vertex, const EffectVector947 *point,
                                     const EffectVector947 *camera)
{
    vertex->x = (s32)(point->x - camera->x);
    vertex->y = (s32)(point->y - camera->y);
    vertex->z = (s32)(point->z - camera->z);
}

void func_802947B4(void)
{
    EffectVector947 point, origin, angles, rotated;
    f32 matrix[3][3];
    f32 size = *(f32 *)0x215850;
    f32 span = *(f32 *)0x215854;
    s32 part = 17;
    EffectVertex947 *vertex;
    EffectTexture947 *texture_1;
    EffectTexture947 *texture_2;
    f32 zero = 0.0f;
    s32 count;
    float temp;

    do {
        { long long phantom_wide = part; }
        D_8002C1B0 = func_80296738(0x1C);
        if (D_8002C1B0 != NULL) {
            func_8023E724(D_80075518, *D_80036AA8[part], &D_80036B1C, &origin);
            count = 2;
            do {
                point = origin;
                point.x += (f32)(func_80113AD0() % 32 - 16);
                point.y += (f32)(func_80113AD0() % 32 - 16);
                point.z += (f32)(func_80113AD0() % 32 - 16);
                texture_1 = D_8002C1B0;
                if (texture_1 != NULL) {
                    func_8021E990(point.x, point.y, point.z, size, size, *(f32 *)0x215858,
                                  D_8007B340[0], D_8007B340[1], D_8007B340[2], D_8007B340[3], texture_1);
                }
            } while (--count > 0);
        }

        D_8002C1B0 = func_80296738(2);
        if (D_8002C1B0 == NULL) return;
        vertex = func_8021E37C(12);
        count = 3;
        if (vertex == NULL) return;

        temp = 0.0f;
        angles.x = temp;
        angles.y = temp;
        do {
            s32 angle = func_80113AD0();
            const EffectVector947 *camera;
            EffectVertex947 *end = vertex + 3;

            angles.z = (f32)(angle % 360);
            func_80239AEC(&angles.x, &matrix[0][0]);
            point.x = (f32)(func_80113AD0() % 32 - 24);
            point.y = (f32)(func_80113AD0() % 32 - 16);
            point.z = (f32)(func_80113AD0() % 32 - 24);

            rotate_effect_point(&rotated, &point, matrix);
            camera = D_8005EA2C;
            translate_effect_point(&rotated, &origin);
            set_effect_vertex(vertex, &rotated, camera);

            point.y += span;
            point.z -= *(f32 *)0x21585C;
            do { rotate_effect_point(&rotated, &point, matrix);
            translate_effect_point(&rotated, &origin);
            set_effect_vertex(end - 2, &rotated, camera);

            point.z += span;
            rotate_effect_point(&rotated, &point, matrix);
            translate_effect_point(&rotated, &origin);
            set_effect_vertex(end - 1, &rotated, camera);

            point.y -= span;
            rotate_effect_point(&rotated, &point, matrix);
            translate_effect_point(&rotated, &origin); } while (0);
            set_effect_vertex(end, &rotated, camera);

            texture_2 = D_8002C1B0;
            end[-3].t = 0;
            end[-3].flag = 0;
            end[-3].color = 0xFFFFFF80;
            do { end[-2].flag = 0; end[-2].t = 0; end[-2].s = 0; } while (0);
            do { end[-2].color = 0xFFFFFF80; end[-1].flag = 0; end[-1].s = 0; } while (0);
            end[-3].s = texture_2->width << 6;
            end[-1].t = texture_2->height << 6;
            end[-1].color = 0xFFFFFF80; do { end[0].flag = 0; } while (0);
            end[0].s = texture_2->width << 6;
            end[0].t = texture_2->height << 6;
            end[0].color = 0xFFFFFF80;
            if (texture_2 != NULL) {
                func_8021E81C(vertex, 0, 0, 4, 0, texture_2->image);
            }
            vertex += 4;
        } while (--count > 0);
    } while (--part >= 0);
}
