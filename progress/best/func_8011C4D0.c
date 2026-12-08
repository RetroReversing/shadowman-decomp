f64 func_8011C4D0(f64 x) {
    f64 a, sum, prev, term;
    s32 n, i;
    f32 t;

    a = fabs(x);
    if (a < *(f64 *)0x102B78) {
        sum = *(f64 *)0x102B80;
    } else {
        n = (s32)(a * *(f64 *)0x102B88);
        if (n > 0x400) {
            if (x >= *(f64 *)0x102B90) {
                return *(f64 *)0x102B70;
            }
            return *(f64 *)0x102B90;
        }
        t = n * *(f32 *)0x102B98;
        sum = *(f64 *)0x102BA0;
        term = sum;
        a -= t;
        i = 1;
        do {
            term *= a / i;
            prev = sum;
            sum += term;
            i++;
        } while (sum != prev);
        while (n != 0) {
            n--;
            sum += sum;
        }
        if (!(x >= *(f64 *)0x102BA8)) {
            return *(f64 *)0x102BB0 / sum;
        }
    }
    return sum;
}
