/* Concatenates two 3x4 transforms into out: the 3x3 parts are multiplied and the translation row is transformed by right. */ void concatTransforms(f32 *left, f32 *right, f32 *out) {
    u32 col;
    u32 rowOffset;
    f32 r0;
    f32 r1;
    f32 r2;
    f32 c0;
    f32 c1;
    f32 c2;
    f32 *outTrans;
    f32 *leftTrans;

    rowOffset = 0;
    leftTrans = left;
    outTrans = out;
rows: {
        r0 = left[0];
        r1 = left[1];
        r2 = left[2];
        col = 0;
        do {
            c0 = right[col];
            c1 = right[col + 3];
            c2 = right[col + 6];
            out[col + rowOffset] = r0 * c0 + r1 * c1 + r2 * c2;
            col++;
        } while (col < 3);
        left += 3;
        rowOffset += 3;
        c0 = right[9];
        c1 = right[10];
        c2 = right[11];
        outTrans[9] = r0 * c0 + r1 * c1 + r2 * c2 + leftTrans[9];
        leftTrans++;
        outTrans++;
    }
    if (rowOffset < 9) goto rows;
}

