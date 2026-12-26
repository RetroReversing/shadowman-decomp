typedef union { s32 word; struct { s16 lo, hi; } h; } Range_91C;
typedef struct { u8 pad[0xA]; s16 x, y, z, w; } Cfg_91C;
typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x10];
    Range_91C depth;
    s32 depthScale;
    u8 pad24[4];
    s32 unk28;
    Range_91C scale0;
    Range_91C range0;
    u8 pad34[8];
    s32 unk3C;
    Range_91C scale1;
    Range_91C range1;
} View_91C;
extern u16 gfxClipWidth, gfxClipHeight;
extern View_91C *D_8002D210;
extern Cfg_91C gKeyframeResult;

void func_8022D91C(s32 x, s32 y, s32 z, s32 w)
{
    Range_91C r[2], old[2];
    Range_91C d, oldD, s;
    s32 q, n, h;
    View_91C *p = D_8002D210;

    x = -(x + gKeyframeResult.x);
    z = -(z + gKeyframeResult.z);
    d = p->depth;
    oldD = d;
    old[0] = r[0] = p->range0;
    y = -(y + gKeyframeResult.y);
    w = -(w + gKeyframeResult.w);
    h = gfxClipWidth;
    n = gfxClipHeight;
    old[1] = r[1] = p->range1;
    s = p->scale0;
    d.h.lo = oldD.h.lo + z / 2 - x;
    d.h.hi = oldD.h.hi - z * 2 - x;
    r[0].h.lo = old[0].h.lo + w / 2 - y;
    r[0].h.hi = old[0].h.hi - w * 2 - y;
    r[1].h.lo = old[1].h.lo + w / 2 - y;
    r[1].h.hi = old[1].h.hi - w * 2 - y;
    s.h.hi = ((n - 6) << 11) / (r[0].h.hi - r[0].h.lo);
    r[0].h.hi -= 3;
    r[1].h.hi -= 3;
    q = (h << 10) / (d.h.hi - d.h.lo);
    if (r[0].h.hi > old[0].h.hi) r[0].h.hi = old[0].h.hi;
    if (r[1].h.hi > old[1].h.hi) r[1].h.hi = old[1].h.hi;
    if (d.h.hi > oldD.h.hi) d.h.hi = oldD.h.hi;
    p->scale0 = s;
    p->scale1 = s;
    p->range0 = r[0];
    p->range1 = r[1];
    p->unk28 = 0;
    p->unk3C = h * 2;
    p->unk8 = h;
    p->depthScale = q;
    p->depth = d;
}
