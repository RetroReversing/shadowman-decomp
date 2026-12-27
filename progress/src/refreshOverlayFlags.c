void setOverlayFlag(int a, int b);
extern s32 D_80075AA4;
extern s32 D_80075B3C;
extern u8 D_8007DB84;

/* Sets overlay flags 1 and 2 from their pending counters, then clears those counters for the next frame. */
void refreshOverlayFlags(void) {
    if (D_80075B3C > 0) {
        setOverlayFlag(1, 0);
    } else {
        setOverlayFlag(1, D_8007DB84);
    }
    if (D_80075AA4 > 0) {
        setOverlayFlag(2, 0);
    } else {
        setOverlayFlag(2, 1);
    }
    D_80075B3C = 0;
    D_80075AA4 = 0;
}
