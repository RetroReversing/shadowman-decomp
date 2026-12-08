u64 func_8011E150(f32 a);

s64 func_8011E3B0(f32 a) {
    if (a < 0.0f) {
        s64 r = func_8011E150(-a);
        return -r;
    }
    return func_8011E150(a);
}
