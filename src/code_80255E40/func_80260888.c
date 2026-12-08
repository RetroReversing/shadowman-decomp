#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s32 text; s32 key; } Entry_80260888;
typedef struct { u8 unk0; u8 count; } Count_80260888;
typedef struct { u8 pad0[0x28]; u16 total; } Stats_80260888;
extern u8 D_8007DC30[];
extern u16 D_80075534;
extern Entry_80260888 D_80074C50[];
extern s32 D_80074BB0;
extern Count_80260888 D_80030610[];
extern Stats_80260888 D_80075F20;
extern s32 D_20B410[];
extern u8 D_80075518[];
extern u8 D_8007558C[];
void func_8022B588(void *);
void func_8022B090(void);
void func_8026E1F0(s32);
s32 func_80268AF8(s32);
void func_80268ED8(s32, s32);
void func_80109318(s32, void *, s32);
void func_8026413C(s32);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_80108AAC(s32, s32, s32);
void func_802A376C(s32);
void func_8026E26C(s32);

s32 func_80260888(s32 key) {
    s32 level = 0;
    s32 result;
    s32 i;
    s32 old;

    func_8022B588(D_8007DC30);
    func_8022B090();
    result = 0;
    if (!(D_80075534 & 4)) {
        for (i = 0; i < 20; i++) {
            if (D_80074C50[i].key == key) {
                func_8026E1F0(D_80074C50[i].text);
                if (D_80074BB0 >= 16) {
                    D_80030610[D_80074BB0 - 16].count++;
                } else {
                    D_80030610[D_80074BB0].count++;
                }
                break;
            }
        }
        D_80075F20.total++;
        old = func_80268AF8(3);
        for (i = 0; i < 10; i++) {
            if (D_80075F20.total >= D_20B410[i]) {
                level = i + 1;
            }
        }
        func_80268ED8(3, level * 1000);
        if (old != func_80268AF8(3)) {
            func_80109318(0xDA, D_8007558C, 0);
            func_8026413C(1);
            func_8023DF7C(D_8007558C - 0x24, D_80075518, 0x8F, 10, 0, 2);
            result = 1;
            func_80108AAC(0x6F, 0x3F, 0x7FFF);
        } else {
            func_80109318(0xD9, D_8007558C, 0);
            func_8026413C(0);
            func_8023DF7C(D_8007558C - 0x24, D_80075518, 0x39, 10, 0, 2);
            func_80108AAC(0x71, 0x3F, 0x7FFF);
        }
        func_802A376C(result);
        func_8026E26C(9);
        if (level >= 2) {
            func_8026E26C(0x16);
        }
    }
    return result;
}

