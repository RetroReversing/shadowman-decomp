void memsetBytes(void *, s32, s32);
void func_80116410(void);
extern s32 osTvType;
typedef struct {
    s16 unk0;
    s16 unk2;
    u32 unk4;
    s32 *unk8;
    s32 unkC;
    u8 pad10[0x20];
} Rec_80027720;
extern Rec_80027720 viContexts[2];
extern Rec_80027720 *viNextCtx;
extern Rec_80027720 *viCurCtx;
extern s32 viTimingNtsc[];
extern s32 viTimingPal[];
extern s32 viTimingMpal[];
extern volatile u32 D_A4400000;
/* Clears the VI context pair, selects the timing table for the console TV type, starts the first context, waits for the scanline to pass 10, and calls the VI setup routine. */ /* Clears the VI context pair, selects the timing table for the console TV type, starts the first context, waits for the scanline to pass 10, and calls the VI setup routine. */ void initViManager(void) {
    Rec_80027720 *ctx;
    s32 tvType;

    memsetBytes(viContexts, 0, 0x60);
    tvType = osTvType;
    viCurCtx = &viContexts[1];
    viContexts[1].unk2 = 1;
    viContexts[0].unk2 = 1;
    viNextCtx = &viContexts[0];
    viContexts[1].unk4 = 0x80000000;
    viContexts[0].unk4 = 0x80000000;
    if (tvType == 0) {
        viContexts[1].unk8 = viTimingPal;
    } else if (tvType == 2) {
        viContexts[1].unk8 = viTimingMpal;
    } else {
        viContexts[1].unk8 = viTimingNtsc;
    }
    ctx = viCurCtx;
    ctx->unk0 = 0x20;
    ctx->unkC = ctx->unk8[1];
    while (*(volatile u32 *)0xA4400010 > 10) {
    }
    *(volatile u32 *)0xA4400000 = 0;
    func_80116410();
}
