typedef struct { f32 x, y, z; } Vec3_802AD8A4;
typedef struct {
    u8 pad0[0x18];
    Vec3_802AD8A4 rot;
    Vec3_802AD8A4 pos;
    f32 scale;
    f32 mtx[3][3];
    u8 pad58[0xC];
    s32 tex;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 ent;
    u8 pad84[0xC];
} Draw_802AD8A4;
typedef struct {
    u8 pad0[0x2C];
    f32 duration;
    f32 timer;
    u8 pad34[0x1D];
    s8 state;
    u8 pad52[2];
    Vec3_802AD8A4 pos;
    u8 pad60[0x24];
    Vec3_802AD8A4 rot;
} Obj_802AD8A4;
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
void buildRotationMatrixFromAngles(void *, void *);
void setEntryFillValue(s32, s32, s32, s32);
void drawEffectObject(void *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
extern s32 gGlowEffectHandle;
extern s32 D_8002C754;
extern u8 gGlowSpriteAttrs[];

/* Draws a glow object by its state: state 0 adds a fixed glow billboard, states 1 and 2 draw a fading, shrinking effect object at the object's position and rotation. */ void drawGlowObject(Obj_802AD8A4 *obj) {
    Draw_802AD8A4 draw;
    s32 ent;
    s32 fadeAlpha;

    switch (obj->state) {
        case 0:
            ent = effectGetHandle(0x26);
            gGlowEffectHandle = ent;
            if (ent != 0) {
                spriteAddBillboard(obj->pos.x, obj->pos.y, obj->pos.z, 48.0f, *(f32 *)0x216694, *(f32 *)0x216698, gGlowSpriteAttrs[0], gGlowSpriteAttrs[1], gGlowSpriteAttrs[2], gGlowSpriteAttrs[3], ent);
            }
            break;
        case 1:
        case 2:
            draw.ent = effectGetHandle(D_8002C754);
            if (draw.ent != 0) {
                fadeAlpha = (s32)((obj->timer / obj->duration) * *(f32 *)0x21669C);
                if (fadeAlpha > 0) {
                    if (fadeAlpha >= 0x100) {
                        fadeAlpha = 0xFF;
                    }
                    draw.pos = obj->pos;
                    draw.rot = obj->rot;
                    draw.tex = effectSampleTexture(0x11, 0.0f);
                    draw.unk6C = 0;
                    draw.unk68 = 0;
                    draw.unk70 = 0xFF;
                    draw.scale = *(f32 *)0x2166A0 - ((obj->timer / obj->duration) * *(f32 *)0x2166A0);
                    buildRotationMatrixFromAngles(&draw.rot, draw.mtx);
                    setEntryFillValue(fadeAlpha & 0xFF, fadeAlpha & 0xFF, fadeAlpha & 0xFF, fadeAlpha & 0xFF);
                    drawEffectObject(&draw, 6, 0x46, -1);
                }
            }
            break;
    }
}
