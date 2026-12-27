struct S32Vec3 { s32 a, b, c; };
extern s32 D_8002C794;
s32 effectGetHandle(s32 arg0);
s32 effectSampleTexture(s32 arg0, f32 arg1);
f32 effectRampScale(void *arg0, f32 arg1, f32 arg2);
s32 makeDirectionMatrix(void *arg0, void *arg1);
void setEntryFillValue(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void drawEffectObject(void *arg0, s32 arg1, s32 arg2, s32 arg3);

typedef struct {
    u8 pad0[0x18];
    f32 x, y, z;
    struct S32Vec3 pos;
    f32 scale;
    u8 matrix[0x30];
    s32 id, flags1, flags2;
    u8 alpha;
    u8 pad71[0xF];
    s32 image;
    u8 pad84[0xC];
} EffectSprite;

/* Draws one frame of an effect sprite: picks the frame from the emitter's progress ratio, then draws the sprite at the emitter's position and direction. */
void drawEffectFrame(void *emitter) {
    EffectSprite sprite;
    f32 progress;
    s32 handle;
    u8 frame;
    u32 progressInt;

    progress = (*(f32 *)((u8 *)emitter + 0x30) / *(f32 *)((u8 *)emitter + 0x2C)) * *(f32 *)0x216408;
    progressInt = (u32)progress;
    frame = progressInt;
    if (frame != 0) {
        handle = effectGetHandle(D_8002C794);
        sprite.image = handle;
        if (handle != 0) {
            sprite.image = (handle + ((s32)*(f32 *)((u8 *)emitter + 0x60) * 0x10));
            sprite.pos = *(struct S32Vec3 *)((u8 *)emitter + 0x54);
            sprite.id = effectSampleTexture(0x15, 0);
            sprite.z = 0.0f;
            sprite.x = 0.0f;
            sprite.flags2 = 0;
            sprite.flags1 = 0;
            sprite.alpha = 0xFF;
            sprite.y = *(f32 *)0x216410;
            sprite.scale = effectRampScale(emitter, 1.0f, 0.95f);
            makeDirectionMatrix((u8 *)emitter + 0x6C, sprite.matrix);
            setEntryFillValue(frame, frame, frame, frame);
            drawEffectObject(&sprite, 6, 0x46, -1);
        }
    }
}
