typedef struct {
    s32 x, y, z;
} RibbonPoint;

typedef struct {
    RibbonPoint point;
    f32 intensity;
} RibbonEdge;

typedef struct {
    u8 r, g, b, a;
} RibbonColor;

typedef union {
    s32 word;
    u8 bytes[4];
} RibbonShade;

typedef struct {
    u8 pad[0xB];
    u8 paused;
    u8 pad2[8];
    f32 dt;
} RibbonState;

extern f32 D_20E514[4];
extern RibbonColor D_20E524;
extern RibbonColor D_20E528;
extern u8 *D_8002C1B0;
extern u32 D_80030F74;
extern RibbonEdge D_80075B48[60];
extern RibbonState D_8007DB78;
void *func_8021E37C(s32);
void func_8021E81C(void *, s32, s32, u8, u8, u32 *);
void func_80222BA8(void *, s32, s32, s32, s32, f32, f32, s32, s32, s32, s32, u8 *);
u8 *func_80296738(s32);

void func_8026D250(void)
{
    s32 once;
    struct {
        volatile RibbonShade shade;
        u8 pad34[12];
        RibbonPoint points[4];
        RibbonColor colors[4];
        f32 u[4];
        f32 v[4];
        RibbonColor start;
        u8 padA4[4];
        RibbonColor end;
        u8 padAC[4];
        RibbonShade r, g, b;
        u32 i;
        u8 done;
        u8 padC1[3];
        RibbonShade * volatile rPtr;
        RibbonShade * volatile gPtr;
        RibbonShade * volatile bPtr;
        RibbonPoint * volatile pointsPtr;
        f32 * volatile uPtr;
    } frame;
    typedef struct { f32 value[4]; } Float4;
    u8 *cursor;
    s32 nextOffset;
    s32 nextOffset_copy;
    f32 tex = 0.0f;
    f32 zero;
    f32 red, green, blue;
    f32 du, dr, dg, db;
    f32 bias, scale;

    frame.done = 0;
    *(Float4 *)frame.v = *(Float4 *)D_20E514;
    frame.start = D_20E524;
    frame.end = D_20E528;
    red = frame.start.r;
    green = frame.start.g;
    blue = frame.start.b;
    if (D_80030F74 == 0)
        return;

    D_8002C1B0 = func_80296738(12);
    zero = tex;
    do {
        frame.rPtr = &frame.r; frame.gPtr = &frame.g; frame.bPtr = &frame.b; } while (0);
    frame.pointsPtr = frame.points;
    frame.uPtr = frame.u;
    cursor = (u8 *)D_80075B48;
    nextOffset = 0x10;
    frame.i = 0;
    du = *(f32 *)0x20E52C;
    scale = *(f32 *)0x20E530;
    bias = *(f32 *)0x20E534;
    dr = (frame.end.r - frame.start.r) * scale;
    dg = (frame.end.g - frame.start.g) * scale;
    db = (frame.end.b - frame.start.b) * scale;
    do {
        if (frame.i >= D_80030F74 - 1) {
            frame.done = 1;
        } else {
            RibbonEdge *edge;
            f32 intensity;
            { u8 *__fence_cursor; do { __fence_cursor = cursor; } while (0); edge = (RibbonEdge *)__fence_cursor; }
            nextOffset_copy = nextOffset;
            do { do { intensity = edge->intensity; } while (0); } while (0);
shared_tail:
            if (!(intensity <= zero)
                || !(((RibbonEdge *)((u8 *)D_80075B48 + nextOffset_copy))->intensity <= zero)) {
                RibbonEdge *next;
                f32 nextTex;
                f32 alpha;
                u8 *output;
                RibbonShade *rp, *gp, *bp;

                frame.r.word = (s32)red;
                frame.g.word = (s32)green;
                frame.b.word = (s32)blue;
                frame.points[0] = edge->point;
                frame.points[1] = ((RibbonEdge *)((u8 *)edge + 0x1E0))->point;
                next = (RibbonEdge *)((u8 *)D_80075B48 + nextOffset);
                nextTex = tex + du;
                frame.points[2] = next[30].point;
                frame.points[3] = next->point;
                rp = frame.rPtr;
                gp = frame.gPtr;
                bp = frame.bPtr;
                frame.u[0] = tex;
                frame.u[1] = tex;
                red += dr;
                frame.u[2] = nextTex;
                frame.u[3] = nextTex;
                frame.colors[0].r = rp->bytes[3];
                green += dg;
                frame.colors[0].g = gp->bytes[3];
                blue += db;
                frame.colors[0].b = bp->bytes[3];
                frame.r.word = (s32)red;
                frame.g.word = (s32)green;
                frame.b.word = (s32)blue;
                frame.colors[3].r = rp->bytes[3];
                alpha = intensity * *(f32 *)0x20E538;
                frame.colors[3].g = gp->bytes[3];
                frame.colors[3].b = bp->bytes[3];
                frame.colors[1] = frame.colors[0];
                frame.colors[2] = frame.colors[3];
                if (!(bias <= alpha))
                    frame.shade.word = (s32)alpha;
                else
                    frame.shade.word = (s32)(alpha - bias) | 0x80000000;
                tex = nextTex;
                output = func_8021E37C(4);
                if (output != 0) {
                    u32 j;
                    RibbonPoint *p;
                    RibbonColor *c;
                    f32 *s;
                    f32 *t;
                    u8 *out;
                    j = 0;
                    p = frame.pointsPtr;
                    c = frame.colors;
                    s = frame.uPtr;
                    t = frame.v;
                    out = output;
                    loop_0: {
                        func_80222BA8(out, p->x, p->y, p->z, 0, *s++, *t++, c->r, c->g, c->b,
                                     frame.shade.bytes[3], D_8002C1B0 + 0x10);
                        c++;
                        p++;
                        j++;
                    } do { out += 0x10; if (j < 4) { goto loop_0; } } while (0);
                    if (D_8002C1B0 != 0)
                        func_8021E81C(output, 0, 0, 4, 0, (u32 *)(D_8002C1B0 + 0x10));
                    if ((*(&D_8007DB78)).paused == 0) {
                        f32 intensity0;
                        f32 intensity1;
                        intensity0 = edge->intensity;
                        if (intensity0 > zero)
                            edge->intensity = intensity0 - (*(&D_8007DB78)).dt * *(f32 *)0x20E53C;
                        intensity1 = ((RibbonEdge *)((u8 *)edge + 0x1E0))->intensity;
                        if (intensity1 > zero)
                            ((RibbonEdge *)((u8 *)edge + 0x1E0))->intensity
                                = intensity1 - (*(&D_8007DB78)).dt * *(f32 *)0x20E540;
                        if (edge->intensity < zero)
                            edge->intensity = zero;
                        if (((RibbonEdge *)((u8 *)edge + 0x1E0))->intensity < zero)
                            ((RibbonEdge *)((u8 *)edge + 0x1E0))->intensity = zero;
                    }
                } else {
                    break;
                }
            }
        }
        do { once = 0; } while (0);
        if (once) goto shared_tail;
        cursor += sizeof(RibbonEdge);
        nextOffset += sizeof(RibbonEdge);
        frame.i++;
    } while (frame.done == 0);
}
