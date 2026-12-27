typedef struct {
    f32 x, y, z;
} FlareVec3;

typedef struct {
    FlareVec3 pos;
    u8 pad0C[0x40];
    f32 size;
    u8 pad50[4];
    f32 brightness;
    u8 pad58[4];
    f32 timer;
    u8 pad60[8];
    u8 red, green, blue;
    u8 pad6B[8];
    s8 visible;
} FlareSource;

typedef struct {
    FlareVec3 pos;
    u8 pad0C[0x30];
    f32 view[12];
    u8 pad6C[0x60];
    f32 scaleX;
    u8 padD0[4];
    f32 scaleY;
    u8 padD8[8];
    f32 centerX, centerY;
} FlareCamera;

typedef struct {
    FlareVec3 view;
    f32 distanceSq;
    FlareVec3 screen;
    f32 weight;
    FlareSource *source;
} FlareEntry;

extern s32 gFragTimeSteps[];
extern FlareCamera *stepHeightState;
extern s32 gGlowEffectHandle;
extern u32 gLensFlareCount;
extern FlareEntry *gLensFlareEntries;

s32 isSphereInBoxList(FlareVec3 *, f32, s32);
s32 effectGetHandle(s32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);

static inline void transform(f32 *out, f32 *in, f32 *m) {
    f32 x = in[0], y = in[1], z = in[2];
    out[0] = x * m[0] + y * m[1] + z * m[2] + m[9];
    out[1] = x * m[3] + y * m[4] + z * m[5] + m[10];
    out[2] = x * m[6] + y * m[7] + z * m[8] + m[11];
}
static inline void project(f32 *out, f32 *in) {
    f32 s;
    if (in[2] <= 0.0f) s = 1.0f; else s = 1.0f / in[2];
out[0] = in[0] * stepHeightState->scaleX * s + stepHeightState->centerX;
out[1] = in[1] * stepHeightState->scaleY * s + stepHeightState->centerY;
out[2] = s;
}
static inline void copy(f32 *out, f32 *in) { out[0] = in[0]; out[1] = in[1]; out[2] = in[2]; }
static inline f32 lengthSq(f32 *v) { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
static inline void add(f32 *v, f32 *s, FlareSource *source) {
    gLensFlareEntries[gLensFlareCount].view.x = v[0];
    gLensFlareEntries[gLensFlareCount].view.y = v[1];
    gLensFlareEntries[gLensFlareCount].view.z = v[2];
    gLensFlareEntries[gLensFlareCount].distanceSq = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    gLensFlareEntries[gLensFlareCount].screen.x = s[0];
    gLensFlareEntries[gLensFlareCount].screen.y = s[1];
    gLensFlareEntries[gLensFlareCount].screen.z = s[2];
    gLensFlareEntries[gLensFlareCount].weight = 1.0f;
    gLensFlareEntries[gLensFlareCount].source = source;
    gLensFlareCount++;
}
/* Updates one lens flare: refreshes its visibility, fades its brightness, queues it for drawing
 * and adds a billboard when it is on screen. */
void updateLensFlare(FlareSource *source) {
    FlareVec3 pos;
    FlareVec3 cameraPos;
    FlareVec3 viewPos;
    FlareVec3 screen;
    FlareEntry *entry;
    f32 dist;
    u32 alpha;

    pos = source->pos;
    cameraPos = stepHeightState->pos;
    source->timer -= 1.0f;
    if (gLensFlareCount < 50) {
        if (source->timer <= 0.0f) {
            source->timer = 8.0f;
            source->visible = isSphereInBoxList(&pos, 170.0f, 7) != 0;
        }
        if (source->brightness != 0.0f || source->visible != 0) {
            transform(&viewPos.x, &source->pos.x, stepHeightState->view);
            project(&screen.x, &viewPos.x);
            add(&viewPos.x, &screen.x, source);
        }
    } else {
        source->visible = 0;
    }
    if (source->visible == 0) {
        if (gFragTimeSteps[1] < source->brightness) {
            source->brightness -= gFragTimeSteps[1];
        } else {
            source->brightness = 0.0f;
        }
    } else {
        source->brightness += gFragTimeSteps[1];
        if (source->brightness >= 4.0f) {
            source->brightness = 4.0f;
        }
    }
    if (source->visible != 0 || source->brightness != 0.0f) {
        gGlowEffectHandle = effectGetHandle(7);
        if (gGlowEffectHandle != 0) {
            pos.x -= stepHeightState->pos.x;
            pos.y -= stepHeightState->pos.y;
            pos.z -= stepHeightState->pos.z;
            dist = pos.x * pos.x + pos.y * pos.y + pos.z * pos.z;
            if (!(dist < 40000.0f)) {
                if (dist > 640000.0f) {
                    dist = 640000.0f;
                }
                dist -= 40000.0f;
                dist *= 1.6666667e-06f;
                alpha = dist * 255.0f;
                spriteAddBillboard(source->pos.x, source->pos.y, source->pos.z, 1.0f, 1.0f,
                              source->size * source->brightness * 0.25f,
                              source->red, source->green, source->blue,
                              alpha & 0xFF, gGlowEffectHandle);
            }
        }
    }
}
