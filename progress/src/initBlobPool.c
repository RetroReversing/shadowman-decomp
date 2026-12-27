extern u32 osMemSize;
extern void *gBlobRowTable;
extern void *gBlobData;
extern u32 gBlobRowCount;
extern u32 gBlobSlots;
void *allocZeroedBlock(s32, s32, s32);
void memsetBytes(void *, s32, s32);
void func_8023067C(void);

/* Clears the blob slot table and builds the blob pool: one 8-byte row per block, each pointing at a 256-byte data block (1024 blocks when memory is over 4 MB, otherwise 512). */ /* Clears the blob slot table and builds the blob pool: one 8-byte row per block, each pointing at a 256-byte data block (512 blocks when memory is over 4 MB, otherwise 256). */ void initBlobPool(void) {
    u32 rowIndex;
    u8 *dataCursor;
    u16 *rowCursor;

    func_8023067C();
    memsetBytes(&gBlobSlots, 0, 0x4E20);
    if (osMemSize > 0x400000) {
        gBlobRowCount = 0x400;
    } else {
        gBlobRowCount = 0x200;
    }
    gBlobRowTable = allocZeroedBlock(gBlobRowCount * 8, 3, 0);
    dataCursor = allocZeroedBlock(gBlobRowCount << 8, 3, 0);
    rowIndex = 0;
    gBlobData = dataCursor;
    if (gBlobRowCount != 0) {
        u16 marker = 0xFFFF;
        u32 rows = gBlobRowCount;
        rowCursor = gBlobRowTable;
        __repair_rows: {
            do { { rowCursor[0] = marker;
            ((u8 **)rowCursor)[1] = dataCursor;
            dataCursor += 0x100;
            rowCursor[1] = 0; }
} while (0);
            rowCursor += 4;/*__repair_loop_weight*/do {do {do {
            rowIndex++;} while (0);} while (0);} while (0);
        }
if (rowIndex < rows) goto __repair_rows;
    }
}
