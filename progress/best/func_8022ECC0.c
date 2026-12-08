typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } ViewportData;
extern GfxCmd *D_8005387C;
extern GfxCmd *D_80056998;
extern GfxCmd *D_800569A4;
extern f32 D_8002D204;
extern u16 D_8002C110;
extern u16 D_8002C112;
extern s32 D_8002C240;
extern ViewportData D_8002C100;
extern ViewportData D_80059820[];

#define GCMD(pkt, a, b) { GfxCmd *_g = (GfxCmd *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define SCALE (*(f32 *)0x20214C)
#define SCISSOR(pkt, ulx, uly, lrx, lry) { GfxCmd *_s = (GfxCmd *)(pkt); \
    _s->w0 = 0xED000000 | (((s32)((f32)(ulx) * SCALE) & 0xFFF) << 12) | ((s32)((f32)(uly) * SCALE) & 0xFFF); \
    _s->w1 = (((s32)((f32)(lrx) * SCALE) & 0xFFF) << 12) | ((s32)((f32)(lry) * SCALE) & 0xFFF); }

void func_8022ECC0(s16 arg0, s16 arg1) {
    GfxCmd *a, *b, *c;
    s16 x, y;
    s16 top, bottom;
    u32 cmd;
    u32 w0, w1;
    ViewportData *vp;

    x = arg0 * D_8002D204;
    y = arg1 * D_8002D204;
    top = x - y;
    bottom = D_8002C112 - (x + y);
    a = D_8005387C++;
    b = D_80056998++;
    c = D_800569A4++;
    w0 = 0xED000000 | ((s32)(top * SCALE) & 0xFFF);
    w1 = (((s32)(D_8002C110 * SCALE) & 0xFFF) << 12) | ((s32)(bottom * SCALE) & 0xFFF);
    GCMD(a, w0, w1);
    GCMD(b, w0, w1);
    do { GCMD(c, w0, w1); } while (0);
    if (x == 0) {
        GCMD(D_8005387C++, 0xDC080008, &D_8002C100);
        GCMD(D_80056998++, 0xDC080008, &D_8002C100);
        GCMD(D_800569A4++, 0xDC080008, &D_8002C100);
    } else {
        vp = &D_80059820[D_8002C240];
        vp->vscale[2] = 0x3FF;
        vp->vscale[0] = D_8002C110 * 2;
        vp->vtrans[0] = D_8002C110 * 2;
        vp->vscale[1] = D_8002C112 * 2;
        vp->vtrans[3] = 0;
        vp->vtrans[2] = 0;
        vp->vscale[3] = 0;
        vp->vtrans[1] = D_8002C112 * 2 - y * 2;
        GCMD(D_8005387C++, 0xDC080008, vp);
        GCMD(D_80056998++, 0xDC080008, vp);
        GCMD(D_800569A4++, 0xDC080008, vp);
    }
}
