typedef struct { f32 x, y, z; u8 pad[0xC]; f32 len; } Rec62CA0;
extern u8 D_80030C60[];
extern Rec62CA0 D_80030D38[];
extern u8 D_80074E68[], D_80074F70[], D_80075078[], D_800751C8[], D_800752D8[], D_800753E8[];
extern s32 D_800753E4;
extern u16 D_8002C110, D_8002C112;
extern f32 D_8002C0F4;
void func_80263C5C(void *);
void func_80233E50(void *, f32, f32, f32, f32, f32, f32);
#define sqrtf(v) __builtin_fabsf(v)
#define DRAW(p) func_80233E50(p, zero, zero, D_8002C110, D_8002C112, D_8002C0F4, k)

void func_80262CA0(void) {
    f32 zero;
    f32 k;
    s32 i;

    func_80263C5C(D_80030C60);
    do {
        func_80233E50(D_80074F70, zero = 0.0f, zero, D_8002C110, D_8002C112, D_8002C0F4, k = *(f32 *)0x20DD30);
    } while (0);
    DRAW(D_800752D8);
    DRAW(D_800751C8);
    DRAW(D_800753E8);
    DRAW(D_80075078);
    DRAW(D_80074E68);
    D_800753E4 = 0;
    for (i = 0; i < 9; i++) {
        D_80030D38[i].len = sqrtf(D_80030D38[i].x * D_80030D38[i].x + D_80030D38[i].y * D_80030D38[i].y + D_80030D38[i].z * D_80030D38[i].z) + *(f32 *)0x20DD34;
    }
}
