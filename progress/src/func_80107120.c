extern void func_80116790(void *, s32, void *, s32, void *, s32);
extern void func_80116FE0(s32, void *, void *);
extern void func_801171A0(void *);
extern u8 D_1071D4;
extern u8 D_10728C;
extern u8 gDmaManager;

void func_80107120(void) {
    u8 *base;
    void *s1;
    void *s2;

    base = &gDmaManager;
    *(s16 *)(base + 0x28) = 0;
    func_80116FE0(0xC, base + 0x2C, base + 0x28);
    s2 = base + 0xC8;
    s1 = base + 0x4F8;
    func_80116790(s2, 0x63, &D_1071D4, 0, s1, 0x7B);
    func_801171A0(s2);
    func_80116790(s1, 0x62, &D_10728C, 0, base + 0x928, 0x7C);
    func_801171A0(s1);
}
