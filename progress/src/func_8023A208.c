typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define TXL2WORDS(txls, b) MAX(1, ((txls) * (b) / 8))
#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define CALC_DXT(width, b) (((1 << 11) + TXL2WORDS(width, b) - 1) / TXL2WORDS(width, b))
#define CALC_DXT_4b(width) (((1 << 11) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))
#define gSetImage(pkt, fmt, siz, width, i) \
    { Gfx *_g = (Gfx *)(pkt); \
      _g->w0 = _SHIFTL(0xFD, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); \
      _g->w1 = (u32)(i); }
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    { Gfx *_g = (Gfx *)(pkt); \
      _g->w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); \
      _g->w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | \
               _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
    { Gfx *_g = (Gfx *)(pkt); \
      _g->w0 = _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
      _g->w1 = _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#define gDPNoParam(pkt, cmd) \
    { Gfx *_g = (Gfx *)(pkt); _g->w0 = _SHIFTL(cmd, 24, 8); _g->w1 = 0; }
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
    { Gfx *_g = (Gfx *)(pkt); \
      _g->w0 = _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
      _g->w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(MIN(lrs, 2047), 12, 12) | _SHIFTL(dxt, 0, 12); }
#define gDPLoadTLUTCmd(pkt, tile, count) \
    { Gfx *_g = (Gfx *)(pkt); \
      _g->w0 = _SHIFTL(0xF0, 24, 8); _g->w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(count, 14, 10); }

typedef struct {
    u8 pad00[8];
    void *result;
} LoadObjectA208;

typedef struct {
    u8 pad00[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 pad14[0x28];
    union {
        u16 half;
        u32 word;
    } unk3C;
    u8 *unk40;
    u8 *unk44;
    u8 *unk48;
    u8 *unk4C;
} PackageA208;

typedef struct {
    u8 index;
    u8 kind;
    u16 offset;
} PatchA208;

typedef struct {
    u32 pad0;
    u8 width;
    u8 height;
    u8 masks;
    u8 maskt;
    void *tlut;
    void *image;
} TextureA208;
extern TextureA208 *effectDrawList;

PackageA208 *func_801043F8(s32, s32, s32);
void func_80104DE0(s32);
s32 func_80104EA4(s32);
void func_80104EC4(void *, s32, s32, s32);
s32 func_8023646C(s32);
s32 func_8023648C(s32);
void func_802364D0(s32);

void func_8023A208(LoadObjectA208 *arg0, s32 handle) {
    PatchA208 patch;
    s32 base;
    s32 count;
    s32 total;
    s32 size1;
    s32 size2;
    s32 size3;
    s32 size4;
    s32 x;
    u32 mask;
    u32 mem;
    s32 off;
    u8 *texels;
    u8 *ptr;
    Gfx *gfx;
    TextureA208 *tex;
    PackageA208 *pkg;

    func_802364D0(handle);
    size1 = (u16)func_8023648C(handle);
    total = size1 + 0x58;
    size2 = (u16)func_8023648C(handle);
    total += size2;
    size3 = (u16)func_8023648C(handle);
    total += size3;
    total = (total + 0xF) & ~0xF;
    size4 = (u16)func_8023648C(handle);
    mask = ~7;
    pkg = func_801043F8(total + size4, 3, 0);
    texels = (u8 *)(((u32)pkg + 0x5B) & mask);
    ptr = texels;
    if (size1 != 0) {
        pkg->unk40 = ptr;
        ptr += size1;
    }
    if (size2 != 0) {
        pkg->unk44 = ptr;
        ptr += size2;
    }
    if (size3 != 0) {
        pkg->unk48 = ptr;
        ptr += size3;
    }
    pkg->unkC = func_8023648C(handle);
    pkg->unkE = func_8023648C(handle);
    pkg->unk10 = func_8023648C(handle);
    pkg->unk12 = func_8023648C(handle);
    ptr = (u8 *)(((u32)ptr + 0xF) & ~0xF);
    pkg->unk4C = ptr;
    pkg->unk3C.half = 0xF;
    x = func_8023646C(handle);
    pkg->unk3C.word = (((pkg->unk3C.word & ~0x80) | (x & 0x80)) & ~0x7F) | (x & 0x7F);
    count = (u8)func_8023646C(handle);
    base = func_80104EA4(handle);
    func_80104EC4(texels, size1 + size2 + size3, 1, handle);
    func_80104EC4(pkg->unk4C, size4, 1, handle);
    while (count--) {
        func_80104EC4(&patch, 4, 1, handle);
patch.offset -= base; gfx = &((Gfx *)texels)[patch.offset / 8];
        tex = &effectDrawList[patch.index];
        switch (patch.kind) {
        case 10:
            gDPSetTile(gfx++, 0, 3, 0, 0, 7, 0, 0, tex->maskt, 0, 0, (*(u32 *)&tex->width >> 8), 0);
            gDPSetTile(gfx++, 0, 3, (tex->width * 2 + 7) >> 3, 0, 0, 0, 0, tex->maskt, 0, 0, (*(u32 *)&tex->width >> 8), 0);
            gDPSetTileSize(gfx++, 0, 0, 0, (tex->width - 1) << 2, (tex->height - 1) << 2);
            gSetImage(gfx++, 0, 3, 1, tex->image);
            gDPNoParam(gfx++, 0xE6);
            gDPLoadBlock(gfx++, 7, 0, 0, tex->width * tex->height - 1, CALC_DXT(tex->width, 4));
            break;
        case 14:
            gSetImage(gfx++, 0, 3, 1, tex->image);
            gDPNoParam(gfx++, 0xE6);
            gDPLoadBlock(gfx++, 7, 0, 0, tex->width * tex->height - 1, CALC_DXT(tex->width, 4));
            break;
        case 3:
            gDPSetTile(gfx++, 0, 2, 0, 0, 7, 0, 0, tex->maskt, 0, 0, (*(u32 *)&tex->width >> 8), 0);
            gDPSetTile(gfx++, 0, 0, ((tex->width >> 1) + 7) >> 3, 0, 0, 0, 0, tex->maskt, 0, 0, (*(u32 *)&tex->width >> 8), 0);
            gDPSetTileSize(gfx++, 0, 0, 0, (tex->width - 1) << 2, (tex->height - 1) << 2);
            gDPSetTile(gfx++, 0, 0, 0, 0x100, 6, 0, 0, 0, 0, 0, 0, 0);
            gSetImage(gfx++, 0, 2, 1, tex->image);
            gDPNoParam(gfx++, 0xE6);
            gDPLoadBlock(gfx++, 7, 0, 0, ((tex->width * tex->height + 3) >> 2) - 1, CALC_DXT_4b(tex->width));
            gDPNoParam(gfx++, 0xE7);
            gSetImage(gfx++, 0, 2, 1, tex->tlut);
            gDPNoParam(gfx++, 0xE6);
            gDPLoadTLUTCmd(gfx++, 6, 15);
            break;
        case 7:
            gSetImage(gfx++, 0, 2, 1, tex->image);
            gDPNoParam(gfx++, 0xE6);
            gDPLoadBlock(gfx++, 7, 0, 0, ((tex->width * tex->height + 3) >> 2) - 1, CALC_DXT_4b(tex->width));
            gDPNoParam(gfx++, 0xE7);
            gSetImage(gfx++, 0, 2, 1, tex->tlut);
            gDPNoParam(gfx++, 0xE6);
            gDPLoadTLUTCmd(gfx++, 6, 15);
            break;
        }
    }
    arg0->result = pkg;
    func_80104DE0(handle);
}
