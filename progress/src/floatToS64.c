u64 func_8011E150(f32 a);
/* Converts a float to a signed 64-bit integer by converting its magnitude and negating the result for negative inputs. */ s64 floatToS64(f32 value) {
    if (value < 0.0f) {
        s64 magnitude = func_8011E150(-value);
        return -magnitude;
    }
    return func_8011E150(value);
}
