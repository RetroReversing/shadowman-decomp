extern void *stepHeightState;

typedef struct { f32 v; } Field_f32;
typedef struct { s32 v; } Field_s32;
/* Copies a source point into the step-height probe, scaled by the global state, and returns 1 when the probe's height is inside the allowed band. */ s32 fillStepHeightProbe(void *src, void *probe) {
    void *state;
    f32 y;
    f32 checkY;
    f32 minY;
    f32 maxY;
    void **__base_D_8005EA2C;

    __base_D_8005EA2C = &stepHeightState;

    {
        ((((Field_f32 *) ((char *)(probe) + 0))->v)) = (f32) ((((Field_f32 *) ((char *)(src) + 0))->v));
        do { state = (*__base_D_8005EA2C); ((((Field_f32 *) ((char *)(probe) + 4))->v)) = (f32) (((((Field_f32 *) ((char *)(src) + 0xC))->v)) * ((((Field_f32 *) ((char *)(state) + 0x104))->v))); } while (0);
    }
    y = (f32) ((((Field_f32 *) ((char *)(src) + 0x18))->v));
    ((((Field_s32 *) ((char *)(probe) + 0xC))->v)) = 0;
    ((((Field_f32 *) ((char *)(probe) + 8))->v)) = y;
    ((((Field_f32 *) ((char *)(probe) + 0x10))->v)) = (f32) ((((Field_f32 *) ((char *)(src) + 4))->v));
    state = (*__base_D_8005EA2C);
    ((((Field_f32 *) ((char *)(probe) + 0x14))->v)) = (f32) (((((Field_f32 *) ((char *)(src) + 0x10))->v)) * ((((Field_f32 *) ((char *)(state) + 0x104))->v)));
    ((((Field_f32 *) ((char *)(probe) + 0x18))->v)) = (f32) ((((Field_f32 *) ((char *)(src) + 0x1C))->v));
    ((((Field_s32 *) ((char *)(probe) + 0x1C))->v)) = 0;
    ((((Field_f32 *) ((char *)(probe) + 0x20))->v)) = (f32) ((((Field_f32 *) ((char *)(src) + 8))->v));
    state = (*__base_D_8005EA2C);
    ((((Field_f32 *) ((char *)(probe) + 0x24))->v)) = (f32) (((((Field_f32 *) ((char *)(src) + 0x14))->v)) * ((((Field_f32 *) ((char *)(state) + 0x104))->v)));
    ((((Field_f32 *) ((char *)(probe) + 0x28))->v)) = (f32) ((((Field_f32 *) ((char *)(src) + 0x20))->v));
    ((((Field_s32 *) ((char *)(probe) + 0x2C))->v)) = 0;
    ((((Field_f32 *) ((char *)(probe) + 0x30))->v)) = (f32) ((((Field_f32 *) ((char *)(src) + 0x24))->v));
    minY = *(f32 *)0x200184;
    checkY = *(volatile f32 *)((char *)probe + 0x30);
    state = (*__base_D_8005EA2C);
    ((((Field_f32 *) ((char *)(probe) + 0x34))->v)) = (f32) (((((Field_f32 *) ((char *)(src) + 0x28))->v)) * ((((Field_f32 *) ((char *)(state) + 0x104))->v)));
    ((((Field_f32 *) ((char *)(probe) + 0x38))->v)) = (f32) ((((Field_f32 *) ((char *)(src) + 0x2C))->v));
    ((((Field_f32 *) ((char *)(probe) + 0x3C))->v)) = (f32) *(f32 *)0x200188;
    do {
        if (checkY > minY) break;
        maxY = *(f32 *)0x20018C;
        if (!(checkY < maxY)) goto remaining;
    } while (0);
    __shared_return_0: return 0;
    remaining:
    y = ((((Field_f32 *) ((char *)(probe) + 0x34))->v));
    if (!(minY < y) && !(y < maxY)) {
        y = ((((Field_f32 *) ((char *)(probe) + 0x38))->v));
        if (!(minY < y) && !(y < maxY)) {
            return 1;
        }
    }
    goto __shared_return_0;
}



