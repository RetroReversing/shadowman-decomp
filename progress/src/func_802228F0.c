extern void *stepHeightState;

typedef struct { f32 v; } Field_f32;
typedef struct { s32 v; } Field_s32;
s32 func_802228F0(void *arg0, void *arg1) {
    void *p8005EA2C;
    f32 temp_fv0_2;
    f32 xCheck;
    f32 temp_fv1f;
    f32 temp_fv0f;
    void **__base_D_8005EA2C;

    __base_D_8005EA2C = &stepHeightState;

    {
        ((((Field_f32 *) ((char *)(arg1) + 0))->v)) = (f32) ((((Field_f32 *) ((char *)(arg0) + 0))->v));
        do { p8005EA2C = (*__base_D_8005EA2C); ((((Field_f32 *) ((char *)(arg1) + 4))->v)) = (f32) (((((Field_f32 *) ((char *)(arg0) + 0xC))->v)) * ((((Field_f32 *) ((char *)(p8005EA2C) + 0x104))->v))); } while (0);
    }
    temp_fv0_2 = (f32) ((((Field_f32 *) ((char *)(arg0) + 0x18))->v));
    ((((Field_s32 *) ((char *)(arg1) + 0xC))->v)) = 0;
    ((((Field_f32 *) ((char *)(arg1) + 8))->v)) = temp_fv0_2;
    ((((Field_f32 *) ((char *)(arg1) + 0x10))->v)) = (f32) ((((Field_f32 *) ((char *)(arg0) + 4))->v));
    p8005EA2C = (*__base_D_8005EA2C);
    ((((Field_f32 *) ((char *)(arg1) + 0x14))->v)) = (f32) (((((Field_f32 *) ((char *)(arg0) + 0x10))->v)) * ((((Field_f32 *) ((char *)(p8005EA2C) + 0x104))->v)));
    ((((Field_f32 *) ((char *)(arg1) + 0x18))->v)) = (f32) ((((Field_f32 *) ((char *)(arg0) + 0x1C))->v));
    ((((Field_s32 *) ((char *)(arg1) + 0x1C))->v)) = 0;
    ((((Field_f32 *) ((char *)(arg1) + 0x20))->v)) = (f32) ((((Field_f32 *) ((char *)(arg0) + 8))->v));
    p8005EA2C = (*__base_D_8005EA2C);
    ((((Field_f32 *) ((char *)(arg1) + 0x24))->v)) = (f32) (((((Field_f32 *) ((char *)(arg0) + 0x14))->v)) * ((((Field_f32 *) ((char *)(p8005EA2C) + 0x104))->v)));
    ((((Field_f32 *) ((char *)(arg1) + 0x28))->v)) = (f32) ((((Field_f32 *) ((char *)(arg0) + 0x20))->v));
    ((((Field_s32 *) ((char *)(arg1) + 0x2C))->v)) = 0;
    ((((Field_f32 *) ((char *)(arg1) + 0x30))->v)) = (f32) ((((Field_f32 *) ((char *)(arg0) + 0x24))->v));
    temp_fv1f = *(f32 *)0x200184;
    xCheck = *(volatile f32 *)((char *)arg1 + 0x30);
    p8005EA2C = (*__base_D_8005EA2C);
    ((((Field_f32 *) ((char *)(arg1) + 0x34))->v)) = (f32) (((((Field_f32 *) ((char *)(arg0) + 0x28))->v)) * ((((Field_f32 *) ((char *)(p8005EA2C) + 0x104))->v)));
    ((((Field_f32 *) ((char *)(arg1) + 0x38))->v)) = (f32) ((((Field_f32 *) ((char *)(arg0) + 0x2C))->v));
    ((((Field_f32 *) ((char *)(arg1) + 0x3C))->v)) = (f32) *(f32 *)0x200188;
    do {
        if (xCheck > temp_fv1f) break;
        temp_fv0f = *(f32 *)0x20018C;
        if (!(xCheck < temp_fv0f)) goto remaining;
    } while (0);
    __shared_return_0: return 0;
    remaining:
    temp_fv0_2 = ((((Field_f32 *) ((char *)(arg1) + 0x34))->v));
    if (!(temp_fv1f < temp_fv0_2) && !(temp_fv0_2 < temp_fv0f)) {
        temp_fv0_2 = ((((Field_f32 *) ((char *)(arg1) + 0x38))->v));
        if (!(temp_fv1f < temp_fv0_2) && !(temp_fv0_2 < temp_fv0f)) {
            return 1;
        }
    }
    goto __shared_return_0;
}



