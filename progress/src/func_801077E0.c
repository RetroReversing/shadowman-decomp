extern void osUnmapTLB(s32);
s32 func_80107900(s32, s32, s32, s32, s32);
s32 tlbSetEntry(s32, s32, s32, s32, s32, s32);
s32 func_80107908(void);
s32 func_80107A60(s32, s32);
extern char gDmaManager[];
extern char D_80080000[];

void func_801077E0(u8 *arg0) {
    u8 *e_1;
    u8 *e_2;
    u8 *e_3;
    u8 *e_4;

    if (arg0[0xB] == 0xFF) {
        return;
    }
    if (*(u16 *)(arg0 + 8) & 1) {
        e_1 = (u8 *)gDmaManager + arg0[0xB] * 4;
        e_1[0x1583] = 0xFF;
        e_2 = (u8 *)gDmaManager + arg0[0xB] * 4;
        if (e_2[0x1582] == 0xFF) {
            u8 *e_a1;
            osUnmapTLB(arg0[0xB]);
            e_a1 = (u8 *)gDmaManager + arg0[0xB] * 4;
            *(u16 *)(e_a1 + 0x1580) = 0xFFFF;
        } else {
            tlbSetEntry(arg0[0xB], 0, *(u16 *)(e_2 + 0x1580) << 12,
                          ((s32)D_80080000 & 0x3FFFFFF) + (e_2[0x1582] << 12), -1, 7);
        }
    } else {
        e_3 = (u8 *)gDmaManager + arg0[0xB] * 4;
        e_3[0x1582] = 0xFF;
        e_4 = (u8 *)gDmaManager + arg0[0xB] * 4;
        if (e_4[0x1583] == 0xFF) {
            u8 *e_a2;
            osUnmapTLB(arg0[0xB]);
            e_a2 = (u8 *)gDmaManager + arg0[0xB] * 4;
            *(u16 *)(e_a2 + 0x1580) = 0xFFFF;
        } else {
            tlbSetEntry(arg0[0xB], 0, *(u16 *)(e_4 + 0x1580) << 12, -1,
                          ((s32)D_80080000 & 0x3FFFFFF) + (e_4[0x1583] << 12), 7);
        }
    }
    arg0[0xB] = 0xFF;
}
