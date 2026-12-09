extern s32 func_80109318(s32, void *, s32);
extern f64 func_8011BDB0(f64);
extern s32 func_80239C38(void *, void *);
extern s32 func_8023B630(void *, void *, void *);
extern s32 func_8029F170(void *, f32, f32, f32, s32);
extern f32 D_8002DC50[];
extern s32 D_8002DC58;
extern u32 D_80052768;
extern s32 D_80074BB0;
extern s32 D_80074BF4;

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[0x12]; u16 h12; } Sub64;
typedef struct {
    V3 pos;           /* 0x00 */
    u8 pad0C[0xC];
    V3 p18;           /* 0x18 */
    V3 p24;           /* 0x24 */
    u8 pad30[4];
    V3 p34;           /* 0x34 */
    u8 pad40[0x18];
    V3 p58;           /* 0x58 */
    Sub64 *p64;       /* 0x64 */
    u8 pad68[4];
    struct St *st;    /* 0x6C */
    u8 pad70;
    s8 b71;           /* 0x71 */
    u8 pad72[8];
    s16 h7A;          /* 0x7A */
} Obj;
typedef struct St { s32 init; V3 base; s32 dir; } St;
typedef struct { u8 pad[8]; Obj *obj; } Arg;

void func_80249EA8(Arg *arg0) {
    V3 sp;
    Obj *o;
    St *st;
    f32 v;
    f64 b;
    s32 r;

    o = arg0->obj;
    st = o->st;
    if (D_80074BF4 & 1) {
        if (st->init == 0) {
            st->base.x = o->p18.x;
            st->base.y = o->p18.y;
            st->base.z = o->p18.z;
            st->init = 1;
        }
        if ((D_80074BB0 == 9 && o->b71 == 0xC) || (D_80074BB0 == 0xC && o->b71 == 0x14)) {
            f64 b_a1;
            f32 v_a1;
            s32 r_a1;
            r_a1 = (D_80052768 + o->h7A) % D_8002DC58;
            b_a1 = st->base.x;
            b_a1 += func_8011BDB0(((f32)r_a1 / (f32)D_8002DC58) * *(f32 *)0x202DF4) * D_8002DC50[1];
            v_a1 = b_a1;
            if (o->p18.x < v_a1) {
                if (st->dir == -1) {
                    func_80109318(0x1B1, &o->p24, 0);
                    st->init = 1;
                }
                st->dir = 1;
            } else {
                if (st->dir == 1) {
                    st->init = 1;
                    func_80109318(0x1B1, &o->p24, 0);
                }
                st->dir = -1;
            }
            o->p18.x = v_a1;
            func_8023B630(&o->p18, &o->p34, &o->p24);
        } else {
            r = (D_80052768 + o->h7A) % D_8002DC58;
            b = st->base.z;
            b += func_8011BDB0(((f32)r / (f32)D_8002DC58) * *(f32 *)0x202DF8) * D_8002DC50[1];
            v = b;
            if (o->p18.z < v) {
                if (st->dir == -1) {
                    st->init = 1;
                    func_80109318(0x1B1, &o->p24, 0);
                }
                st->dir = 1;
            } else {
                if (st->dir == 1) {
                    st->init = 1;
                    func_80109318(0x1B1, &o->p24, 0);
                }
                st->dir = -1;
            }
            o->p18.z = v;
            func_80239C38(&o->p18, &o->p34);
            o->p58.x = o->p24.x;
            o->p58.y = o->p24.y;
            o->p58.z = o->p24.z;
        }
    }
    if (D_80074BF4 & 2) {
        sp = o->pos;
        sp.y -= (f32)o->p64->h12 - *(f32 *)0x202DFC;
        *(s32 *)&o->p58.x = 0;
        *(s32 *)&o->p58.y = 0;
        *(s32 *)&o->p58.z = 0;
        func_8029F170(&sp, 400.0f, 300.0f, 500.0f, 1);
        o->p58.x = o->p24.x;
        o->p58.y = o->p24.y;
        o->p58.z = o->p24.z;
    }
}
