typedef struct { f32 x, y, z; } VecAB484;
typedef struct {
    u8 pad00[0x18];
    VecAB484 axis;
    VecAB484 pos;
    f32 scale;
    u8 matrix[0x30];
    s32 image;
    s32 unk68;
    s32 unk6C;
    u8 alpha;
    u8 pad71[0xF];
    u8 *texture;
    u8 pad84[8];
} RenderAB484;
typedef struct {
    u8 pad00[0xC];
    VecAB484 points[5][10];
    u32 count[5];
} LinesAB484;
typedef struct {
    u8 pad00[0xC];
    LinesAB484 *lines;
    u8 pad10[0x18];
    f32 frame, length, elapsed;
    u8 pad34[0x1C];
    u8 flags;
    u8 pad51[3];
    VecAB484 pos;
    u8 pad60[0xC];
    u8 transform[1];
} EffectAB484;
typedef struct { s16 x, y, z, flag, s, t; u8 r, g, b, a; } VertexAB484;

extern VecAB484 D_80036B1C;
extern VecAB484 *D_8005EA2C;
extern u8 *D_8002C1B0, *D_8005E90C;
VertexAB484 *func_8021E37C(s32);
void func_80222D10(VertexAB484 *, u32, s32, u8 *, s32);
void func_8025DD7C(void *, s32, s32, s32);
u8 *func_80296738(s32);
s32 func_802968C0(s32, f32);
void func_802A5D00(void *, void *);
f32 func_802A65D0(void *, f32, f32);
u8 func_802B6E08(void);

#define F_AB484(addr) (*(f32 *)(addr))
#define U_AB484(value, edge, result) \
    if (!(edge <= value)) { result = (s32)value; } \
    else { result = (s32)(value - edge); result |= 0x80000000; }

