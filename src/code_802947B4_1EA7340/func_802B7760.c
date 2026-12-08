#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
typedef struct Rec {
    s32 f00;
    s32 pad04;
    s32 f08;
    s32 f0C;
    u32 f10;
    u32 f14;
    u8 pad18[8];
    void *f20;
    void *f24;
    struct Rec *f28;
} Rec;

extern Rec *D_8007BD88;
extern void *jtbl_217CB0[];
extern void *jtbl_217CE0[];
void func_802B98A8(Rec *, s32, s32);
void func_802B9940(Rec *, s32, s32);
void func_802B79C0(Rec *);
void func_802B798C(Rec *);
void func_802B79FC(Rec *);
void func_802B87E8(Rec *, s32, s32);
void func_802B83F4(Rec *, s32, s32);
void func_802B9B60(Rec *, s32, s32);
void func_802B9794(Rec *, s32, s32);
void func_802B7394(Rec *, s32);
void func_802B7A44(Rec *, s32, s32);
void func_802B9E10(Rec *, s32, s32);
void func_802BA2DC(void);

void func_802B7760(void) {
    static void *cases[] = {
        &&a_1, &&a_2, &&a_3, &&a_4, &&a_end,
        &&b_1, &&b_2, &&b_3, &&b_def, &&b_4, &&b_end
    };
    Rec *s0;
    Rec *s1;
    u32 idx;
    s32 one;
    void **t1;
    void **t2;

    s0 = D_8007BD88;
    if (s0 != NULL) {
        one = 1;
        t1 = jtbl_217CB0;
        t2 = jtbl_217CE0;
        do {
            s1 = s0->f28;
            if (*((u8 *)s0 + 0x17) == one) {
                if (s0->f10 == 0) {
                    func_802B98A8(s0, s0->f00, s0->f08);
                } else if (s0->f10 < 4) {
                    func_802B9940(s0, s0->f00, s0->f08);
                }
            }
            if ((s0->f14 & 0xFFFF0000) == 0x1000000) {
                idx = s0->f0C - 1;
                if (idx >= 11) {
                    goto a_end;
                }
                goto *t1[idx];
            a_1:
                if (s0->f20 == NULL) func_802B79C0(s0);
                func_802B87E8(s0, s0->f00, s0->f08);
                goto a_end;
            a_2:
                if (s0->f20 == NULL) func_802B798C(s0);
                func_802B83F4(s0, s0->f00, s0->f08);
                *((u8 *)s0 + 0x16) = one;
                goto a_end;
            a_3:
                if (s0->f20 == NULL) func_802B79FC(s0);
                goto a_end;
            a_4:
                func_802B9B60(s0, s0->f00, s0->f08);
            a_end:
                ;
            }
            if (*((u8 *)s0 + 0x15) == one) {
                idx = s0->f0C - 1;
                if (idx >= 11) {
                    goto b_def;
                }
                goto *t2[idx];
            b_1:
                func_802B9794(s0, s0->f00, s0->f08);
                func_802B7394(s0, 0);
                goto b_end;
            b_2:
                func_802B87E8(s0, s0->f00, s0->f08);
                goto b_end;
            b_3:
                if (s0->f20 == NULL) func_802B79FC(s0);
                func_802B7A44(s0, s0->f00, s0->f08);
                goto b_end;
            b_def:
                func_802B7394(s0, 0);
                goto b_end;
            b_4:
                func_802B9E10(s0, s0->f00, s0->f08);
            b_end:
                ;
            }
            s0 = s1;
        } while (s0 != NULL);
    }
    func_802BA2DC();
}

