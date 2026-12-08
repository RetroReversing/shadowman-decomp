u8 *func_8011BFB0(u8 *arg0, u8 *arg1) {
    u8 *dst = arg0;
    u8 *src = arg1;
    u8 c = *src;
    if (c != 0) {
        do {
            src++;
            *dst = c;
            c = *src;
            dst++;
        } while (c != 0);
    }
    *dst = 0;
    return arg0;
}