void func_802AB484(EffectAB484 *effect)
{
    int record_index;
    int unused_choice;
    LinesAB484 *lines = effect->lines;
    RenderAB484 render;
    VecAB484 high, low;
    f32 value, edge, factor;
    u32 frame, alpha;
    u32 *count;
    u32 temp;
    VecAB484 (*points)[10];
    s32 offset;
    s32 red, green, blue;

    if (!func_802B6E08()) {
        D_8002C1B0 = D_8005E90C;
        if (D_8002C1B0) {
            value = effect->frame;
            edge = F_AB484(0x21650C);
            U_AB484(value, edge, frame);
            /* The four dispatch bodies are visible. The table entries are unavailable. */
            switch (frame) {
                case 0: render.image = func_802968C0(2, 0.0f); break;
                case 1: render.image = func_802968C0(2, 1.0f); break;
                case 2: case 9: render.image = func_802968C0(2, 2.0f); break;
                case 10: render.image = func_802968C0(2, 3.0f); break;
            }
            render.texture = func_80296738(6);
            if (render.texture) {
                render.pos = effect->pos;
                render.axis = D_80036B1C;
                render.unk6C = 0;
                render.unk68 = 0;
                factor = F_AB484(0x216544);
                render.scale = func_802A65D0(effect, effect->frame * F_AB484(0x21653C) + F_AB484(0x216540), factor);
                if (effect->flags & 4) {
                    f32 length = effect->length;
                    value = effect->elapsed * F_AB484(0x216548);
                    if (length != 0.0f) {
                        edge = F_AB484(0x21654C);
                        value /= length;
                        if (edge <= value) {
                            value -= edge;
                            goto wide_flags;
                        }
                        goto narrow_flags;
                    }
                    edge = F_AB484(0x216550);
                    if (edge > value) {
narrow_flags:
                        alpha = (s32)value;
                    } else {
                        value -= edge;
wide_flags:
                        alpha = (s32)value;
                        alpha |= 0x80000000;
                    }
                    goto save_alpha;
                } else {
                    f32 limit = effect->length * factor;
                    alpha = 0xFE;
                    if (effect->elapsed < limit) {
                        value = effect->elapsed * F_AB484(0x216554);
                        if (limit != 0.0f) {
                            edge = F_AB484(0x216558);
                            value /= limit;
                            if (value >= edge) {
                                value -= edge;
                                goto wide;
                            }
                            goto narrow;
                        }
                        edge = F_AB484(0x21655C);
                        if (edge <= value) {
                            value -= edge;
wide:
                            alpha = (s32)value;
                            alpha |= 0x80000000;
                            render.alpha = alpha;
                        } else {
narrow:
                            render.alpha = (s32)value;
                        }
                    } else {
save_alpha:
                        render.alpha = alpha;
                    }
                }
                func_802A5D00(effect->transform, render.matrix);
                func_8025DD7C(&render, 2, 6, -1);
            }
        }
    }

    if (!lines) return;
    D_8002C1B0 = func_80296738(0x18);
    if (!D_8002C1B0) return;
    red = 8;
    if (func_802B6E08() == 1) {
        blue = 0x80;
        green = 0xF;
        red = 0x4A;
    } else {
        blue = 0xD2;
        green = 0xFF;
    }
    count = lines->count;
    points = lines->points;
    offset = 0;
    factor = F_AB484(0x216560);
    edge = F_AB484(0x216564);
    do {
        u32 i, n, a0, a1;
        f32 intensity, step;
        f64 countAsDouble;
        VertexAB484 *verts, *out;
        if (*count < 2U) goto advance;
        verts = func_8021E37C((*count - 1) * 4);
        if (!verts) return;
        i = 0;
        low = (*points)[0];
        high = low;
        high.x += factor;
        high.y += factor;
        high.z += factor;
        low.x -= factor;
        low.z -= factor;
        low.y -= factor;
        n = 0;
        temp = *count - 1;
        if (temp) {
            u32 *endCount = count;
            s32 base = offset;
            do {
out = verts;
            loop_1: {
                out[0].x = (s32)(high.x - D_8005EA2C->x);
                out[0].y = (s32)(high.y - D_8005EA2C->y);
                out[0].z = (s32)(high.z - D_8005EA2C->z);
                record_index = 1;
                unused_choice = effect ? 1 : 2;
                out[record_index].x = (s32)(low.x - D_8005EA2C->x);
                out[record_index].y = (s32)(low.y - D_8005EA2C->y);
                i++;
                out[record_index].z = (s32)(low.z - D_8005EA2C->z);
                low = *(VecAB484 *)((u8 *)lines->points + base + i * sizeof(VecAB484));
                high = low;
                high.x += factor;
                high.y += factor;
                high.z += factor;
                low.x -= factor;
                low.y -= factor;
                low.z -= factor;
                out[2].x = (s32)(low.x - D_8005EA2C->x);
                out[2].y = (s32)(low.y - D_8005EA2C->y);
                out[2].z = (s32)(low.z - D_8005EA2C->z);
                out[3].x = (s32)(high.x - D_8005EA2C->x);
                out[3].y = (s32)(high.y - D_8005EA2C->y);
                n += 4;
                out[3].z = (s32)(high.z - D_8005EA2C->z);
                out += 4;
            } if (i < *endCount - 1) { goto loop_1; }
} while (0);
        }
        i = *count;
        intensity = (effect->elapsed / effect->length) * F_AB484(0x216568);
        countAsDouble = (s32)i;
        if ((s32)i < 0) countAsDouble += *(f64 *)0x216570;
        a0 = 0;
        a1 = 0xFF;
        step = intensity / (f32)countAsDouble;
        i = 0; if (n != 0) {
            do {
out = verts;
            loop_2: {
                do {
                    out[0].r = red;
                } while (0);
                out[0].g = green;
                out[0].b = blue;
                out[0].a = a0;
                out[0].flag = 0;
                out[0].t = 0;
                out[0].s = 0;
                out[record_index].flag = 0;
                out[record_index].s = D_8002C1B0[4] << 6;
                out[record_index].t = 0;
                out[record_index].r = red;
                out[record_index].g = green;
                out[record_index].b = blue;
                out[record_index].a = a0;
                out[2].flag = 0;
                out[2].s = D_8002C1B0[4] << 6;
                out[2].t = D_8002C1B0[5] << 6;
                out[2].r = red;
                out[2].g = green;
                out[2].b = blue;
                out[2].a = a1;
                out[3].flag = 0;
                out[3].s = 0;
                out[3].r = red;
                out[3].g = green;
                out[3].t = D_8002C1B0[5] << 6;
                out[3].b = blue;
                out[3].a = a1;
                U_AB484(intensity, edge, a0);
                intensity -= step;
                U_AB484(intensity, edge, a1);
                out += 4;
                i += 4;
            } if (i < n) { goto loop_2; }
} while (0);
        }
        func_80222D10(verts, n, 4, D_8002C1B0, 0);
advance:
        count++;
        offset += 0x78;
        points++;
    } while (count < lines->count + 5);
}
