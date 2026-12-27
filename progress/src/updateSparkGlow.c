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
} Obj8029B880;
typedef struct { u8 pad[0x14]; f32 dt; } Time8029B880;
typedef struct { u8 r, g, b, a; } Rgba8029B880;
extern Time8029B880 pendingLevel;
extern Rgba8029B880 gGlowSpriteAttrs;
extern s32 gGlowEffectHandle;
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
s32 effectGetFrameCount(s32);
s32 effectGetHandle(s32);
void decayVectorOverTime(void *, s32);

/* Moves a spark glow along its velocity, shrinks it as its remaining life runs out, and draws its current frame while it is still in range. */
void updateSparkGlow(Obj8029B880 *obj) {
    f32 zero;
    s32 frame;

    obj->x += obj->vx * pendingLevel.dt;
    obj->y += obj->vy * pendingLevel.dt;
    obj->z += obj->vz * pendingLevel.dt;
    decayVectorOverTime(obj, obj->unk5C);
    obj->size = obj->unk54 / obj->unk50 * obj->unkC;
    obj->unk54 -= pendingLevel.dt;
    (void)&zero;
    zero = 0.0f;
    if (obj->unk54 <= zero) {
        obj->unk54 = zero;
    }
    gGlowEffectHandle = effectGetHandle(obj->type);
    if (gGlowEffectHandle != 0) {
        s32 frameCount;
        s32 inRange;
        (void)&frame;
        frame = obj->frame;
        frameCount = effectGetFrameCount(obj->type);
        inRange = frame;
        inRange = inRange < frameCount;
        if (!inRange) {
            obj->unk54 = zero;
            return;
        }
        if (gGlowEffectHandle != 0) {
            spriteAddBillboard(obj->x, obj->y, obj->z, obj->size, obj->size, *(f32 *)0x215BAC, gGlowSpriteAttrs.r, gGlowSpriteAttrs.g, gGlowSpriteAttrs.b, gGlowSpriteAttrs.a, gGlowEffectHandle + frame * 0x10);
        }
    }
}
