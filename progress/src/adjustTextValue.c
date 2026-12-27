typedef struct {
    void *dest;
    u32 type;
    u16 flags;
    u8 pad0A[6];
    f32 maxValue;
    f32 minValue;
    u8 pad18[4];
    f32 (*transform)(f32);
} TextValue;

f32 readTypedValue();
s32 storeTypedValue(void *, f32);

inline static int isNegative(s32 v)
{
    return v < 0;
}

/* Applies a delta to a bound value. With flag 8 the delta is a bit mask (set bits when positive, clear bits when negative); otherwise the value is added to and clamped by the optional min (flag 1) and max (flag 2) limits. */
void adjustTextValue(TextValue *value, f32 delta) {
    f32 current;
    f32 newValue;
    f32 limit;
    s32 bits;
    s32 mask;
    u16 flags;

    current = readTypedValue(value);
    flags = value->flags;
    if (flags & 8) {
        bits = (s32)current;
        mask = (s32)delta;
        if (mask < 0) {
            if (isNegative(mask)) {
                mask = -mask;
            }
            bits &= ~mask;
        } else {
            bits |= mask;
        }
        newValue = (f32)bits;
    } else {
        newValue = current + delta;
        if (flags & 1) {
            limit = value->minValue;
            if (newValue < limit) {
                newValue = limit;
            }
        }
        if (value->flags & 2) {
            limit = value->maxValue;
            if (limit < newValue) {
                newValue = limit;
            }
        }
    }
    storeTypedValue(value, newValue);
}
