typedef struct {
    f32 x, y, z;
} SpiritVec;

typedef struct {
    u8 pad[0x2C];
    s8 *effect;
} SpiritAttachment;

typedef struct {
    SpiritVec pos;
    f32 frame;
    u8 pad10[0x14];
    SpiritVec angles;
    u8 pad30[0x14];
    SpiritAttachment *attachment;
    u8 pad48[4];
    f32 scale, duration, remaining;
    u8 pad58[0x1B];
    s8 active;
} SpiritObject;

typedef struct {
    u8 pad[0x24];
    SpiritVec pos;
} SpiritPlayer;

typedef struct {
    u8 pad[0x14];
    f32 dt;
    u8 pad18[8];
    u8 disabled;
} SpiritTime;

typedef struct {
    u8 pad[0x18];
    SpiritVec angles, pos;
    f32 scale;
    u8 pad34[0x30];
    s32 anim;
    s32 extra0, extra1;
    u8 alpha;
    u8 pad71[0xF];
    u8 *display;
    u8 pad84[0xC];
} SpiritDraw;

typedef struct {
    u8 r, g, b, a;
} SpiritColor;

typedef struct {
    u32 words[0x781];
} SpiritMesh;

typedef struct {
    u32 pad[2];
    SpiritMesh source;
    SpiritMesh copy;
} SpiritMeshes;

extern SpiritPlayer D_80075568;
extern SpiritTime D_8007DB78;
extern f32 D_8007DB8C;
extern SpiritColor D_8007BB00[4];
extern SpiritMeshes *D_8007BB24;
extern u16 D_80075534[];
extern u8 *D_8002C1B0;
extern s32 D_8002C704;

void func_80109A1C(s8 *);
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, u8 *);
void func_8025DCDC(s32, s32, s32, s32);
void func_8025DD7C(void *, s32, s32, s32);
s32 func_80260888(void *);
u8 *func_80296738(s32);
s32 func_802968C0(s32, s32);
s32 func_80296A04(s32);
void func_8029DB24(void *);
void func_802A6548(void *, s32);

void func_8029E020(SpiritObject *obj)
{
    SpiritVec delta;
    SpiritDraw draw;
    SpiritAttachment *attachment;
    SpiritTime *time_1;
    SpiritTime *time_2;
    SpiritTime *time_3;
    s32 mode;
    s32 id;
    u32 alpha;
    f32 x;
    f32 step;
    f32 remaining;
f32 __repair_phase_remaining;
    u8 *display;
    SpiritColor *colors;

    x = obj->pos.x - D_80075568.pos.x;
    attachment = obj->attachment;
    delta.x = x;
    delta.y = obj->pos.y - D_80075568.pos.y;
    delta.z = obj->pos.z - D_80075568.pos.z;
    time_1 = &D_8007DB78;
    if (obj->active == 0) {
        obj->angles.y += D_8007DB8C * *(f32 *)0x215D34;
        if (!(D_80075534[0] & 4) &&
            delta.x * delta.x + delta.y * delta.y + delta.z * delta.z < *(f32 *)0x215D38) {
            if (attachment != NULL && attachment->effect != NULL) {
                func_80109A1C(attachment->effect);
            }
            if ((u8)func_80260888(obj) == 1) {
                id = 0x30;
              func_802A6548(obj, id);
            } else {
                id = 0x2F;
              func_802A6548(obj, id);
            }
            obj->active = 1;
            remaining = *(f32 *)0x215D3C;
            obj->duration = remaining;
            obj->remaining = remaining;
            D_8007BB24->copy = D_8007BB24->source;
        }
    } else {
        step = *(f32 *)0x215D40;
        obj->pos.x -= x * step;
        obj->pos.y -= delta.y * step;
        obj->pos.z -= delta.z * step;
        time_2 = &D_8007DB78;
        obj->angles.y += time_2->dt * *(f32 *)0x215D44;
        __repair_phase_remaining = obj->remaining - time_2->dt;
        obj->remaining = __repair_phase_remaining;
        if (__repair_phase_remaining <= 0.0f) {
            obj->remaining = 0.0f;
        }
    }

    time_3 = &D_8007DB78;
    obj->frame += time_3->dt;
    if (func_80296A04(0xC) < (s32)obj->frame) {
        obj->frame = 0.0f;
    }
    if (time_3->disabled == 0 || obj->active != 0) {
        func_8029DB24(obj);
        if (obj->active != 0) {
            f32 level = obj->remaining / obj->duration * *(f32 *)0x215D48;
            f32 limit = *(f32 *)0x215D4C;
            u32 converted;

            mode = 6;
            if (!(limit <= level)) {
                converted = (s32)level;
            } else {
                converted = (s32)(level - limit); converted = converted | 0x80000000;
            }
            alpha = converted;
        } else {
            mode = 4;
            alpha = 255;
        }
        D_8002C1B0 = func_80296738(0x16);
        if (D_8002C1B0 != NULL) {
            u32 colorAlpha;
            f32 level;
            f32 limit;

            colors = D_8007BB00;
            do {
        level = obj->remaining / obj->duration * *(f32 *)0x215D50;
    } while (0);
            limit = *(f32 *)0x215D54;
            if (!(limit <= level)) {
                colorAlpha = (s32)level;
            } else {
                colorAlpha = (s32)(level - limit) | 0x80000000;
            }
            display = D_8002C1B0;
            colors[3].a = colorAlpha;
            colors[2].a = colorAlpha;
            colors[1].a = colorAlpha;
            colors[0].a = colorAlpha;
            if (display != NULL) {
                func_8021E990(obj->pos.x, obj->pos.y, obj->pos.z, obj->scale,
                              obj->scale, *(f32 *)0x215D58, D_8007BB00[0].r, D_8007BB00[0].g,
                              D_8007BB00[0].b, D_8007BB00[0].a, display);
            }
        }
        draw.display = func_80296738(D_8002C704);
        if (draw.display != NULL) {
            draw.pos = obj->pos;
            draw.angles = obj->angles;
            draw.anim = func_802968C0(0xC, 0);
            draw.extra1 = 0;
            draw.extra0 = 0;
            draw.scale = obj->scale * *(f32 *)0x215D5C;
            draw.alpha = 255;
            func_8025DCDC(alpha & 0xFF, 0xFF, 0xFF, 0xFF);
            func_8025DD7C(&draw, 4, mode, 0);
        }
    }
}
