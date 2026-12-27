typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec802B0140;

typedef struct {
    u8 pad0[0x54];
    Vec802B0140 pos;
    u8 pad60[0x6C - 0x60];
    u8 unk6C[0x1C];
    f32 unk88;
} Obj802B0140;

typedef struct {
    u8 unk0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    Vec802B0140 unk24;
    f32 unk30;
    u8 unk34[0x30];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 unk80;
    u8 pad84[0xC];
} Fx802B0140;

extern s32 D_8002C6C4;
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
f32 effectRampScale(void *, f32, f32);
void makeDirectionMatrix(void *, void *);
void setEntryFillValue(s32, s32, s32, s32);
void drawEffectObject(void *, s32, s32, s32);

/* Draws one effect object at the actor's position if an effect handle is available: it copies the actor position, samples the texture, sets the effect's fields, and draws it. */ void drawActorEffect(Obj802B0140 *actor) {
    Fx802B0140 effect;

    effect.unk80 = effectGetHandle(D_8002C6C4);
    if (effect.unk80 != 0) {
        effect.unk24 = actor->pos;
        effect.unk64 = effectSampleTexture(8, 1.0f);
        effect.unk18 = effect.unk1C = 0.0f;
        effect.unk20 = actor->unk88;
        effect.unk6C = 0;
        effect.unk68 = 0;
        effect.unk70 = 0xFF;
        effect.unk30 = effectRampScale(actor, 2.0f, 0.6f);
        makeDirectionMatrix(actor->unk6C, effect.unk34);
        setEntryFillValue(0xFF, 0xFF, 0xFF, 0xFF);
        drawEffectObject(&effect, 6, 4, -1);
    }
}
