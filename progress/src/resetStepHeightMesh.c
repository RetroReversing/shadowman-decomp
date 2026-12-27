extern void mtxFromScale(void *, f32, f32, s32);
extern s32 gStepHeightMtx;
extern s16 gStepHeightTable[];

/* Clears the 256-entry step height table to -1 and rebuilds the step height matrix from a scale. */
void resetStepHeightMesh(void) {
    s16 *table;
    s32 i;
    s16 *p;
    f32 scale;
    s16 empty = -1;

    i = 0xFF;
    table = gStepHeightTable;
    p = table + 0xFF;
    do {
        *p = empty;
        i--;
        p--;
    } while (i >= 0);
    scale = *(f32 *)0x2001B0;
    mtxFromScale(&gStepHeightMtx, scale, scale, 0xBE800000);
}
