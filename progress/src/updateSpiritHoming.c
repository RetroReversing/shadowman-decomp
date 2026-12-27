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

extern SpiritPlayer levelTarget;
extern SpiritTime pendingLevel;
extern SpiritColor gSpiritColor[4];
extern SpiritMeshes *gSpiritMeshes;
extern u16 gEffectFlags[];
extern u8 *gGlowEffectHandle;
extern s32 gSpiritDisplayId;

void releaseSoundEntry(s8 *);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, u8 *);
void setEntryFillValue(u8, u8, u8, u8);
void drawEffectObject(void *, s32, s32, s32);
u8 collectSpirit(void *);
u8 *effectGetHandle(s32);
s32 effectSampleTexture(s32, s32);
s32 getParticleTypeValue(s32);
void drawSpiritTrail(void *);
void playSpiritSound(void *, s32);

/* Homes a spirit object toward the player once it is close enough, then animates it, draws its trail and billboard, and updates its alpha. */ void updateSpiritHoming(SpiritObject *obj) {
    SpiritVec delta;
    SpiritDraw draw;
    SpiritAttachment *attachment = obj->attachment;
    s32 mode;
    u8 alpha;

    delta.x = obj->pos.x - levelTarget.pos.x;
    delta.y = obj->pos.y - levelTarget.pos.y;
    delta.z = obj->pos.z - levelTarget.pos.z;
    if (obj->active == 0) {
        obj->angles.y += pendingLevel.dt * 2.5f;
        if (!(gEffectFlags[0] & 4) &&
            delta.x * delta.x + delta.y * delta.y + delta.z * delta.z < 6400.0f) {
            if (attachment != NULL && attachment->effect != NULL) {
                releaseSoundEntry(attachment->effect);
            }
            if (collectSpirit(obj) == 1) {
                playSpiritSound(obj, 0x30);
            } else {
                playSpiritSound(obj, 0x2F);
            }
            obj->active = 1;
            obj->remaining = obj->duration = 200.0f;
            gSpiritMeshes->copy = gSpiritMeshes->source;
        }
    } else {
        obj->pos.x -= delta.x * 0.25f;
        obj->pos.y -= delta.y * 0.25f;
        obj->pos.z -= delta.z * 0.25f;
        obj->angles.y += pendingLevel.dt * 8.5f;
        obj->remaining -= pendingLevel.dt;
        if (obj->remaining <= 0.0f) {
            obj->remaining = 0.0f;
        }
    }
    obj->frame += pendingLevel.dt;
    if (getParticleTypeValue(0xC) < (s32)obj->frame) {
        obj->frame = 0.0f;
    }
    if (pendingLevel.disabled != 0 && obj->active == 0) {
        return;
    }
    drawSpiritTrail(obj);
    if (obj->active != 0) {
        mode = 6;
        alpha = (u32)(obj->remaining / obj->duration * 255.0f);
    } else {
        mode = 4;
        alpha = 255;
    }
    gGlowEffectHandle = effectGetHandle(0x16);
    if (gGlowEffectHandle != NULL) {
        gSpiritColor[0].a = gSpiritColor[1].a = gSpiritColor[2].a = gSpiritColor[3].a = (u32)(obj->remaining / obj->duration * 255.0f);
        if (gGlowEffectHandle != NULL) {
            spriteAddBillboard(obj->pos.x, obj->pos.y, obj->pos.z, obj->scale, obj->scale, 1.0f,
                          gSpiritColor[0].r, gSpiritColor[0].g, gSpiritColor[0].b, gSpiritColor[0].a, gGlowEffectHandle);
        }
    }
    draw.display = effectGetHandle(gSpiritDisplayId);
    if (draw.display != NULL) {
        draw.pos = obj->pos;
        draw.angles = obj->angles;
        draw.anim = effectSampleTexture(0xC, 0);
        draw.extra0 = draw.extra1 = 0;
        draw.scale = obj->scale * 0.005882353f;
        draw.alpha = 255;
        setEntryFillValue(alpha, 0xFF, 0xFF, 0xFF);
        drawEffectObject(&draw, 4, mode, 0);
    }
}
