#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
#define FLD(p, o) (*(f32 *)((u8 *)(p) + (o)))

typedef struct {
    u8 pad00[4];
    s16 mode;
    u8 pad06[0x3E];
    u8 *obj;
} S_D_80075518;

extern s32 D_8002D420;
extern f32 D_8002D410;
extern f32 D_8002D414;
extern f32 D_80074BC0;
extern S_D_80075518 D_80075518;
extern s32 D_80075568;
void func_802C392C(void);

void func_802C3934(f32 arg0) {
    f32 t, k;
    s32 flags;
    u8 *g;

    func_802C392C();
    flags = D_8002D420;
    if (flags & 0x20) {
        return;
    }
    if (flags & 4) {
        g = (u8 *)&D_80075568;
        FLD(g, 0x1C) -= ((2.0f * D_80074BC0) * arg0) * D_8002D410;
        if (D_80075518.mode == 4) {
            t = *(f32 *)0x2183EC;
            FLD(D_80075518.obj, 0x1C) += (*(f32 *)0x2183E8 - FLD(D_80075518.obj, 0x1C)) * t;
            k = *(f32 *)0x2183F0;
            FLD(D_80075518.obj, 0xA8) += (k - FLD(D_80075518.obj, 0xA8)) * t;
            FLD(D_80075518.obj, 0x78) += (k - FLD(D_80075518.obj, 0x78)) * t;
            k -= FLD(D_80075518.obj, 0x48);
            k *= t;
            FLD(D_80075518.obj, 0x48) += k;
            FLD(D_80075518.obj, 0x108) += (*(f32 *)0x2183F4 - FLD(D_80075518.obj, 0x108)) * t;
        }
    } else if (flags & 8) {
        g = (u8 *)&D_80075568;
        FLD(g, 0x1C) += ((2.0f * D_80074BC0) * arg0) * D_8002D414;
        if (D_80075518.mode == 4) {
            t = *(f32 *)0x2183FC;
            FLD(D_80075518.obj, 0x1C) += (*(f32 *)0x2183F8 - FLD(D_80075518.obj, 0x1C)) * t;
            k = *(f32 *)0x218400;
            FLD(D_80075518.obj, 0xA8) += (k - FLD(D_80075518.obj, 0xA8)) * t;
            FLD(D_80075518.obj, 0x78) += (k - FLD(D_80075518.obj, 0x78)) * t;
            k -= FLD(D_80075518.obj, 0x48);
            k *= t;
            FLD(D_80075518.obj, 0x48) += k;
            FLD(D_80075518.obj, 0x108) += (*(f32 *)0x218404 - FLD(D_80075518.obj, 0x108)) * t;
        }
    } else {
        k = *(f32 *)0x218408;
        FLD(D_80075518.obj, 0x1C) += (-FLD(D_80075518.obj, 0x1C)) * k;
        FLD(D_80075518.obj, 0xA8) += (-FLD(D_80075518.obj, 0xA8)) * k;
        FLD(D_80075518.obj, 0x78) += (-FLD(D_80075518.obj, 0x78)) * k;
        FLD(D_80075518.obj, 0x48) += (-FLD(D_80075518.obj, 0x48)) * k;
        FLD(D_80075518.obj, 0x108) += (-FLD(D_80075518.obj, 0x108)) * k;
    }
}

