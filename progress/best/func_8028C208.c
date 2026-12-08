typedef struct { s32 a, b, c; } V3;
s32 func_80273868(void);
s32 func_80273BCC(void);
extern u8 *D_8006A4FC;
extern u8 *D_8007AFF8;
extern V3 D_8007B220;
void func_8028C208(void) {
    u32 flags;
    s32 m = -1;
    u32 k1=0x22088, k2=0xFFFEFFFF, k3=0x02000002;
    ((s16 *)D_8007AFF8)[0x22/2]=m;
    ((s16 *)D_8007AFF8)[0x16/2]=m;
    ((s16 *)D_8007AFF8)[0x1A/2]=m;
    do { ((s16 *)D_8007AFF8)[0x18/2]=m;
    ((u8 *)D_8007AFF8)[0x4F]=0;
    ((u16 *)D_8007AFF8)[0x90/2]=0;
    ((u16 *)D_8007AFF8)[0x92/2]=0;
    ((u16 *)D_8007AFF8)[0x94/2]=0;
    ((s32 *)D_8007AFF8)[0xBC/4]=0; } while (0);
    ((s32 *)D_8007AFF8)[0xB8/4]=0;
    ((u8 *)D_8007AFF8)[0x3C]=2;
    flags = ((((((u32 *)D_8007AFF8)[0x44/4])|k1)&k2&~0x10|k3|0x08000000)&0xFEFFFFFF)|4;
    ((u32 *)D_8007AFF8)[0x44/4]=flags;
    D_8007B220 = *(V3 *)(D_8006A4FC + 0x24);
    func_80273BCC(); func_80273868();
}
