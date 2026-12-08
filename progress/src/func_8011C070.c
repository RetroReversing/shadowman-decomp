u8 *func_8011C070(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *dst = arg0;

    while (*arg1 != 0) {
        if (--arg2 == -1) {
            break;
        }
        *dst++ = *arg1++;
    }
    *dst = 0;
    return arg0;
}
