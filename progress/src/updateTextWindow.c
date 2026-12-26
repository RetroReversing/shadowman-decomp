#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 runTextPageHook(s32 *);
s32 runTextLineAction(s32 *, void *);
s32 adjustTextValue(void *, f32);
void *advanceTextWindow(s32 *);
void *findNextTextLine(void *, void *);
void *findPrevTextLine(void *, void *);
s32 drawTextLines(s32 *, s16, s16, s32, void *, s32);
s32 drawTextImages(s32 *, s32, s16);
s32 drawStaticTextLines(s32 *, s32, s16);
extern s32 gControllerState;
extern s32 gMenuNavFlags;
extern s32 gTextWindow;

/* Advances the text window state, runs the page hooks, handles line selection and value edits, then draws the current and secondary pages. */
void *updateTextWindow(void) {
    s32 *window;
    s32 (*pageHook)(s32 *);
    s32 (*secondaryHook)(s32 *);
    f32 valueDelta;
    s16 fade;
    s32 buttonBits;
    u16 savedAlpha;
    void *selectedLine;
    void *page;
    void *secondaryPage;
    void *selectedValue;
    void *reloadedValue;
    void *ret;

    selectedLine = NULL;
    window = &gTextWindow;
    if ((*(u16 *)((s8 *)window + 0x36)) & 0x800) {
        (*(u16 *)((s8 *)window + 0x36)) &= 0xF7FF;
        if (advanceTextWindow(window) == NULL) return selectedLine;
    }
    {
        page = (*(void **)((s8 *)window + 0x28));
        if (page != NULL) {
            pageHook = (*(s32 (**)(s32 *))((s8 *)page + 0x18));
            if (pageHook != NULL) pageHook(window);
            if ((*(s32 *)((s8 *)page + 4)) != 0) {
                selectedLine = (*(void **)((s8 *)page + 8));
                if (!((*(u16 *)((s8 *)window + 0x36)) & 0x80)) {
                    if (gMenuNavFlags & 0x40800) selectedLine = findPrevTextLine(page, selectedLine);
                    else if (gMenuNavFlags & 0x80400) selectedLine = findNextTextLine(page, selectedLine);
                    (*(void **)((s8 *)page + 8)) = selectedLine;
                    if ((gMenuNavFlags & 0x4000) && !((*(u16 *)((s8 *)window + 0x36)) & 0x80) && !((*(u8 *)((s8 *)page + 0x14)) & 1)) runTextPageHook(window);
                    if (!((*(u16 *)((s8 *)selectedLine + 0x1E)) & 0x80)) {
                        if ((gMenuNavFlags & 0x9000) && !((*(u16 *)((s8 *)window + 0x36)) & 0x80)) do { runTextLineAction(window, selectedLine); } while (0);
                        selectedValue = (*(void **)((s8 *)selectedLine + 0x28));
                        if (selectedValue != NULL) {
                            u8 *input;
                            if ((*(u16 *)((s8 *)selectedValue + 8)) & 0x10) {
                                input = (u8 *) &gControllerState;
                                if ((*(s32 *)((s8 *)input + 0x1A8)) & 0x10200) adjustTextValue(selectedValue, -(*(f32 *)((s8 *)selectedValue + 0xC)));
                                buttonBits = 0x20100 & (*(s32 *)((s8 *)input + 0x1A8));
                            } else {
                                u8 *inputPrev;
                                inputPrev = (u8 *) &gControllerState;
                                if ((*(s32 *)((s8 *)inputPrev + 0x1B8)) & 0x10200) adjustTextValue(selectedValue, -(*(f32 *)((s8 *)selectedValue + 0xC)));
                                buttonBits = 0x20100 & (*(s32 *)((s8 *)inputPrev + 0x1B8));
                            }
                            if (buttonBits) {
                                reloadedValue = (*(void **)((s8 *)selectedLine + 0x28));
                                adjustTextValue(reloadedValue, (*(f32 *)((s8 *)reloadedValue + 0xC)));
                            }
                            if (gMenuNavFlags & 1) {
                                valueDelta = (*(f32 *)((s8 *)(*(void **)((s8 *)selectedLine + 0x28)) + 0xC));
                                adjustTextValue((*(void **)((s8 *)selectedLine + 0x28)), valueDelta);
                            } else if (gMenuNavFlags & 2) {
                                valueDelta = -(*(f32 *)((s8 *)(*(void **)((s8 *)selectedLine + 0x28)) + 0xC));
                                adjustTextValue((*(void **)((s8 *)selectedLine + 0x28)), valueDelta);
                            }
                        }
                    }
                }
            }
            if ((*(u16 *)((s8 *)window + 0x36)) & 0x100) {
                drawTextImages(window, (*(s32 *)((s8 *)page + 0xC)), (*(s16 *)((s8 *)window + 0x38)));
                drawTextLines(window, (*(s16 *)((s8 *)page + 0x10)), (*(s16 *)((s8 *)page + 0x12)), (*(s32 *)((s8 *)page + 4)), selectedLine, (s32) (*(s16 *)((s8 *)window + 0x38)));
                fade = (*(s16 *)((s8 *)window + 0x38));
                drawStaticTextLines(window, (*(s32 *)((s8 *)page + 0)), fade);
            } else {
                drawTextImages(window, (*(s32 *)((s8 *)page + 0xC)), 0);
                drawTextLines(window, (*(s16 *)((s8 *)page + 0x10)), (*(s16 *)((s8 *)page + 0x12)), (*(s32 *)((s8 *)page + 4)), selectedLine, 0);
                fade = 0;
                drawStaticTextLines(window, (*(s32 *)((s8 *)page + 0)), fade);
            }
        }
        secondaryPage = (*(void **)((s8 *)window + 0x30));
        if ((secondaryPage != NULL) && ((*(u16 *)((s8 *)window + 0x36)) & 0x100)) {
            savedAlpha = (u16) (*(s16 *)((s8 *)window + 0x38));
            (*(s16 *)((s8 *)window + 0x38)) = (s16) (0xFF - savedAlpha);
            secondaryHook = (*(s32 (**)(s32 *))((s8 *)secondaryPage + 0x18));
            if (secondaryHook != NULL) secondaryHook(window);
            drawTextImages(window, (*(s32 *)((s8 *)secondaryPage + 0xC)), (*(s16 *)((s8 *)window + 0x38)));
            drawTextLines(window, (*(s16 *)((s8 *)secondaryPage + 0x10)), (*(s16 *)((s8 *)secondaryPage + 0x12)), (*(s32 *)((s8 *)secondaryPage + 4)), (*(void **)((s8 *)secondaryPage + 8)), (s32) (*(s16 *)((s8 *)window + 0x38)));
            drawStaticTextLines(window, (*(s32 *)((s8 *)secondaryPage + 0)), (*(s16 *)((s8 *)window + 0x38)));
            (*(s16 *)((s8 *)window + 0x38)) = (s16) savedAlpha;
        }
        ret = advanceTextWindow(window);
    }
    return;
}
