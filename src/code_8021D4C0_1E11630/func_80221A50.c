#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 r, g, b, a; } Color221A50;
s16 func_80221990(s32, u8 *, u8 *, s16 *);
u8 *func_8011BFB0(u8 *, u8 *);
void func_80221CE8(u8 *, u8 *, s16, s16, u16, Color221A50, f32, f32);

void func_80221A50(u8 *font, u8 *text, s16 x, s16 y, u16 flags, Color221A50 color, f32 sx, f32 sy, s16 width)
{
    u8 line[0x100];
    u8 word[0x100];
    s16 size;
    s16 len;
    s16 count = 0;
    u8 *dst = line;

    for (;;) {
        switch (*text) {
        case 0:
            if (count != 0) {
                func_80221CE8(font, line, x, y, flags, color, sx, sy);
            }
            return;
        case 10:
        case 13:
            if (count != 0) {
                func_80221CE8(font, line, x, y, flags, color, sx, sy);
            }
            dst = line;
            count = 0;
            text++;
            y += font[0] & 0x7F;
            break;
        case 32:
            if (count != 0) {
                if (width >= count + font[1] + 1) {
                    *dst = *text;
                    dst++;
                    count += font[1] + 1;
                    *dst = 0;
                } else {
                    func_80221CE8(font, line, x, y, flags, color, sx, sy);
                    dst = line;
                    count = 0;
                    y += font[0] & 0x7F;
                }
            }
            text++;
            break;
        default:
            len = func_80221990((s32)font, text, word, &size);
            if (width < count + len) {
                func_80221CE8(font, line, x, y, flags, color, sx, sy);
                dst = line;
                count = 0;
                y += font[0] & 0x7F;
            }
            func_8011BFB0(dst, word);
            count += len;
            dst += size;
            text += size;
            break;
        }
    }
}

