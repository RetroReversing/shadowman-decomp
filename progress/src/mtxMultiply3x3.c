/* Multiplies two row-major 3x3 float matrices: dst = a * b. */
void mtxMultiply3x3(f32 *a, f32 *b, f32 *dst) {
    u32 j;
    u32 base;
    f32 a0;
    f32 a1;
    f32 a2;

    base = 0;
    __repair_rows: {
        a0 = a[0];
        a1 = a[1];
        a2 = a[2];
        j = 0;
        do {
            dst[j + base] = a0 * b[j] + a1 * b[j + 3] + a2 * b[j + 6];
            j++;
        } while (j < 3);
        base += 3;
        a += 3;
    }
if (base < 9) goto __repair_rows;
}
