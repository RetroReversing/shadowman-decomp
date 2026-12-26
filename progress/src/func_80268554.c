f32 randomFloatUpTo(f32);
int transformPointByMatrix(void *, s32, f32 *, f32 *);
s32 func_80265490();
void func_80297F20(f32 *, f32, f32, f32);
extern s32 D_80072BD4;
extern char effectMatrices;

void func_80268554(void) {
    f32 sp10[3];
    f32 sp20[3];
    f32 t;
    f32 z;

    if (func_80265490() == 1) {
        z = 0.0f;
        sp10[2] = z;
        sp10[1] = z;
        sp10[0] = z;
        transformPointByMatrix(&effectMatrices, D_80072BD4, sp10, sp20);
        t = *(f32 *)0x20E1A4;
        sp20[1] += *(f32 *)0x20E1A0;
        func_80297F20(sp20, 4.5f, 8.0f, randomFloatUpTo(t) + t);
    }
}
