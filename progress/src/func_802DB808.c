typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0x14]; f32 unk14; u8 pad18[0x80]; } State;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } VtxB808;
typedef struct { u8 pad0[0x10]; } TexB808;
typedef struct { u8 pad0[0x3C]; f32 mtx[9]; } CamB808;

f32 sinRadians(f32);
VtxB808 *allocTrailVertices(s32);
void initGlowVertex(VtxB808 *, f32, f32, f32, s32, f32, f32, s32, s32, s32, s32, TexB808 *);
void drawTexturedPolyStrip(VtxB808 *, s32, s32, TexB808 *, Vec3 *);
void pushMatrixStack(f32 *);
void popMatrixStack(f32 *);
void func_80239864(f32 *, f32 *);
TexB808 *effectGetHandle(s32);
extern TexB808 *gGlowEffectHandle;
extern f32 D_8002D330[];
extern CamB808 *stepHeightState;
extern State pendingLevel;
extern f32 D_8007E080[4][32];
extern f32 D_8007E280[4][32];
extern f32 D_8007E480[4][32];

void func_802DB808(u8 alpha)
{
    Vec3 top0;
    Vec3 bot0;
    Vec3 top1;
    Vec3 bot1;
    Vec3 cur;
    Vec3 next;
    Vec3 origin;
    s32 row;
    s32 i;
    s32 nv;
    s32 n = 32;
    u8 shade;
    u8 shadeStep;
    f32 last;
    f32 width;
    f32 v;
    f32 v1;
    VtxB808 *verts;
    f32 step = 0.125f;
    f32 span = 255.0f;
    f32 h = 24.0f;

    gGlowEffectHandle = effectGetHandle(0x4A);
    pushMatrixStack(stepHeightState->mtx);
    func_80239864(D_8002D330, stepHeightState->mtx);
    shade = shadeStep = alpha >> 2;
    origin.x = -177.5f;
    origin.y = 240.0f;
    origin.z = 500.0f;
    for (row = 3; row >= 0; row--, shade += shadeStep) {
        for (i = 0; i < 32; i++) {
            f32 old = D_8007E080[row][i];

            D_8007E080[row][i] = sinRadians(D_8007E280[row][i] * 0.017453294f) * 4.0f;
            if (i > 0) {
                D_8007E080[row][i] += D_8007E080[row][i - 1] * 0.45f;
            }
            if (i < 31) {
                D_8007E080[row][i] += D_8007E080[row][i + 1] * 0.45f;
            }
            D_8007E280[row][i] += D_8007E480[row][i] * pendingLevel.unk14;
        }
        width = span / n * 1.45f;
        v = 0.0f;
        verts = allocTrailVertices(4);
        if (verts == NULL) {
            break;
        }
        cur.x = -40.0f;
        cur.y = 0.0f;
        cur.z = 0.0f;
        next.x = cur.x + width + 40.0f;
        next.y = D_8007E080[row][0];
        next.z = 0.0f;
        top0.x = cur.x;
        top0.y = h;
        top0.z = cur.z;
        bot0.x = cur.x;
        bot0.y = -h;
        bot0.z = cur.z;
        top1.x = next.x;
        top1.y = next.y + h;
        top1.z = next.z;
        bot1.x = next.x;
        bot1.y = next.y - h;
        bot1.z = next.z;
        initGlowVertex(&verts[0], top0.x, top0.y, top0.z, 0, 0.0f, 0.9375f, shade, shade, shade, shade, gGlowEffectHandle + 4);
        initGlowVertex(&verts[1], bot0.x, bot0.y, bot0.z, 0, 1.0f, 0.9375f, shade, shade, shade, shade, gGlowEffectHandle + 4);
        initGlowVertex(&verts[2], bot1.x, bot1.y, bot1.z, 0, 1.0f, 0.1f, shade, shade, shade, shade, gGlowEffectHandle + 4);
        initGlowVertex(&verts[3], top1.x, top1.y, top1.z, 0, 0.0f, 0.1f, shade, shade, shade, shade, gGlowEffectHandle + 4);
        drawTexturedPolyStrip(verts, 4, 4, gGlowEffectHandle + 4, &origin);

        nv = 0;
        last = next.x;
        verts = allocTrailVertices((n - 2) * 4);
        if (verts == NULL) {
            break;
        }
        for (i = 1; i < n - 2; i++) {
            f32 y = D_8007E080[row][i];

            if (i == 1) {
                cur.x = last;
                cur.y = next.y;
                cur.z = 0.0f;
            }
            next.x = cur.x + width;
            next.y = y;
            next.z = 0.0f;
            if (i == n - 1) {
                next.y = 0.0f;
            }
            top0.x = cur.x;
            top0.y = cur.y + h;
            top0.z = cur.z;
            bot0.x = cur.x;
            bot0.y = cur.y - h;
            bot0.z = cur.z;
            top1.x = next.x;
            top1.y = next.y + h;
            top1.z = next.z;
            bot1.x = next.x;
            bot1.y = next.y - h;
            bot1.z = next.z;
            if (i != 0) {
                cur = next;
            } else {
                cur.x = next.x;
            }
            v1 = v + step;
            initGlowVertex(&verts[nv++], top0.x, top0.y, top0.z, 0, 0.0f, v, shade, shade, shade, shade, gGlowEffectHandle + 3);
            initGlowVertex(&verts[nv++], bot0.x, bot0.y, bot0.z, 0, 1.0f, v, shade, shade, shade, shade, gGlowEffectHandle + 3);
            v = v1;
            initGlowVertex(&verts[nv++], bot1.x, bot1.y, bot1.z, 0, 1.0f, v, shade, shade, shade, shade, gGlowEffectHandle + 3);
            initGlowVertex(&verts[nv++], top1.x, top1.y, top1.z, 0, 0.0f, v, shade, shade, shade, shade, gGlowEffectHandle + 3);
        }
        drawTexturedPolyStrip(verts, nv, 4, gGlowEffectHandle + 3, &origin);

        verts = allocTrailVertices(4);
        if (verts == NULL) {
            break;
        }
        cur.x = next.x;
        cur.y = next.y;
        cur.z = 0.0f;
        next.x = cur.x + width + 40.0f;
        next.y = 0.0f;
        next.z = 0.0f;
        top0.x = cur.x;
        top0.y = cur.y + h;
        top0.z = cur.z;
        bot0.x = cur.x;
        bot0.y = cur.y - h;
        bot0.z = cur.z;
        top1.x = next.x;
        top1.y = h;
        top1.z = next.z;
        bot1.x = next.x;
        bot1.y = -h;
        bot1.z = next.z;
        initGlowVertex(&verts[0], top0.x, top0.y, top0.z, 0, 1.0f, 0.09375f, shade, shade, shade, shade, gGlowEffectHandle + 4);
        initGlowVertex(&verts[1], bot0.x, bot0.y, bot0.z, 0, 0.0f, 0.09375f, shade, shade, shade, shade, gGlowEffectHandle + 4);
        initGlowVertex(&verts[2], bot1.x, bot1.y, bot1.z, 0, 0.0f, 0.9f, shade, shade, shade, shade, gGlowEffectHandle + 4);
        initGlowVertex(&verts[3], top1.x, top1.y, top1.z, 0, 1.0f, 0.9f, shade, shade, shade, shade, gGlowEffectHandle + 4);
        drawTexturedPolyStrip(verts, 4, 4, gGlowEffectHandle + 4, &origin);
    }
    popMatrixStack(stepHeightState->mtx);
}
