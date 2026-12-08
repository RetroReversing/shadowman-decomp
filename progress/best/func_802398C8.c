void func_802398C8(f32 *arg0, f32 *arg1, f32 *arg2) {
    u32 j;
    u32 base;
    f32 a0;
    f32 a1;
    f32 a2;
    f32 b;
    f32 *src;
    f32 *dst;

    base = 0;
    src = arg0;
    dst = arg2;
rows: {
        a0 = arg0[0];
        a1 = arg0[1];
        a2 = arg0[2];
        j = 0;
        do {
            b = arg1[j + 6];
            arg2[j + base] = a0 * arg1[j] + a1 * arg1[j + 3] + a2 * b;
            j++;
        } while (j < 3);
        arg0 += 3;
        base += 3;
        b = arg1[11];
        dst[9] = a0 * arg1[9] + a1 * arg1[10] + a2 * b + src[9];
        src++;
        dst++;
    }
    if (base < 9) goto rows;
}
