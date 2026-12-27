extern f64 D_1023F0[];

/* Cosine of an angle in radians: reduces the angle to the nearest half turn, evaluates a polynomial on the remainder and flips the sign on odd half turns. Angles too large to reduce return the constant at 0x102430. */
f32 cosRadians(f32 x) {
    f32 absAngle;
    f64 reduced;
    f64 xSquared;
    f64 poly;
    f64 halfTurns;
    s32 halfTurnIndex;
    f64 cosValue;
    s32 expBits;

    expBits = (*(s32 *)&x >> 22) & 0x1FF;
    if (expBits < 0x136) {
        absAngle = fabsf(x);
        reduced = absAngle;
        halfTurns = reduced * *(f64 *)0x102418 + *(f64 *)0x102438;
        halfTurnIndex = (halfTurns >= *(f64 *)0x102440) ? (halfTurns + *(f64 *)0x102438) : (halfTurns - *(f64 *)0x102438);
        halfTurns = halfTurnIndex;
        halfTurns -= *(f64 *)0x102448;
        reduced -= halfTurns * *(f64 *)0x102420;
        reduced -= halfTurns * *(f64 *)0x102428;
        xSquared = reduced * reduced;
        poly = ((D_1023F0[4] * xSquared + D_1023F0[3]) * xSquared + D_1023F0[2]) * xSquared + D_1023F0[1];
        cosValue = reduced + (reduced * xSquared) * poly;
        if ((halfTurnIndex & 1) == 0) {
            return (f32) cosValue;
        }
        return -(f32) cosValue;
    }
    return *(f32 *)0x102430;
}
