#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V2F4;
typedef struct { u8 pad0[0x20]; V2F4 col; f32 alpha; } E2F4;
typedef struct { u8 pad0[0x1C]; u16 flags; u8 pad1E[0x26]; E2F4 *entries; } G2F4;
typedef struct { u8 pad0[0x110]; V2F4 col; } C2F4;
extern s32 D_80052774;
extern G2F4 D_80075518;
extern C2F4 *D_8007555C;
extern s32 D_800755F8;
extern s32 D_8007BDF0;
extern s32 D_8007BE2C;
f64 fabs(f64);

void func_802BC2F4(void) {
    s32 i;
    s32 idx = 3;

    if (D_800755F8 != 0 || D_8007BDF0 == 0 || D_8007BDF0 != D_8007BE2C || (D_80075518.flags & 0x400)) {
        if (D_80075518.entries[idx].alpha != 0.0f) {
            for (i = 0; i < D_80052774; i++) {
                D_80075518.entries[idx].alpha -= D_80075518.entries[idx].alpha * *(f32 *)0x218018;
            }
            if (fabs(D_80075518.entries[idx].alpha) < *(f64 *)0x218020) {
                D_80075518.entries[idx].alpha = 0.0f;
                D_80075518.entries[idx].col.x = 0.0f;
                D_80075518.entries[idx].col.y = 0.0f;
                D_80075518.entries[idx].col.z = 0.0f;
            }
        }
    } else {
        for (i = 0; i < D_80052774; i++) {
            D_80075518.entries[idx].alpha += (*(f32 *)0x218028 - D_80075518.entries[idx].alpha) * *(f32 *)0x21802C;
        }
        ((E2F4 *)D_8007555C)[idx].col = ((E2F4 *)D_8007555C)[5].col;
    }
}

