typedef struct { f32 x, y, z; } Vec3_8029A354;
typedef struct {
    Vec3_8029A354 pos;
    u8 padC[0x10];
    f32 unk1C;
    u8 pad20[4];
    Vec3_8029A354 vel;
    u8 pad30[0x1C];
    f32 unk4C;
    f32 unk50;
    f32 unk54;
} Obj_8029A354;
typedef struct {
    u8 pad0[0x18];
    Vec3_8029A354 vel;
    Vec3_8029A354 pos;
    f32 unk30;
    u8 pad34[0x30];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 unk80;
    u8 pad84[0xC];
} Rec_8029A354;
typedef union { u32 w; u8 b[4]; } Col_8029A354;
typedef struct { u8 pad[0x14]; f32 unk14; } Time_8029A354;
extern Time_8029A354 pendingLevel;
f32 randomFloatUpTo(f32);
void drawEffectObject(void *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);

/* Advances an ember spark (rise, gravity, fade and life timer) and draws it with the glow handle when one is available. */ void updateEmberSpark(Obj_8029A354 *particle)
{
    Rec_8029A354 drawRec;
    Col_8029A354 colorWord;
    s32 texId;

    particle->pos.y += particle->unk1C;
    particle->unk1C += (randomFloatUpTo(*(f32 *)0x215A94) + *(f32 *)0x215A98) * pendingLevel.unk14;
    particle->vel.y += pendingLevel.unk14 * *(f32 *)0x215A9C;
    if (particle->unk4C > 0.0f) {
        particle->unk4C -= pendingLevel.unk14 * *(f32 *)0x215AA0;
    }
    particle->unk54 -= pendingLevel.unk14;
    if (particle->unk54 <= 0.0f) {
        particle->unk54 = 0.0f;
    }
    texId = effectSampleTexture(3, 0.0f);
    if (texId != 0) {
        drawRec.unk80 = effectGetHandle(8);
        if (drawRec.unk80 != 0) {
            drawRec.pos = particle->pos;
            drawRec.unk64 = texId;
            drawRec.vel = particle->vel;
            drawRec.unk6C = 0;
            drawRec.unk68 = 0;
            drawRec.unk30 = particle->unk4C;
            {
                f32 lifeRatio = particle->unk54 / particle->unk50 * *(f32 *)0x215AA4;
                f32 wrapLimit = *(f32 *)0x215AA8;
                s32 colorValue;
                if (!(wrapLimit <= lifeRatio)) {
                    colorValue = (s32)lifeRatio;
                } else {
                    colorValue = (s32)(lifeRatio - wrapLimit) | 0x80000000;
                }
                colorWord.w = colorValue;
            }
            drawRec.unk70 = ((u8 *)&colorWord.w)[3];
            drawEffectObject(&drawRec, 0, 6, -1);
        }
    }
}
