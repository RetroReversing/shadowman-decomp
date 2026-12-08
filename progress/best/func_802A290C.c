s32 func_80241504(void *, void *, u32, void *, f32);
extern s8 D_80036B18;
extern void *D_8007AFF8;
extern u8 D_8007BAE8[];
extern u8 D_8007BB10[];
extern u8 D_8007BBC0[];

typedef struct { f32 x, y, z; } F32x3;

void func_802A290C(void *arg0) {
    f32 *temp_a3;
    void *temp_s0;
    void *temp_s2;
    s32 i;
    f32 sp18[3];
    f32 fk;
    u8 *p;

    temp_a3 = *(f32 **)((char *)arg0 + 8);
    if (temp_a3 != NULL) {
        temp_s0 = *(void **)((char *)temp_a3 + 0x6C);
        D_8007AFF8 = temp_s0;
        if ((*(s32 *)((char *)temp_s0 + 0x44) & 0x08000000) != 0) {
            if (func_80241504(D_8007BAE8, D_8007BBC0, 0x40000000, temp_a3,
                              (f32)*(u16 *)((char *)*(void **)((char *)temp_a3 + 0x64) + 0x12)) != 0) {
                temp_s2 = *(void **)((char *)temp_s0 + 0x10C);
                if (temp_s2 == NULL) {
                    D_80036B18 = 1;
                    return;
                }
                {
                    s16 count = *(s16 *)((char *)temp_s2 + 0x3E);
                    u8 *base = *(u8 **)((char *)temp_s2 + 0x40);
                    i = 0;
                    if (count <= 0) return;
                    fk = *(f32 *)0x216060;
                    p = base + 0x2C;
                    do {
                        sp18[0] = *(f32 *)(p - 8);
                        do { sp18[1] = *(f32 *)(p - 4);
                        { u8 *__fence_p; do { __fence_p = p; } while (0); sp18[2] = *(f32 *)__fence_p; }
                        if (func_80241504(D_8007BAE8, D_8007BBC0, 0x40000000, sp18, fk) != 0) {
do {
                            *(F32x3 *)D_8007BB10 = *(F32x3 *)sp18;
                            D_80036B18 = 1;
} while (0);
} else {
                            p += 0x40;
                        } } while (0);
                        i += 1;
                    } while ((i & 0xFFFF) < *(s16 *)((char *)temp_s2 + 0x3E));
                }
            }
        }
    }
}

