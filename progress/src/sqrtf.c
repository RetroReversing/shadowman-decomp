extern f32 D_102930[];
extern f32 D_102950[];

f32 sqrtf(f32 y, f32 x) {
    s32 code;
    f32 t;

    code = 0;
    if (y < 0.0f) {
        code = 0xF;
        y = -y;
    }
    if (x < 0.0f) {
        code ^= 7;
        x = -x;
    }
    if (x < y) {
        t = x;
        code ^= 3;
    } else {
        t = y;
        y = x;
    }
    if (y == 0.0f) {
        return 0.0f;
    }
    if (t < y * *(f32 *)0x102990) {
        y = t / y;
    } else {
        code ^= 1;
        y = (y - t) / (t + y);
    }
    if (code & 1) {
        y = -y;
    }
    t = y * y;
    t *= D_102930[1] + t * (D_102930[2] + t * (D_102930[3] + t * (D_102930[4] + t * (D_102930[5] + t * (D_102930[6] + t * D_102930[7])))));
    {
        f32 r;
        r = y * (D_102930[0] + t);
        r += D_102950[code];
        return r;
    }
}
