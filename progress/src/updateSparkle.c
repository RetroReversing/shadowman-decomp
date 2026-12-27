typedef struct {
    f32 x, y, z;
    f32 unkC;
    u8 pad10[8];
    f32 vx, vy, vz;
    u8 pad24[0x28];
    f32 size;
    f32 unk50;
    f32 unk54;
    f32 frame;
    s32 unk5C;
    u8 pad60[0xC];
    s32 type;
} Obj8029B328;
typedef struct { u8 pad[0x14]; f32 dt; } Time8029B328;
typedef struct { u8 r, g, b, a; } Rgba8029B328;
extern Time8029B328 pendingLevel;
extern Rgba8029B328 gGlowSpriteAttrs;
extern s32 gGlowEffectHandle;
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
s32 effectGetFrameCount(s32);
s32 effectGetHandle(s32);
void decayVectorOverTime(void *, s32);

/* Advances one sparkle: moves it by its velocity, updates its size and fade timer, and draws its billboard for the current animation frame. The sparkle stops at the end of its animation. */
void updateSparkle(Obj8029B328 *obj) {
    f32 zero;
    s32 frame;

    obj->x += obj->vx * pendingLevel.dt;
    obj->y += obj->vy * pendingLevel.dt;
    obj->z += obj->vz * pendingLevel.dt;
    decayVectorOverTime(obj, obj->unk5C);
    obj->size = obj->unk54 / obj->unk50 * obj->unkC;
    obj->unk54 -= pendingLevel.dt;
    zero = 0.0f;
    if (obj->unk54 <= zero) {
        obj->unk54 = zero;
    }
    gGlowEffectHandle = effectGetHandle(obj->type);
    if (gGlowEffectHandle != 0) {
        (void)&frame;
        frame = obj->frame;
        if (frame >= effectGetFrameCount(obj->type)) {
            obj->unk54 = zero;
            return;
        }
        if (gGlowEffectHandle != 0) {
            spriteAddBillboard(obj->x, obj->y, obj->z, obj->size, obj->size, *(f32 *)0x215B6C, gGlowSpriteAttrs.r, gGlowSpriteAttrs.g, gGlowSpriteAttrs.b, gGlowSpriteAttrs.a, gGlowEffectHandle + frame * 0x10);
        }
    }
}
