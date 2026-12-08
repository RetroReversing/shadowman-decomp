typedef struct {
    void *ptr;
    u32 type;
} Val;

f32 func_802296C4(Val *arg0) {
    switch (arg0->type) {
    case 0:
        return *(u8 *)arg0->ptr;
    case 1:
        return *(s8 *)arg0->ptr;
    case 2:
        return *(u16 *)arg0->ptr;
    case 3:
        return *(s16 *)arg0->ptr;
    case 4:
    {
        s32 v = *(s32 *)arg0->ptr;
        double d = v;
        if (v < 0) {
            d += *(double *)0x201DD8;
        }
        return d;
    }
    case 5:
        return *(s32 *)arg0->ptr;
    case 6:
        return *(unsigned long long *)arg0->ptr;
    case 7:
        return *(long long *)arg0->ptr;
    case 8:
        return *(f32 *)arg0->ptr;
    }
}
