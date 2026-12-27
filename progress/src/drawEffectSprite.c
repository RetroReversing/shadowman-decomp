typedef struct { f32 x, y, z; } V_CD90;
typedef struct {
    u8 pad00[0x18];
    V_CD90 rot;
    V_CD90 pos;
    f32 scale;
    f32 mtx[3][3];
    V_CD90 off;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 alpha;
    u8 pad71[0xF];
    s32 tex;
    u8 pad84[0xC];
} D_CD90;
typedef struct {
    u8 pad00[0x2C];
    f32 maxTime;
    f32 time;
    u8 pad34[0x1D];
    s8 flag;
    u8 pad52[2];
    V_CD90 pos;
    u8 pad60[0x24];
    V_CD90 rot;
} A_CD90;
s32 effectSampleTexture(s32, f32);
s32 effectGetHandle(s32);
void buildRotationMatrixFromAngles(V_CD90 *, f32 (*)[3]);
void setEntryFillValue(s32, s32, s32, s32);
void drawEffectObject(void *, s32, s32, s32);
f32 effectRampScale(A_CD90 *, f32, f32);
extern s32 D_8002C644;

/* Draws one effect sprite. Flagged effects fade out as their time runs down, and a zero alpha skips the draw; the others are drawn at full alpha with a scale from effectRampScale. */
void drawEffectSprite(A_CD90 *arg0) {
    D_CD90 sprite;

    sprite.pos = arg0->pos;
    sprite.rot = arg0->rot;
    sprite.unk64 = effectSampleTexture(0, 0.0f);
    sprite.unk6C = 0;
    sprite.unk68 = 0;
    if (arg0->flag == 0) {
        sprite.alpha = 0xFF;
    } else {
        f32 fade = (arg0->time / arg0->maxTime) * *(f32 *)0x216638;
        f32 fadeThreshold = *(f32 *)0x21663C;
        u32 alpha;

        if (!(fadeThreshold <= fade)) {
            sprite.alpha = alpha = (s32)fade;
        } else {
            sprite.alpha = alpha = (s32)(fade - fadeThreshold) | 0x80000000;
        }
        if ((u8)alpha == 0) {
            return;
        }
    }
    sprite.tex = effectGetHandle(D_8002C644);
    if (sprite.tex != 0) {
        if (arg0->flag == 0) {
            sprite.scale = effectRampScale(arg0, 0.35f, 0.9f);
        } else {
            sprite.scale = *(f32 *)0x216640;
        }
        buildRotationMatrixFromAngles(&sprite.rot, sprite.mtx);
        sprite.off.x = sprite.off.y = sprite.off.z = 0.0f;
        setEntryFillValue(sprite.alpha, 0xFF, 0xFF, 0xFF);
        drawEffectObject(&sprite, 6, 6, -1);
    }
}
