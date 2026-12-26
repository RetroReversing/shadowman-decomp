typedef struct { char pad0[0x16]; s16 f16; } T518;
typedef struct { char pad0[0xC]; f32 x, y, z; } T568;
extern T518 effectMatrices;
extern T568 effectAnchor;
extern s32 D_80072BD8;
extern s32 D_80072C18;
void transformPointByMatrix(T518 *, s32, s32 *, f32 *);

void func_802CCC60(void) {
    s32 zero[3];
    f32 a[3];
    f32 b[3];
    f32 s;
    if (effectMatrices.f16 >= 0x65) {
        zero[0] = 0;
        zero[1] = 0;
        zero[2] = 0;
        transformPointByMatrix(&effectMatrices, D_80072C18, zero, b);
        transformPointByMatrix(&effectMatrices, D_80072BD8, zero, a);
        s = *(f32 *)0x218764;
        effectAnchor.x += (b[0] - a[0]) * s;
        effectAnchor.y += (b[1] - a[1]) * s;
        effectAnchor.z += (b[2] - a[2]) * s;
    }
}
