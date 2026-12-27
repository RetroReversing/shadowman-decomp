typedef long Mtx_t[4][4];
typedef union { Mtx_t m; long long force_structure_alignment; } Mtx;

/* Converts a 4x4 float matrix into the N64 Mtx layout: each pair of 16.16 fixed-point values is packed into an integer half and a fraction half. */
void mtxFloatToFixed(float floatMtx[4][4], Mtx *fixedMtx) {
    int row, pair, fixedA, fixedB;
    int *intHalf, *fracHalf;
    float scale;

    intHalf = (int *)&fixedMtx->m[0][0];
    fracHalf = (int *)&fixedMtx->m[2][0];
    row = 0;
    scale = *(float *)0x0010245C;
    for (; row < 4; row++) {
        for (pair = 0; pair < 2; pair++) {
            float valueA = floatMtx[row][pair * 2];
            float valueB = floatMtx[row][pair * 2 + 1];
            fixedA = (long)(valueA * scale);
            fixedB = (long)(valueB * scale);
            *(intHalf++) = (fixedA & 0xffff0000) | ((fixedB >> 16) & 0xffff);
            *(fracHalf++) = ((fixedA << 16) & 0xffff0000) | (fixedB & 0xffff);
        }
    }
}
