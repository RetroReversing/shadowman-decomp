typedef struct { f32 x, y, z; } Vec_E6A8;
typedef struct { u8 r, g, b, a; } Col_E6A8;
typedef struct { u32 count; void **items; } List_E6A8;
typedef struct {
    Vec_E6A8 pos;
    s32 unkC;
    u8 pad10[0x18];
    f32 phase;
    u8 pad2C[0x18];
    List_E6A8 *children;
    u8 pad48[4];
    f32 size;
    f32 life;
    f32 time;
    u8 pad58[0x1B];
    s8 state;
} Obj_E6A8;
typedef struct { u8 pad0[0x14]; f32 dt; } Time_E6A8;
typedef struct { u8 pad0[0x24]; Vec_E6A8 pos; } Actor_E6A8;
extern Time_E6A8 pendingLevel;
extern Actor_E6A8 levelTarget;
extern s32 gGlowEffectHandle;
s32 spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
void playGlowStartSound(Obj_E6A8 *, s32);
s32 effectGetHandle(s32);
void updateGlowParticle(void *, Obj_E6A8 *);

/* Advances one glow effect: it drifts toward the target and ignites when the target is near, then
 * fades out and draws its billboard and attached particles each frame. */
void updateGlowEffect(Obj_E6A8 *obj)
{
    Vec_E6A8 delta;
    Col_E6A8 colors[4];
    List_E6A8 *children;
    f32 size;
    u8 alpha;
    u32 i;

    if (obj->state == 0) {
        obj->phase += pendingLevel.dt * 2.5f;
        obj->time -= pendingLevel.dt;
        if (obj->time <= 0.0f) {
            obj->time = 0.0f;
        }
        delta.x = obj->pos.x - levelTarget.pos.x;
        delta.y = obj->pos.y - levelTarget.pos.y;
        delta.z = obj->pos.z - levelTarget.pos.z;
        if (delta.x * delta.x + delta.y * delta.y + delta.z * delta.z < 6400.0f) {
            playGlowStartSound(obj, obj->unkC);
            obj->time = obj->life = 80.0f;
            obj->state++;
        }
    } else {
        obj->phase += pendingLevel.dt * 8.5f;
        obj->size -= pendingLevel.dt * 0.15f;
        if (obj->size < 0.0f) {
            obj->size = 0.0f;
        }
        obj->time -= pendingLevel.dt;
        if (obj->time <= 0.0f) {
            obj->time = 0.0f;
        }
    }
    children = obj->children;
    if (children != NULL) {
        for (i = 0; i < children->count; i++) {
            if (children->items[i] != NULL) {
                updateGlowParticle(children->items[i], obj);
            }
        }
    }
    gGlowEffectHandle = effectGetHandle(0x17);
    if (gGlowEffectHandle != 0) {
        if (obj->state == 0) {
            alpha = (u32) (obj->time / obj->life * 255.0f);
            size = obj->size * 60.0f;
        } else {
            alpha = (u32) (obj->time / obj->life * 128.0f);
            size = obj->time / obj->life * 60.0f * obj->size;
        }
        for (i = 0; i < 4; i++) {
            if (obj->life != 0.0f) {
                colors[i].r = colors[i].g = colors[i].b = (u32) (obj->time / obj->life * 255.0f);
            } else {
                colors[i].r = colors[i].g = colors[i].b = 0xFF;
            }
            colors[i].a = alpha;
        }
        if (gGlowEffectHandle != 0) {
            spriteAddBillboard(obj->pos.x, obj->pos.y, obj->pos.z, size, size, 1.0f, colors[0].r, colors[0].g, colors[0].b, colors[0].a, gGlowEffectHandle);
        }
    }
}
