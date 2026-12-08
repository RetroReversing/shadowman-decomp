typedef struct {
    u8 r, g, b, a;
} Color;

typedef struct {
    s16 id;
    u8 icon;
    u8 flags;
    s16 detailType;
    s16 count;
    const char *names[6];
} MenuEntry;

typedef struct {
    u16 values[15];
} VideoConfig;

typedef struct {
    u8 padding[0x8E];
    u8 language;
} MenuState;

extern s32 func_801186D0(char *, const char *, ...);
extern void func_8011BFB0(char *, const char *);
extern void func_8021F8CC(f32, f32, f32, f32, f32, f32,
                         s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_80221CE8(const void *, char *, s32, s32, s32, Color, f32, f32);
extern const char *func_802DB2C4(u16);
extern const u8 D_100F80[];
extern const char D_20B078[], D_20B210[], D_20B280[];
extern s32 D_8002C11C;
extern f32 D_8002D200, D_8002D204;
extern MenuEntry D_80030630[];
extern const char *D_80030BD4[], *D_80030BEC[], *D_80030C04[], *D_80030C1C[];
extern u32 D_80052774;
extern s32 D_800590B0;
extern VideoConfig D_8006A4D0;
extern s32 *D_80074C20;
extern u8 D_80074C32, D_80074C33, D_80074C34, D_80074C35, D_80074C36;
extern u32 D_80074C40;
extern MenuState D_8007DB78;
extern u8 D_8007DC06;

void func_8025E214(void)
{
    Color color;
    char text[256];
    u16 frame;
    s32 x;
    s32 y;
    u8 flags;
    MenuEntry *entry;
    s32 i, row, column, rowY, columnX;
    const f32 zero = 0.0f;

    func_8021F8CC(zero, zero, zero, zero, D_8002D200, D_8002D204,
                  320, 240, D_8002C11C + 0x200, D_8002C11C, 0, 1, 255, 255, 255, 255);
    if (++D_80074C33 >= 12) {
        D_80074C33 = 0;
    }

    frame = (D_80074C33 >> 2) + 26;
    x = D_80074C34 * 31 + 86;
    y = D_80074C35 * 27; y += 26;
    flags = D_80030630[D_80074C36].flags;
    if ((flags & 8) && (flags & D_80074C32)) {
        color.b = 255;
        color.g = 255;
        color.r = 255;
    } else {
        color.r = 255;
        color.b = 0;
        color.g = 0;
    }
    func_8021F8CC(x, y, zero, zero, D_8002D200, D_8002D204, 32, 24,
                  D_80074C20[frame] + 32, D_80074C20[frame], 0, 0, color.r, color.g, color.b, 255);

    entry = &D_80030630[D_80074C36];
    flags = entry->flags;
    if ((flags & 8) && (flags & D_80074C32)) {
        const void *font;
        s32 textY = 0;
        f32 scale;

        color.a = 255;
        color.b = 255;
        color.g = 255;
        color.r = 255;
        if (D_800590B0 == 0 && entry->detailType != 2) {
            s32 total = D_80074C40 + D_80052774;
            f64 time = (f64)total;
            f32 period = *(f32 *)0x20B298;

            D_80074C40 = total;
            if (total < 0) {
                time += *(f64 *)0x20B290;
            }
            if (period <= (f32)time) {
                f32 remaining;
                time = (f64)total;
                if (total < 0) {
                    time += *(f64 *)0x20B2A0;
                }
                remaining = (f32)time - period;
                if (!(*(f32 *)0x20B2A8 <= remaining)) {
                    D_80074C40 = (s32)remaining;
                } else {
                    D_80074C40 = (s32)(remaining - *(f32 *)0x20B2A8) | 0x80000000;
                }
            }
        } else {
            D_80074C40 = 0;
        }

        switch (D_80074C40 / 180) {
        case 0:
            entry = &D_80030630[D_80074C36];
            if (entry->count != -1) {
                func_801186D0(text, D_20B078, entry->names[D_8007DC06], entry->count);
            } else {
                const char *name;
                if (entry->id == 7 && D_80074C32 == 2) {
                    name = D_80030BD4[D_8007DC06];
                } else {
                    name = entry->names[D_8007DC06];
                }
                func_8011BFB0(text, name);
            }
            textY = 205;
            font = D_100F80;
            break;
        case 1:
            switch (D_80030630[D_80074C36].detailType) {
            case 0: {
                const char *first = func_802DB2C4(D_8006A4D0.values[8]);
                const char *second = func_802DB2C4(D_8006A4D0.values[9]);
                const char *third = func_802DB2C4(D_8006A4D0.values[6]);
                func_801186D0(text, D_20B210, first, second, D_80030BEC[D_8007DB78.language],
                             third, D_80030C04[D_8007DB78.language]);
                textY = 200;
                break;
            }
            case 1: {
                const char *first = func_802DB2C4(D_8006A4D0.values[8]);
                const char *second = func_802DB2C4(D_8006A4D0.values[9]);
                const char *third = func_802DB2C4(D_8006A4D0.values[6]);
                func_801186D0(text, D_20B280, first, second, third, D_80030C1C[D_8007DC06]);
                textY = 205;
                break;
            }
            }
            font = D_100F80;
            break;
        default:
            font = (const void *)0x100000;
            break;
        }
        scale = *(f32 *)0x20B2AC;
        func_80221CE8(font, text, 0, textY, 1, color, scale, scale);
    }

    i = 0;
    rowY = 0;
    for (row = 0; row < 6; row++, rowY += 27) {
        columnX = 0;
        entry = &D_80030630[i];
        for (column = 0; column < 5; column++, entry++, i++) {
            if (i >= 30) {
                return;
            }
            if (entry->id != -1) {
                flags = entry->flags;
                if (flags & 0x38) {
                    if (flags & 0x10) {
                        x = 40;
                        y = 95;
                        goto bright;
                    }
                    if (flags & 0x20) {
                        x = 257;
                        y = 95;
                        goto bright;
                    }
                    x = columnX + 86;
                    y = rowY + 26;
                    if (flags & D_80074C32) {
do {
bright:
                        color.a = 255;
                        color.b = 255;
                        color.g = 255;
                        color.r = 255;
} while (0);
} else {
                        color.b = 150;
                        color.g = 150;
                        color.r = 150;
                        color.a = 128;
                    }
                    func_8021F8CC(x, y, zero, zero, D_8002D200, D_8002D204, 32, 24,
                                  D_80074C20[entry->icon] + 32, D_80074C20[entry->icon],
                                  0, 0, color.r, color.g, color.b, color.a);
                }
            }
            columnX += 31;
        }
    }
}
