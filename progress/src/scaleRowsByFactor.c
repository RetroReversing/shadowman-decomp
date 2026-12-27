typedef struct RowTable {
    u8 pad[0x18];
    s16 *rows;
    u8 pad2[0x16];
    u16 count;
} RowTable;

/* Scales every row of three s16 values in the table by factor, truncating each result back to s16. */
void scaleRowsByFactor(RowTable *table, f32 factor) {
    s16 *p = table->rows;
    s32 n = table->count;
    s32 t;
    n -= 1;
    if (table->count != 0) {
        do {
            t = n;
            n -= 1;
            p[0] = (s16)(s32)((f32)p[0] * factor);
            p[1] = (s16)(s32)((f32)p[1] * factor);
            p[2] = (s16)(s32)((f32)p[2] * factor);
            p += 3;
        } while (t != 0);
    }
}
