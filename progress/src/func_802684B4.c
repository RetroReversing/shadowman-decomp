f32 randomFloatUpTo(f32);
void *transformPointByMatrix(void *, s32, f32 *, void *);
s32 func_80265490();
void *func_80297F20(void *, f32, f32, f32);
extern s32 D_80072BD0;
extern s32 effectMatrices;

void func_802684B4(void) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_fs0;
    f32 z;

    if (func_80265490() == 1) {
        z = 0.0f;
        sp10[2] = z;
        sp10[1] = z;
        sp10[0] = z;
        transformPointByMatrix(&effectMatrices, D_80072BD0, sp10, sp20);
        temp_fs0 = *(f32 *)0x20E19C;
        sp20[1] += *(f32 *)0x20E198;
        func_80297F20(sp20, 4.5f, 8.0f, randomFloatUpTo(temp_fs0) + temp_fs0);
    }
}
