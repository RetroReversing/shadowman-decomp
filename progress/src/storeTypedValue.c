typedef struct ValueBinding {
    void *dest;
    u32 type;
    u8 pad08[0x14];
    f32 (*transform)(f32);
} ValueBinding;
u64 func_8011E150(f32);
s64 floatToS64(f32);
#define FLOAT_TO_U32_AT(x, address) ({ f32 _x = (x); f32 _limit = *(f32 *)(address); u32 _result; if (!(_limit <= _x)) _result = (s32)_x; else { _result = (s32)(_x - _limit); _result |= 0x80000000; }; _result; })

/* Stores value into the binding's destination as the binding's type. An
 * optional transform runs first; unsigned 32-bit types use the float
 * threshold constants at 0x201E04..0x201E0C. */
void storeTypedValue(ValueBinding *binding, f32 value)
{
    if (binding->transform != NULL) value = binding->transform(value);
    switch (binding->type) {
    case 0: *(u8 *)binding->dest = FLOAT_TO_U32_AT(value, 0x201E04); break;
    case 1: *(s8 *)binding->dest = (s32)value; break;
    case 2: *(u16 *)binding->dest = FLOAT_TO_U32_AT(value, 0x201E08); break;
    case 3: *(s16 *)binding->dest = (s32)value; break;
    case 4: *(u32 *)binding->dest = FLOAT_TO_U32_AT(value, 0x201E0C); break;
    case 5: *(s32 *)binding->dest = (s32)value; break;
    case 6: *(u64 *)binding->dest = (u64)value; break;
    case 7: *(s64 *)binding->dest = (s64)value; break;
    case 8: *(f32 *)binding->dest = value; break;
    }
}
