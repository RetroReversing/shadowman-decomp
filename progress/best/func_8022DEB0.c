typedef struct {
    u8 mode, requestedMode;
    u8 red, green, blue;
    s8 hold, trigger;
    u8 pad07;
    s16 remaining, duration;
    u8 *image;
} FadeStateDEB0;

extern FadeStateDEB0 D_80059848;
extern s16 D_8002C110, D_8002C112;
extern s32 D_80052774;
extern u8 D_80059540[256];
extern u8 D_80036AF8[], D_8007DC30[];

void func_8021FB8C(s16, s16, s16, s16, s16, s16, void *, void *,
                   u16, u16, u8, u8, u8, u8);
s32 func_8022B588(s32);
void func_8022B090(void);
void func_8022FE7C(void *);

#define FADE_U8(value, addr) ({                       \
    f32 fadeValue = (value);                         \
    u32 fadeResult;                                  \
    if (!(*(f32 *)(addr) <= fadeValue)) {             \
        fadeResult = (s32)fadeValue;                  \
    } else {                                         \
        fadeResult = (s32)(fadeValue - *(f32 *)(addr));\
        fadeResult |= 0x80000000;                     \
    }                                                \
    (u8)fadeResult;                                   \
})

#define FADE_TRIGGER(fade)                                           \
    if ((fade)->trigger != 0 && (fade)->remaining < (fade)->duration >> 1) { \
        (fade)->trigger--;                                             \
        func_8022B588((s32)D_8007DC30);                                 \
        func_8022B090();                                               \
    }

void func_8022DEB0(void)
{
    f32 opacity;

    if (D_80059848.mode == 2)
    {
        D_80059848.remaining = 0;
        D_80059848.hold = 0;
        return;
    }

    switch (D_80059848.mode)
    {
    case 0:
        opacity = 255 - (D_80059848.remaining * 255) / D_80059848.duration;
        if (FADE_U8(opacity, 0x20211C) != 0)
        {
            func_8021FB8C(0, 0, D_8002C110, D_8002C112, 2, 2, D_80036AF8, NULL,
                          0, 3, D_80059848.red, D_80059848.green, D_80059848.blue, FADE_U8(opacity, 0x202120));
        }
        FADE_TRIGGER(&D_80059848)
        if (D_80059848.remaining <= D_80052774)
        {
            D_80059848.remaining = 0;
            if (D_80059848.hold != 0)
            {
                D_80059848.hold--;
            }
        }
        else
        {
            D_80059848.remaining -= D_80052774;
        }
        break;

    case 1:
        opacity = (D_80059848.remaining * 255) / D_80059848.duration;
        if (FADE_U8(opacity, 0x202124) != 0)
        {
            func_8021FB8C(0, 0, D_8002C110, D_8002C112, 2, 2, D_80036AF8, NULL,
                          0, 3, D_80059848.red, D_80059848.green, D_80059848.blue, FADE_U8(opacity, 0x202128));
        }
        if (D_80059848.remaining <= D_80052774)
        {
            D_80059848.remaining = 0;
            if (D_80059848.hold != 0)
            {
                D_80059848.hold--;
            }
            else
            {
                D_80059848.mode = 2;
            }
        }
        else
        {
            D_80059848.remaining -= D_80052774;
        }
        break;

    case 3:
        FADE_TRIGGER(&D_80059848)
        if (D_80059848.remaining <= D_80052774)
        {
            D_80059848.remaining = 0;
            if (D_80059848.hold != 0)
            {
                D_80059848.hold--;
            }
            else
            {
                D_80059848.mode = 2;
            }
        }
        else
        {
            D_80059848.remaining -= D_80052774;
        }
        break;

    case 4:
        opacity = 255 - (D_80059848.remaining * 255) / D_80059848.duration;
        func_8021FB8C(0, 0, D_8002C110, D_8002C112, 320, 240, D_80059848.image + 0x20, D_80059848.image,
                      0, 0, 255, 255, 255, FADE_U8(opacity, 0x20212C));
        FADE_TRIGGER(&D_80059848)
        if (D_80059848.remaining <= D_80052774)
        {
            D_80059848.remaining = 0;
            if (D_80059848.hold == 1)
            {
                D_80059848.hold = 0;
            }
            else
            {
                D_80059848.hold--;
            }
        }
        else
        {
            D_80059848.remaining -= D_80052774;
        }
        break;

    case 5:
        opacity = (D_80059848.remaining * 255) / D_80059848.duration;
        func_8021FB8C(0, 0, D_8002C110, D_8002C112, 320, 240, D_80059848.image + 0x20, D_80059848.image,
                      0, 0, 255, 255, 255, FADE_U8(opacity, 0x202130));
        if (D_80059848.remaining <= D_80052774)
        {
            D_80059848.remaining = 0;
            if (D_80059848.hold == 0)
            {
                func_8022FE7C(D_80059848.image);
                D_80059848.image = NULL;
                D_80059848.mode = 2;
            }
            else
            {
                D_80059848.hold--;
            }
        }
        else
        {
            D_80059848.remaining -= D_80052774;
        }
        break;

    case 6: {
        
        f32 unsignedThreshold;
        s32 amount;
        amount = D_80052774 * 2;
        if (D_80059848.remaining <= (D_80052774 * 2))
        {
            opacity = (D_80052774 * 2);
            D_80059848.remaining = 0;
            D_80059848.hold = 0;
            D_80059848.mode = 2;
        }
        else
        {
            s32 remaining;
            remaining = D_80059848.remaining - (D_80052774 * 2);
            opacity = (D_80052774 * 2);
            D_80059848.remaining = remaining;
        }
        (void)&unsignedThreshold;
        unsignedThreshold = *(f32 *)0x202134;
        amount = 0;
        do
        {
            u8 *entryPtr;
            f32 entry;
            u32 converted;
            entryPtr = &D_80059540[amount];
            entry = *entryPtr;
            if (opacity < entry)
            {
                f32 entryValue;
                entryValue = entry - opacity;
                if (!(unsignedThreshold <= entryValue))
                {
                    converted = (s32)entryValue;
                }
                else
                {
                    converted = (s32)(entryValue - unsignedThreshold) | 0x80000000;
                }
            }
            else
            {
              converted = 0;
            }
            *entryPtr = (u8)converted;
        } while (++amount < 256);
        break;
    }
    }
}
