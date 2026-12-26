typedef struct {
    s16 x, y, w, h, srcW, srcH;
    s32 tex;
    s32 pal;
    u8 unk14, fmt;
    s16 type;
    u8 r, g, b, alpha;
} SpriteRecord;
SpriteRecord *allocSpriteRecord(void);
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 spriteListCost;
extern f32 gTexBytesPerPixel[];

/* Queues one textured sprite for the draw list, scaled about the pivot (cx, cy). Skipped when
 * fully transparent or off screen. Palette sprites cost less draw-list space than direct-color ones;
 * sprites too large for one list chunk are split into several rows and their cost is added to spriteListCost. */
void queueSprite(f32 x, f32 y, f32 cx, f32 cy, f32 sx, f32 sy, s16 w, s16 h, s32 tex, s32 pal, u16 mode, u16 fmt, u8 r, u8 g, u8 b, u8 alpha)
{
    SpriteRecord *rec;
    s16 nx, ny, nw, nh;
    s32 size;

    if (alpha) {
        nx = (x - cx) * sx + cx;
        ny = (y - cy) * sy + cy;
        nw = w * sx;
        nh = h * sy;
        if (nw > 0 && nh > 0 && nx < gfxClipWidth && nx + nw >= 0 && ny < gfxClipHeight && ny + nh >= 0) {
            rec = allocSpriteRecord();
            if (rec != 0) {
                rec->x = nx;
                rec->y = ny;
                rec->w = nw;
                rec->h = nh;
                rec->srcW = w;
                rec->srcH = h;
                rec->tex = tex;
                rec->pal = pal;
                rec->unk14 = mode;
                rec->fmt = fmt;
                rec->r = r;
                rec->g = g;
                rec->b = b;
                rec->alpha = alpha;
                if (pal != 0) {
                    spriteListCost += 0xC;
                    size = 0x800;
                } else {
                    size = 0x1000;
                }
                if (size < w * h * gTexBytesPerPixel[fmt]) {
                    s16 rows = size / (w * gTexBytesPerPixel[fmt]);
                    s16 count = (h + rows - 1) / rows;
                    rec->type = 3;
                    spriteListCost += count * 11 + 1;
                } else {
                    rec->type = 2;
                    spriteListCost += 0xC;
                }
            }
        }
    }
}
