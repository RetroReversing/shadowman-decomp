typedef struct { u8 pad0[0xA]; u8 id; u8 padB[5]; } Mgr_Node;
typedef struct { u16 a; u8 b; u8 c; } Mgr_Slot;
typedef struct { u8 pad[0x1C]; } Mgr_Entry;
typedef struct {
    u8 pad0[0x2C];
    u8 q0[0x18];
    u32 msgs0[0x21];
    u8 padC8[0x928 - 0xC8];
    Mgr_Node nodes[0x90];
    u8 q1[0x18];
    u32 msgs1[8];
    u8 q2[0x18];
    u32 msgs2[8];
    Mgr_Entry entries[8];
    s32 list[2];
    u8 buf[0x200];
    Mgr_Slot slots[0x1F];
    s32 unk15FC;
    u16 unk1600;
    u16 unk1602;
    s32 unk1604;
    void *unk1608;
    void *unk160C;
    s32 unk1610;
    u16 unk1614;
    u16 unk1616;
} Mgr;

void func_80106490(void *, s32, s32);
void func_801062CC(void *, void *, s32);
void func_80107120(void);
void listAppend(void *, void *);
void tlbSetEntry(s32, s32, s32, s32, s32, s32);
void func_80116EB0(void *, void *, s32);
void func_80118370(u32, u32);
void func_80118410(u32, u32);
void osCreateMesgQueue(void *, void *, s32);
void osWritebackDCacheAll(void);
extern u32 D_80000318;
extern Mgr gDmaManager;
extern u8 D_B1DEFBE0[];
extern u8 D_B1ECF9D0[];

/* Resets the DMA manager: clears its state, sets up message queues and the ROM buffer, and maps the buffer into the TLB when enough RAM is present. */ void initDmaManager(void) {
    u32 i;

    func_80106490(&gDmaManager, 0, sizeof(Mgr));
    func_80106490(gDmaManager.buf, 0xFF, 0x200);
    func_80106490(gDmaManager.nodes, 0xFF, 0x900);
    for (i = 0; i < 0x1F; i++) {
        gDmaManager.slots[i].a = 0xFFFF;
        gDmaManager.slots[i].b = 0xFF;
        gDmaManager.slots[i].c = 0xFF;
    }
    gDmaManager.list[1] = 0;
    gDmaManager.list[0] = 0;
    for (i = 0; i < 0x90; i++) {
        listAppend(gDmaManager.list, &gDmaManager.nodes[i]);
        gDmaManager.nodes[i].id = i;
    }
    osCreateMesgQueue(gDmaManager.q0, gDmaManager.msgs0, 0x21);
    osCreateMesgQueue(gDmaManager.q1, gDmaManager.msgs1, 8);
    osCreateMesgQueue(gDmaManager.q2, gDmaManager.msgs2, 8);
    gDmaManager.unk1600 = 0x200;
    gDmaManager.unk1608 = D_B1DEFBE0;
    gDmaManager.unk1602 = ((u32)D_B1ECF9D0 - (u32)D_B1DEFBE0 - 1) >> 12;
    gDmaManager.unk160C = gDmaManager.buf;
    gDmaManager.unk1604 = 0;
    gDmaManager.unk15FC = 0;
    if (D_80000318 > 0x5FFFFF) {
        func_801062CC(D_B1DEFBE0, (void *)0x80600000, gDmaManager.unk1602 << 12);
        tlbSetEntry(0, 0x1FE000, 0x200000, 0x600000, -1, 7);
        gDmaManager.unk1614 = 1;
    }
    osWritebackDCacheAll();
    func_80118370(0x80000000, 0x800000);
    func_80118410(0x80000000, 0x800000);
    for (i = 0; i < 8; i++) {
        func_80116EB0(gDmaManager.q1, &gDmaManager.entries[i], 1);
    }
    func_80107120();
}
