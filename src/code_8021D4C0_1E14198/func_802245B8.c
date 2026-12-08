#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_802245B8;
typedef struct {
    u8 pad_00[0x3C];
    union { u16 half; s32 word; } flags;
    u32 dl40;
    u32 dl44;
    u32 dl48;
    u32 seg4C;
} Obj_802245B8;
extern s32 D_8005EA2C;
extern s32 D_80069838;
extern u32 D_8002C1B0;
extern Gfx_802245B8 *D_8005387C;
extern Gfx_802245B8 *D_80056998;
extern Gfx_802245B8 *D_800569A4;
s32 func_802228F0(s32, f32 *);
void *func_8021D4C0(void);
void func_8011365C(f32 *, void *);
Gfx_802245B8 *func_8021E344(s32);
Gfx_802245B8 *func_80238A54(Gfx_802245B8 *, f32 *);
void func_802255D4(u16);
void func_80225660(u16);
void func_802256EC(u16);
void func_80225910(u16);
void func_802259B0(u16);
void func_80225A50(u16);

#define CMD(pkt, a, b) { Gfx_802245B8 *_g = (pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

void func_802245B8(void *unused, Obj_802245B8 *obj) {
    f32 mtx[16];
    s32 a = 0;
    s32 b = 0;
    void *m;
    Gfx_802245B8 *dl;
    Gfx_802245B8 *gfx;

    if (func_802228F0(D_8005EA2C + 0x3C, mtx) == 0) {
        return;
    }
    m = func_8021D4C0();
    if (m == 0) {
        return;
    }
    func_8011365C(mtx, m);
    if ((obj->flags.half & 8) && D_80069838 != 0) {
        dl = func_8021E344(D_80069838 + 6);
        if (dl == 0) {
            return;
        }
        gfx = func_80238A54(dl, mtx);
        a = 0x38;
    } else {
        dl = func_8021E344(4);
        if (dl == 0) {
            return;
        }
        gfx = dl;
        b |= 0x38;
    }
    if (obj->flags.half & 1) {
        a |= 7;
    } else {
        b |= 7;
    }
    CMD(gfx++, 0xDB060004, obj->seg4C);
    if (obj->flags.word & 0x80) {
        CMD(gfx++, 0xDB060008, D_8002C1B0);
    }
    CMD(gfx++, 0xDA380000, m);
    CMD(gfx++, 0xDF000000, 0);
    if ((obj->flags.word & 0x7F) == 1) {
        if (obj->dl40 != 0) {
            func_802255D4(a);
            func_80225910(b);
            CMD(D_8005387C++, 0xDE000000, dl);
            CMD(D_8005387C++, 0xDE000000, obj->dl40);
        }
        if (obj->dl44 != 0) {
            func_80225660(a);
            func_802259B0(b);
            CMD(D_80056998++, 0xDE000000, dl);
            CMD(D_80056998++, 0xDE000000, obj->dl44);
        }
        if (obj->dl48 != 0) {
            func_802256EC(a);
            func_80225A50(b);
            CMD(D_800569A4++, 0xDE000000, dl);
            CMD(D_800569A4++, 0xDE000000, obj->dl48);
        }
    }
}

