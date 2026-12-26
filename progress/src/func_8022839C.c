extern void func_80272830(s32 *, f32 *, u8, s32, s32, s32);
extern u8 D_8002C971;
extern s32 effectAnchor[];

typedef struct { s32 a, b, c; } Words3;

void func_8022839C(void) {
    s32 sp18[3];
    f32 sp28[3];
    f32 z = 0.0f;
    Words3 *src = (Words3 *)effectAnchor;

    *(Words3 *)sp18 = *(Words3 *)((s32 *)src + 9);
    sp28[2] = z;
    sp28[1] = z;
    sp28[0] = z;
    func_80272830(sp18, sp28, D_8002C971, 0, 0, 0);
}
