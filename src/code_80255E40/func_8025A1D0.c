#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern int func_8026E2F4(int);
extern void func_802D2B40(int);
extern int D_80052774;

void func_8025A1D0(void *arg0) {
    char *s2 = *(char **)((char *)arg0 + 8);
    char *s1 = *(char **)(s2 + 0x6C);
    int s0 = *(int *)s1;
    int i;
    int n;
  int key;
    float t;
    float fs0;
    float c;
    switch (s0) {
    case 0:
        if (func_8026E2F4(0x83) != 0) {
            *(float *)(s2 + 0x28) = *(float *)(s2 + 0x28) - *(float *)0x203928;
            *(int *)s1 = 3;
        } else {
            *(float *)(s1 + 4) = *(float *)(s2 + 0x28);
            *(int *)s1 = 1;
        }
        *(short *)(s2 + 0x7A) = 0;
        return;
    case 1:
        if (func_8026E2F4(0x83) != 0) {
            *(float *)(s1 + 8) = 0.0f;
            *(int *)s1 = 2;
        }
        if (*(short *)(s2 + 0x7A) == s0) {
            func_802D2B40(0xA);
            *(short *)(s2 + 0x7A) = 0;
        }
        return;
    case 2:
        n = D_80052774;
        if (n > 0) {
            c = *(float *)0x20392C;
            i = 0;
            key = n;
            do {
                t = *(float *)(s1 + 8) - c;
                *(float *)(s1 + 8) = t;
                *(float *)(s2 + 0x28) = *(float *)(s2 + 0x28) + t;
                i++;
            } while (i < key);
        }
        fs0 = *(float *)0x203930;
        if (fs0 < *(float *)(s1 + 4) - *(float *)(s2 + 0x28)) {
            *(int *)s1 = 3;
        }
        if (func_8026E2F4(0xA5) != 0) {
            *(float *)(s2 + 0x28) = *(float *)(s2 + 0x28) - fs0;
            *(int *)s1 = 3;
        }
        return;
    }
}

