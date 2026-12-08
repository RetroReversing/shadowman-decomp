typedef struct {
    s16 x, y, w, h, srcW, srcH;
    s32 tex;
    s32 pal;
    u8 unk14, fmt;
    s16 type;
    u8 r, g, b, alpha;
} Rec8021F8CC;
Rec8021F8CC *func_8021F804(void);
extern u16 D_8002C110;
extern u16 D_8002C112;
extern s32 D_800569CC;
extern f32 D_800569E0[];

void func_8021F8CC(f32 x, f32 y, f32 cx, f32 cy, f32 sx, f32 sy, s16 w, s16 h, s32 tex, s32 pal, u16 a, u16 fmt, u8 r, u8 g, u8 b, u8 alpha)
{
    Rec8021F8CC *rec;
    s16 nx, ny, nw, nh;
    s32 size;

    if (alpha) {
        nx = (x - cx) * sx + cx;
        ny = (y - cy) * sy + cy;
        nw = w * sx;
        nh = h * sy;
        if (nw > 0 && nh > 0 && nx < D_8002C110 && nx + nw >= 0 && ny < D_8002C112 && ny + nh >= 0) {
            rec = func_8021F804();
            if (rec != NULL) {
                rec->x = nx;
                rec->y = ny;
                rec->w = nw;
                rec->h = nh;
                rec->srcW = w;
                rec->srcH = h;
                rec->tex = tex;
                rec->pal = pal;
                rec->unk14 = a;
                rec->fmt = fmt;
                rec->r = r;
                rec->g = g;
                rec->b = b;
                rec->alpha = alpha;
                if (pal != 0) {
                    D_800569CC += 0xC;
                    size = 0x800;
                } else {
                    size = 0x1000;
                }
                if (size < w * h * D_800569E0[fmt]) {
                    s16 rows = size / (w * D_800569E0[fmt]);
                    s16 count = (u32)(h + rows - 1) / (u32)rows;
                    rec->type = 3;
                    D_800569CC += count * 11 + 1;
                } else {
                    rec->type = 2;
                    D_800569CC += 0xC;
                }
            }
        }
    }
}
