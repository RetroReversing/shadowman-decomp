typedef struct {
    f32 x, y, z;
} Vec3f_802B;

typedef struct {
    u32 count;
    s32 start;
    Vec3f_802B pts[12];
} Trail802B;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx802B;

typedef struct {
    u8 pad0[0x34];
    u8 m34;
    u8 m35;
} Tex802B;

typedef struct {
    s32 x, y, z;
} IVec802B;

typedef struct {
    u8 unk0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    IVec802B unk24;
    f32 unk30;
    u8 unk34[0x30];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 unk80;
    u8 pad84[0xC];
} Fx802B1F74;

typedef struct {
    u8 pad0[0xC];
    Trail802B *trail;
    u8 pad10[0x1C];
    f32 m2C;
    f32 m30;
    u8 pad34[0x20];
    union {
        IVec802B i;
        Vec3f_802B f;
    } pos;
    f32 m60;
    u8 pad64[0x8];
    u8 unk6C[4];
} Obj802B;

void *allocTrailVertices(s32);
s32 drawTexturedPolyStrip(void *, u32, s32, void *, void *);
void drawEffectObject(void *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
void makeDirectionMatrix(void *, void *);
f32 effectRampScale(void *, f32, f32);
extern Tex802B *gGlowEffectHandle;
extern s32 D_8002C804;
extern Tex802B D_80036B9C;
extern Vec3f_802B *stepHeightState;

void func_802B1F74(Obj802B *arg0)
{
    f32 top[3];
    f32 bot[3];
    Fx802B1F74 fx;
    Trail802B *trail;
    Vtx802B *verts;
    u32 i;
    u32 nv;
    s32 idx;
    f32 k;
    f32 f;
    f32 step;
    u8 r, g;
    s32 b;
    s32 dr, dg;
    f32 zero;

    s32 intensity;

    intensity = (s32)arg0->m60 * 16;
    fx.unk80 = effectGetHandle(D_8002C804) + intensity;
    if (fx.unk80 != 0) {
        zero = 0.0f;
        fx.unk24 = arg0->pos.i;
        fx.unk64 = effectSampleTexture(0x1C, zero);
        fx.unk20 = zero;
        fx.unk18 = zero;
        fx.unk6C = 0;
        fx.unk68 = 0;
        fx.unk70 = 0xFF;
        fx.unk1C = *(f32 *)0x2169B0;
        fx.unk30 = effectRampScale(arg0, 1.0f, 0.95f);
        makeDirectionMatrix(arg0->unk6C, fx.unk34);
        drawEffectObject(&fx, 2, 0x46, -1);
    }
    trail = arg0->trail;
    if (trail != NULL && trail->count >= 2) {
        gGlowEffectHandle = &D_80036B9C;
        verts = allocTrailVertices((trail->count - 1) * 4);
        if (verts != NULL) {
            idx = trail->start;
            top[0] = bot[0] = trail->pts[idx].x - arg0->pos.f.x;
            top[1] = bot[1] = trail->pts[idx].y - arg0->pos.f.y;
            (void)&k;
            k = *(f32 *)0x2169B4;
            top[2] = bot[2] = trail->pts[idx].z - arg0->pos.f.z;
            top[1] += k;
            bot[1] -= k;
            nv = 0;
            for (i = 0; i < trail->count - 1;) {
                verts[nv + 0].ob[0] = top[0] - stepHeightState->x;
                verts[nv + 0].ob[1] = top[1] - stepHeightState->y;
                verts[nv + 0].ob[2] = top[2] - stepHeightState->z;
                verts[nv + 1].ob[0] = bot[0] - stepHeightState->x;
                verts[nv + 1].ob[1] = bot[1] - stepHeightState->y;
                verts[nv + 1].ob[2] = bot[2] - stepHeightState->z;
                idx++;
                if (idx == 12) {
                    idx = 0;
                }
                top[0] = bot[0] = trail->pts[idx].x - arg0->pos.f.x;
                top[1] = bot[1] = trail->pts[idx].y - arg0->pos.f.y;
                top[2] = bot[2] = trail->pts[idx].z - arg0->pos.f.z;
                top[1] += k;
                bot[1] -= k;
                verts[nv + 2].ob[0] = bot[0] - stepHeightState->x;
                verts[nv + 2].ob[1] = bot[1] - stepHeightState->y;
                verts[nv + 2].ob[2] = bot[2] - stepHeightState->z;
                verts[nv + 3].ob[0] = top[0] - stepHeightState->x;
                verts[nv + 3].ob[1] = top[1] - stepHeightState->y;
                verts[nv + 3].ob[2] = top[2] - stepHeightState->z;
                i++;
                nv += 4;
            }
            {
                f32 x;
                f32 lim;
                u32 t, tg, tb;
                x = arg0->m30 / arg0->m2C * *(f32 *)0x2169B8;
                f = 0.0f;
                lim = *(f32 *)0x2169BC;
                step = *(f32 *)0x2169C0;
                if (!(lim <= x)) {
                    t = (s32)x;
                } else {
                    t = (s32)(x - lim);
                    t |= 0x80000000;
                }
                r = t;
                x = arg0->m30 / arg0->m2C * *(f32 *)0x2169C4;
                lim = *(f32 *)0x2169C8;
                if (!(lim <= x)) {
                    tg = (s32)x;
                } else {
                    tg = (s32)(x - lim);
                    tg |= 0x80000000;
                }
                g = tg;
                x = arg0->m30 / arg0->m2C * *(f32 *)0x2169CC;
                lim = *(f32 *)0x2169D0;
                if (!(lim <= x)) {
                    b = (s32)x;
                } else {
                    b = (s32)(x - lim);
                    b |= 0x80000000;
                }
            }
            {
                u32 denom = trail->count - 1;
                u32 rq = r / denom;
                u32 gq = g / denom;
                dr = rq;
                dg = gq;
            }
            {
            for (i = 0; i < nv; i += 4) {
                if (i == 0) {
                    verts[0].flag = 0;
                    verts[0].tc[0] = 0;
                    verts[0].tc[1] = (s32)(f * gGlowEffectHandle->m35) << 6;
                    verts[0].cn[0] = 0;
                    verts[0].cn[1] = 0;
                    verts[0].cn[2] = 0;
                    verts[0].cn[3] = b;
                    {
                    Vtx802B *second = verts + 1;
                    second->flag = 0;
                    second->tc[0] = gGlowEffectHandle->m34 << 6;
                    second->tc[1] = (s32)(f * gGlowEffectHandle->m35) << 6;
                    second->cn[0] = 0;
                    second->cn[1] = 0;
                    second->cn[2] = 0;
                    second->cn[3] = b;
                    }
                } else {
                    verts[i].flag = 0;
                    verts[i].tc[0] = 0;
                    verts[i].tc[1] = (s32)(f * gGlowEffectHandle->m35) << 6;
                    verts[i].cn[0] = 0;
                    verts[i].cn[1] = r;
                    verts[i].cn[2] = g;
                    verts[i].cn[3] = b;
                    verts[i + 1].flag = 0;
                    verts[i + 1].tc[0] = gGlowEffectHandle->m34 << 6;
                    verts[i + 1].tc[1] = (s32)(f * gGlowEffectHandle->m35) << 6;
                    verts[i + 1].cn[0] = 0;
                    verts[i + 1].cn[1] = r;
                    verts[i + 1].cn[2] = g;
                    verts[i + 1].cn[3] = b;
                }
                if (i == trail->count - 2) {
                    verts[i + 2].flag = 0;
                    verts[i + 2].tc[0] = gGlowEffectHandle->m34 << 6;
                    verts[i + 2].tc[1] = (s32)(f * gGlowEffectHandle->m35) << 6;
                    verts[i + 2].cn[0] = 0;
                    verts[i + 2].cn[1] = 0;
                    verts[i + 2].cn[2] = 0;
                    verts[i + 2].cn[3] = b;
                    verts[i + 3].flag = 0;
                    verts[i + 3].tc[0] = 0;
                    verts[i + 3].tc[1] = (s32)(f * gGlowEffectHandle->m35) << 6;
                    verts[i + 3].cn[0] = 0;
                    verts[i + 3].cn[1] = 0;
                    verts[i + 3].cn[2] = 0;
                    verts[i + 3].cn[3] = b;
                } else {
                    verts[i + 2].flag = 0;
                    verts[i + 2].tc[0] = gGlowEffectHandle->m34 << 6;
                    verts[i + 2].tc[1] = (s32)(f * gGlowEffectHandle->m35) << 6;
                    verts[i + 2].cn[0] = 0;
                    verts[i + 2].cn[1] = r;
                    verts[i + 2].cn[2] = g;
                    verts[i + 2].cn[3] = b;
                    verts[i + 3].flag = 0;
                    verts[i + 3].tc[0] = 0;
                    verts[i + 3].tc[1] = (s32)(f * gGlowEffectHandle->m35) << 6;
                    verts[i + 3].cn[0] = 0;
                    verts[i + 3].cn[1] = r;
                    verts[i + 3].cn[2] = g;
                    verts[i + 3].cn[3] = b;
                }
                r -= dr;
                g -= dg;
                f += step;
            }
            }
            drawTexturedPolyStrip(verts, nv, 4, gGlowEffectHandle, &arg0->pos);
        }
    }
}


