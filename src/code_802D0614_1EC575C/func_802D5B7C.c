#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u8 *func_80106930(s32, s16);
extern s32 func_8011BF70(u8 *, u8 *);
extern s32 func_80226F54(u8);
extern void func_802D5C90(u8 *, u8 *);
extern u8 D_21B19C[];

void func_802D5B7C(s32 arg0, s16 arg1) {
    u8 buf[0x50];
    u8 *s;
    s32 done;
    s32 n;

    u8 *r;

    r = func_80106930(arg0, arg1);
    if (r != 0) {
        s = r;
        done = 0;
        do {
            while (*s++ != '<') {
            }
            n = 0;
            while (*s != '>' && n < 0x50) {
                buf[n++] = *s++;
            }
            buf[n] = 0;
            if (func_8011BF70(buf, D_21B19C) == 0) {
                done = 1;
            } else {
                while (*s++ != '\n') {
                }
                while (func_80226F54(*s) != 0) {
                    s++;
                }
                func_802D5C90(buf, s);
            }
        } while (done == 0);
    }
}

