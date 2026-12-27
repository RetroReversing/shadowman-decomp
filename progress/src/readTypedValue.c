typedef struct {
    void *ptr;
    u32 type;
} Val;

/* Reads a tagged value (type 0-8: u8, s8, u16, s16, u32 as float, s32, u64, s64 or f32) from its pointer and returns it as a float. */ f32 readTypedValue(Val *value) {
    switch (value->type) {
    case 0:
        return *(u8 *)value->ptr;
    case 1:
        return *(s8 *)value->ptr;
    case 2:
        return *(u16 *)value->ptr;
    case 3:
        return *(s16 *)value->ptr;
    case 4:
    {
        s32 v = *(s32 *)value->ptr;
        double d = v;
        if (v < 0) {
            d += *(double *)0x201DD8;
        }
        return d;
    }
    case 5:
        return *(s32 *)value->ptr;
    case 6:
        return *(unsigned long long *)value->ptr;
    case 7:
        return *(long long *)value->ptr;
    case 8:
        return *(f32 *)value->ptr;
    }
}
