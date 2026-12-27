typedef struct { f32 x, y, z; } Vec3_D250;
typedef struct { Vec3_D250 p; f32 w; } Mark_D250;
typedef struct { u8 r, g, b, a; } Color_D250;
typedef struct { u8 pad0[0xB]; u8 paused; u8 padC[8]; f32 dt; } State_D250;

extern u8 *gGlowEffectHandle;
extern u32 D_80030F74;
extern Mark_D250 D_80075B48[2][30];
extern State_D250 pendingLevel;
u8 *allocTrailVertices(s32);
void allocEffectSlot(u8 *, s32, s32, u8, u8, u8 *);
void fillSpriteRecord(u8 *, f32, f32, f32, s32, f32, f32, s32, s32, s32, s32, u8 *);
u8 *effectGetHandle(s32);

/* Draws the glowing ribbon between the two rows of trail marks: each segment is a
   quad whose color fades from orange to yellow along the ribbon, and whose mark
   widths shrink over time while the game is not paused. */
void effectDrawRibbon(void)
{
    struct { u32 color; u32 pad[3]; } c;
    Vec3_D250 points[4];
    Color_D250 colors[4];
    f32 u[4];
    f32 v[4] = { 0.0f, 1.0f, 1.0f, 0.0f };
    Color_D250 start = { 245, 68, 6, 0 };
    Color_D250 end = { 255, 210, 0, 0 };
    s32 r, g, b;
    f32 red, green, blue;
    f32 du, dr, dg, db;
    f32 tex = 0.0f;
    f32 w;
    f32 nextTex, nextRed, nextGreen, nextBlue;
    u32 i, j;
    u8 done = 0;
    u8 *vtx;

    red = start.r;
    green = start.g;
    blue = start.b;
    if (D_80030F74 == 0) {
        return;
    }
    gGlowEffectHandle = effectGetHandle(12);
    du = 0.06666667f;
    dr = (end.r - start.r) * 0.033333335f;
    dg = (end.g - start.g) * 0.033333335f;
    db = (end.b - start.b) * 0.033333335f;
    for (i = 0; !done; i++) {
        if (i >= D_80030F74 - 1) {
            done = 1;
            continue;
        }
        w = D_80075B48[0][i].w;
        if (w <= 0.0f && D_80075B48[0][i + 1].w <= 0.0f) {
            continue;
        }
        r = red;
        g = green;
        b = blue;
        points[0] = D_80075B48[0][i].p;
        points[1] = D_80075B48[1][i].p;
        points[2] = D_80075B48[1][i + 1].p;
        points[3] = D_80075B48[0][i + 1].p;
        nextTex = tex + du;
        nextRed = red + dr;
        nextGreen = green + dg;
        nextBlue = blue + db;
        u[0] = tex;
        u[1] = tex;
        u[2] = nextTex;
        u[3] = nextTex;
        colors[0].r = ((u8 *)&r)[3];
        colors[0].g = ((u8 *)&g)[3];
        colors[0].b = ((u8 *)&b)[3];
        red = nextRed;
        r = nextRed;
        green = nextGreen;
        g = nextGreen;
        blue = nextBlue;
        b = nextBlue;
        colors[3].r = ((u8 *)&r)[3];
        colors[3].g = ((u8 *)&g)[3];
        colors[3].b = ((u8 *)&b)[3];
        tex = nextTex;
        colors[1] = colors[0];
        colors[2] = colors[3];
        c.color = w * 10.2f;
        vtx = allocTrailVertices(4);
        if (vtx == NULL) {
            return;
        }
        for (j = 0; j < 4; j++) {
            fillSpriteRecord(vtx + j * 0x10, points[j].x, points[j].y, points[j].z, 0, u[j], v[j], colors[j].r, colors[j].g, colors[j].b, ((u8 *)&c.color)[3], gGlowEffectHandle + 0x10);
        }
        if (gGlowEffectHandle != NULL) {
            allocEffectSlot(vtx, 0, 0, 4, 0, gGlowEffectHandle + 0x10);
        }
        if (pendingLevel.paused == 0) {
            if (D_80075B48[0][i].w > 0.0f) {
                D_80075B48[0][i].w -= pendingLevel.dt * 0.5f;
            }
            if (D_80075B48[1][i].w > 0.0f) {
                D_80075B48[1][i].w -= pendingLevel.dt * 0.5f;
            }
            if (D_80075B48[0][i].w < 0.0f) {
                D_80075B48[0][i].w = 0.0f;
            }
            if (D_80075B48[1][i].w < 0.0f) {
                D_80075B48[1][i].w = 0.0f;
            }
        }
    }
}
