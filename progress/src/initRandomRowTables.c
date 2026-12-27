f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
extern s32 D_8007E080[];
extern s32 D_8007E280[];
extern f32 D_8007E480[];
typedef struct { f32 v; } Field_f32;
typedef struct { s32 v; } Field_s32;

/* Fills the 4x32 scene tables: a zeroed int table, a random phase table, and a random offset table.
   Offsets are pushed away from zero by a step that is flat past rowLimit and grows with the row before it. */
void initRandomRowTables(void) {
    u32 row, col;
    s32 byteOff;
    f32 randVal, outVal, rowLimit, flatStep, rowScale;
    f64 twoPow32, rowF;
    f32 *dstPtr;

    for (row = 0; row < 4; row++) {
        twoPow32 = *(f64 *)0x2D7D60;
        rowLimit = *(f32 *)0x2D7D68;
        flatStep = *(f32 *)0x2D7D6C;
        rowScale = *(f32 *)0x2D7D70;
        for (col = 0; col < 32; col++) {
            byteOff = (col << 2);
            byteOff += (row << 7);
            (((Field_s32 *)((u8 *)D_8007E080 + byteOff))->v) = 0;
            (((Field_f32 *)((u8 *)D_8007E280 + byteOff))->v) = randomFloatUpTo(*(f32 *)0x2D7D74);
            randVal = randomFloatRange(*(f32 *)0x2D7D78);
            dstPtr = (f32 *)((u8 *)D_8007E480 + byteOff);
            *dstPtr = randVal;
            if (randVal < 0) {
                rowF = (f64)(s32)row;
                if ((s32)row < 0) rowF += twoPow32;
                if (rowLimit < (f32)rowF) {
                    rowF = (f64)(s32)row;
                    if ((s32)row < 0) rowF += twoPow32;
                    outVal = randVal - flatStep;
                } else {
                    rowF = (f64)(s32)row;
                    if ((s32)row < 0) rowF += twoPow32;
                    outVal = randVal - ((f32)rowF * rowScale);
                }
            } else {
                rowF = (f64)(s32)row;
                if ((s32)row < 0) rowF += twoPow32;
                if (rowLimit < (f32)rowF) {
                    rowF = (f64)(s32)row;
                    if ((s32)row < 0) rowF += twoPow32;
                    outVal = randVal + flatStep;
                } else {
                    rowF = (f64)(s32)row;
                    if ((s32)row < 0) rowF += twoPow32;
                    outVal = randVal + ((f32)rowF * rowScale);
                }
            }
            *dstPtr = outVal;
        }
    }
}
