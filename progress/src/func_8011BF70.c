s32 func_8011BF70(u8 *arg0, u8 *arg1) {
    u8 a;
    u8 b;
    while (1) {
        a = *arg0;
        arg0++;
        b = *arg1;
        arg1++;
        if (a == b) {
            if (a != 0) continue;
            return 0;
        }
        return a - b;
    }
}
