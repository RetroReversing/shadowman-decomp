typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 count; s32 start; Vec3 pts[12]; } Trail;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx3CDC;
typedef struct { u8 pad0[0x34]; u8 m34; u8 m35; u8 pad36[0x12]; } Tex; 
typedef struct {
    Vec3 pos;
    Vec3 prev;
    Vec3 vel;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[0x14];
    Trail *trail;
    u8 pad48[4];
    f32 unk4C; f32 unk50; f32 unk54; f32 unk58;
    u8 pad5C[0x16];
    u8 unk72;
} Obj;
typedef struct { u8 pad0[0x14]; f32 unk14; u8 pad18[0x80]; } State;

f32 cosRadians(f32);
f32 sinRadians(f32);
void *allocTrailVertices(s32);
s32 drawTexturedPolyStrip(void *, u32, s32, void *, void *);
void *effectGetHandle(s32);
extern u8 *gGlowEffectHandle;
extern State pendingLevel;
#define TEX ((Tex *) gGlowEffectHandle)

void func_802A3CDC(Obj *arg0)
{
    f32 pos[3];
    f32 top[3];
    f32 bot[3];
    Trail *trail;
    Vtx3CDC *verts;
    u32 i;
    u32 nv;
    s32 idx;
    f32 f;
    f32 step;
    u8 r, g, b;
    u32 a;

    arg0->pos.x += arg0->vel.x;
    arg0->pos.y += arg0->vel.y;
    arg0->pos.z += arg0->vel.z;
    trail = arg0->trail;
    arg0->unk54 -= pendingLevel.unk14;
    if (arg0->unk54 <= 0.0f) {
        arg0->unk54 = 0.0f;
    }
    pos[0] = arg0->prev.x + sinRadians(arg0->unk28 * 0.017453294f) * arg0->unk4C;
    pos[1] = arg0->prev.y;
    pos[2] = arg0->prev.z - cosRadians(arg0->unk28 * 0.017453294f) * arg0->unk4C;
    arg0->vel.x = pos[0] - arg0->pos.x;
    arg0->vel.y = pos[1] - arg0->pos.y;
    arg0->vel.z = pos[2] - arg0->pos.z;
    if (arg0->unk72 == 1) {
        arg0->unk28 -= pendingLevel.unk14 * 8.0f;
    } else {
        arg0->unk28 += pendingLevel.unk14 * 8.0f;
    }
    arg0->prev.y += pendingLevel.unk14 * 12.0f;
    arg0->unk4C += pendingLevel.unk14 * 4.0f;
    gGlowEffectHandle = effectGetHandle(0xC);
    if (gGlowEffectHandle != NULL && trail != NULL) {
        if (trail->start-- == 0) {
            trail->start = 11;
        }
        trail->pts[trail->start] = arg0->pos;
        if (trail->count != 12) {
            trail->count++;
        }
        if (trail->count >= 2) {
            a = arg0->unk54 / arg0->unk50 * 140.0f;
            if (a != 0) {
                verts = allocTrailVertices((trail->count - 1) * 4);
                if (verts != NULL) {
                    if (arg0->unk72 == 0) {
                        r = arg0->unk54 / arg0->unk50 * 108.0f;
                        g = 0;
                    } else {
                        r = 0;
                        g = arg0->unk54 / arg0->unk50 * 15.0f;
                    }
                    b = arg0->unk54 / arg0->unk50 * 128.0f;
                    idx = trail->start;
                    top[0] = bot[0] = trail->pts[idx].x - arg0->pos.x;
                    top[1] = bot[1] = trail->pts[idx].y - arg0->pos.y;
                    top[2] = bot[2] = trail->pts[idx].z - arg0->pos.z;
                    top[1] += 64.0f;
                    bot[1] -= 64.0f;
                    f = 0.0f;
                    step = 0.083333336f;
                    nv = 0;
                    for (i = 0; i < trail->count - 1; i++) {
                        verts[nv + 0].ob[0] = top[0];
                        verts[nv + 0].ob[1] = top[1];
                        verts[nv + 0].ob[2] = top[2];
                        verts[nv + 1].ob[0] = bot[0];
                        verts[nv + 1].ob[1] = bot[1];
                        verts[nv + 1].ob[2] = bot[2];
                        idx++;
                        if (idx == 12) {
                            idx = 0;
                        }
                        top[0] = bot[0] = trail->pts[idx].x - arg0->pos.x;
                        top[1] = bot[1] = trail->pts[idx].y - arg0->pos.y;
                        top[2] = bot[2] = trail->pts[idx].z - arg0->pos.z;
                        top[1] += 64.0f;
                        bot[1] -= 64.0f;
                        verts[nv + 2].ob[0] = bot[0];
                        verts[nv + 2].ob[1] = bot[1];
                        verts[nv + 2].ob[2] = bot[2];
                        verts[nv + 3].ob[0] = top[0];
                        verts[nv + 3].ob[1] = top[1];
                        verts[nv + 3].ob[2] = top[2];
                        nv += 4;
                    }
                    for (i = 0, nv = 0; i < trail->count - 1; i++, nv += 4) {
                        if (i == 0) {
                            verts[nv].flag = 0;
                            verts[nv].tc[0] = 0;
                            verts[nv].tc[1] = (s32)(f * TEX->m35) << 6;
                            verts[nv].cn[0] = 0;
                            verts[nv].cn[1] = 0;
                            verts[nv].cn[2] = 0;
                            verts[nv].cn[3] = a;
                            verts[nv + 1].flag = 0;
                            verts[nv + 1].tc[0] = TEX->m34 << 6;
                            verts[nv + 1].tc[1] = (s32)(f * TEX->m35) << 6;
                            verts[nv + 1].cn[0] = 0;
                            verts[nv + 1].cn[1] = 0;
                            verts[nv + 1].cn[2] = 0;
                            verts[nv + 1].cn[3] = a;
                        } else {
                            verts[nv].flag = 0;
                            verts[nv].tc[0] = 0;
                            verts[nv].tc[1] = (s32)(f * TEX->m35) << 6;
                            verts[nv].cn[0] = r;
                            verts[nv].cn[1] = g;
                            verts[nv].cn[2] = b;
                            verts[nv].cn[3] = a;
                            verts[nv + 1].flag = 0;
                            verts[nv + 1].tc[0] = TEX->m34 << 6;
                            verts[nv + 1].tc[1] = (s32)(f * TEX->m35) << 6;
                            verts[nv + 1].cn[0] = r;
                            verts[nv + 1].cn[1] = g;
                            verts[nv + 1].cn[2] = b;
                            verts[nv + 1].cn[3] = a;
                        }
                        f += step;
                        if (i == trail->count - 2) {
                            verts[nv + 2].flag = 0;
                            verts[nv + 2].tc[0] = TEX->m34 << 6;
                            verts[nv + 2].tc[1] = (s32)(f * TEX->m35) << 6;
                            verts[nv + 2].cn[0] = 0;
                            verts[nv + 2].cn[1] = 0;
                            verts[nv + 2].cn[2] = 0;
                            verts[nv + 2].cn[3] = a;
                            verts[nv + 3].flag = 0;
                            verts[nv + 3].tc[0] = 0;
                            verts[nv + 3].tc[1] = (s32)(f * TEX->m35) << 6;
                            verts[nv + 3].cn[0] = 0;
                            verts[nv + 3].cn[1] = 0;
                            verts[nv + 3].cn[2] = 0;
                            verts[nv + 3].cn[3] = a;
                        } else {
                            verts[nv + 2].flag = 0;
                            verts[nv + 2].tc[0] = TEX->m34 << 6;
                            verts[nv + 2].tc[1] = (s32)(f * TEX->m35) << 6;
                            verts[nv + 2].cn[0] = r;
                            verts[nv + 2].cn[1] = g;
                            verts[nv + 2].cn[2] = b;
                            verts[nv + 2].cn[3] = a;
                            verts[nv + 3].flag = 0;
                            verts[nv + 3].tc[0] = 0;
                            verts[nv + 3].tc[1] = (s32)(f * TEX->m35) << 6;
                            verts[nv + 3].cn[0] = r;
                            verts[nv + 3].cn[1] = g;
                            verts[nv + 3].cn[2] = b;
                            verts[nv + 3].cn[3] = a;
                        }
                    }
                    drawTexturedPolyStrip(verts, nv, 4, gGlowEffectHandle + 0x30, arg0);
                }
            }
        }
    }
}
