extern s32 gFragPool;
extern s32 fragPoolCount;
extern s32 savedShadeCount;
extern void func_80236E38(s32);
extern void func_80236E74(s32);
extern void func_80236EB0(s32);
extern void func_80236EEC(void *);
extern void func_80237514(void *);
extern void func_80237490(void *);
extern void func_80237570(void *);
extern void func_802375D4(void *);
extern void func_80237638(void *);
extern void func_80247518(void);
void func_80237750(void) {
    u8 *p = (u8 *)gFragPool;
    s32 count;
    u32 i = 0;
    savedShadeCount = 0;
    if (fragPoolCount != 0) {
        do {
            s32 type = (s16)(*(u16 *)p - 2);
            if ((u32)type < 9) {
                switch (type) {
                case 0: func_80236E38((s32)p); break;
                case 1: func_80236E74((s32)p); break;
                case 2: func_80236EB0((s32)p); break;
                case 3: func_80236EEC(p); break;
                case 4: func_80237514(p); break;
                case 5: func_80237490(p); break;
                case 6: func_80237570(p); break;
                case 7: func_802375D4(p); break;
                case 8: func_80237638(p); break;
                }
            }
            p += 0x5C;
            i++;
            count = fragPoolCount;
        } while (i < (u32)count);
    }
    func_80247518();
}
