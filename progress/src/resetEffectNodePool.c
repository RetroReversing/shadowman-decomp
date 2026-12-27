typedef struct Node802B7270 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[8];
    s8 unk14;
    s8 unk15;
    s8 unk16;
    s8 unk17;
    s8 unk18;
    s8 unk19;
    u8 pad1A[2];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    struct Node802B7270 *next;
    u8 pad2C[4];
} Node802B7270;

Node802B7270 *allocZeroedBlock(s32, s32, s32);
void func_802BA2D4(void);
extern Node802B7270 *gEffectPool;
extern Node802B7270 *D_8007BD84;
extern s32 gEffectListHead;

/* Clears the effect list head and allocates the effect node pool (50 nodes of 0x30 bytes).
   Each node is zeroed and linked to the next one; the last node ends the list. */
void resetEffectNodePool(void) {
    u32 i;

    gEffectListHead = 0;
    gEffectPool = D_8007BD84 = allocZeroedBlock(0x960, 2, 0);
    for (i = 0; i < 0x31; i++) {
        D_8007BD84[i].next = &D_8007BD84[i + 1];
        D_8007BD84[i].unk0 = 0;
        D_8007BD84[i].unk8 = 0;
        D_8007BD84[i].unk14 = 0;
        D_8007BD84[i].unk15 = 0;
        D_8007BD84[i].unk1C = 0;
        D_8007BD84[i].unk20 = 0;
        D_8007BD84[i].unk24 = 0;
        D_8007BD84[i].unk16 = 0;
        D_8007BD84[i].unk17 = 0;
        D_8007BD84[i].unk18 = 0;
        D_8007BD84[i].unk19 = 0;
    }
    D_8007BD84[i].next = 0;
    func_802BA2D4();
}
