extern s32 mtxMulPoint(f32, f32, s32, f32 *, void *);
extern void func_8029C490(f32 *);
extern f32 D_80073370[3];
extern f32 D_80073380[3];

void func_8025008C(void *arg0) {
    f32 v[3];
    char *p = *(char **)((char *)arg0 + 8);
    f32 a = *(f32 *)0x2031A4;
    f32 b = *(f32 *)0x2031A8;

    *(f32 *)(p + 0x24) = D_80073370[0];
    *(f32 *)(p + 0x28) = D_80073370[1];
    *(f32 *)(p + 0x2C) = D_80073370[2];
    *(f32 *)(p + 0x18) = D_80073380[0];
    *(f32 *)(p + 0x1C) = D_80073380[1];
    *(f32 *)(p + 0x20) = D_80073380[2];
    mtxMulPoint(a, b, 0, v, p + 0x34);
    v[0] += D_80073370[0];
    v[1] += D_80073370[1];
    v[2] += D_80073370[2];
    func_8029C490(v);
}
