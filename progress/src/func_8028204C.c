extern void *gPlayerActor;
void func_8027003C(void);
void func_8027006C(void);
void func_8027206C(s32, s32);

void func_8028204C(void) {
    void *__repair_gptr0;
    u8 var;
    func_8027003C();
    __repair_gptr0 = gPlayerActor;
    ((s16 *)__repair_gptr0)[0x9E / 2] = 0x60;
    ((s16 *)__repair_gptr0)[0x90 / 2] = 0;
    ((s16 *)__repair_gptr0)[0x92 / 2] = 1;
    func_8027206C(3, 0x4B);
    ((s32 *)gPlayerActor)[0x44 / 4] |= 0x22088;
    ((s32 *)gPlayerActor)[0x48 / 4] |= 0x10;
    if (((u8 *)gPlayerActor)[0x38] == 1) {
        ((s32 *)gPlayerActor)[0x44 / 4] &= ~0x80;
        func_8027206C(8, 0);
        ((s16 *)gPlayerActor)[0x92 / 2] = 0;
    }
    var = ((u8 *)gPlayerActor)[0x38];
    if (var == 2) {
        ((s32 *)gPlayerActor)[0x44 / 4] &= ~0x80;
        func_8027206C(9, 0);
        ((s16 *)gPlayerActor)[0x92 / 2] = 0;
    }
    if (((u8 *)gPlayerActor)[0x38] == 3) {
        ((s32 *)gPlayerActor)[0x44 / 4] &= ~0x80;
        func_8027206C(9, 0);
        ((s16 *)gPlayerActor)[0x92 / 2] = 0;
    }
    func_8027006C();
}
