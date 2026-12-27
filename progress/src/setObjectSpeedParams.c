/* Sets the object's flag bit 0 and speed (1.0 when speed is zero), then stores mode, level and flags. */ void setObjectSpeedParams(u8 *obj, f32 speed, s8 mode, s8 level, u8 flags) {
    obj[0x50] = obj[0x50] | 1;
    if (speed != 0.0f) {
        *(f32 *)(obj + 0x38) = speed;
    } else {
        *(f32 *)(obj + 0x38) = *(f32 *)0x217C8C;
    }
    *(s8 *)(obj + 0x48) = mode;
    *(s8 *)(obj + 0x49) = level;
    *(u8 *)(obj + 0x4A) = flags;
}
