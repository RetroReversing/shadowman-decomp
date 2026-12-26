s32 func_80107D8C(s32, s32, s32, s32);
s32 waitPiDmaDone();
s32 func_8022B090();
s32 requestDmaSync(s32 *);
s32 layoutScreenRect(s32 *, f32, f32, f32, f32, f32, f32);
s32 queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);
s32 func_80246F50();
extern s32 D_2D6340;
extern s32 D_8002C0F0;
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s8 D_8002C1BC;
extern s32 D_8002DBD4;
extern s32 D_8002DBE4;
extern s32 D_80030C74;
extern s32 D_80044E84;
extern s32 D_80044E88;
extern s32 D_800458F0;
extern s8 D_80045C48;
extern s32 D_80045C4C;
extern s32 D_80045F80;
extern s32 D_8004AEB4;
extern u16 D_8004DF18;
extern s32 *D_80052778;
extern s32 D_8006A504;
extern s32 D_800752D0;
extern s32 D_800753E4;
extern void *D_80075510;
extern s32 effectMatrices;
extern s32 levelTarget;
extern s8 D_800755D9;
extern s32 effectTargetTravel;
extern s32 D_8007BE68;
extern s32 D_8007BEB8;
extern s8 D_8007BF40;
extern s32 D_8007BF48;
extern s32 D_8007C140;
extern s32 D_8007C300;
extern s32 D_8007C304;
extern s32 D_8007C308;
extern s32 D_8007C30C;
extern s32 D_8007C310;
extern s32 D_8007C314;
extern u8 D_8007DC04;
extern s32 gMenuState;

/* Resets the effect and camera-related state at level start: clears the effect slots, requests the default effect spawns, reinitialises the fade/clip block, and marks the menu state as ready. */ s32 resetLevelEffects(void) {
    void *effectSlot;
    s32 temp;
    u16 temp_u16;
    s32 *v0;
    u32 a0;
    s32 a2;

    if (D_800752D0 != 0) {
        D_800752D0 = 0;
        D_800753E4 = 0;
        D_80030C74 = 1;
    }
    D_80045F80 = 0;
    D_8007C30C = 0;
    D_8007C310 = 0;
    D_8007C314 = 0;
    D_8007C300 = 0;
    D_8007C304 = 0;
    D_8007C308 = 0;
    (*(s32 *)((s8 *)&D_8007BE68 + 0)) = 0;
    (*(s32 *)((s8 *)&D_8007BE68 + 4)) = 0;
    (*(s32 *)((s8 *)&D_8007BE68 + 8)) = 0;
    (*(s32 *)((s8 *)&D_8007BEB8 + 0)) = 0;
    (*(s32 *)((s8 *)&D_8007BEB8 + 4)) = 0;
    (*(s32 *)((s8 *)&D_8007BEB8 + 8)) = 0;
    (*(s32 *)((s8 *)&effectTargetTravel + 0)) = 0;
    (*(s32 *)((s8 *)&effectTargetTravel + 4)) = 0;
    (*(s32 *)((s8 *)&effectTargetTravel + 8)) = 0;
    D_8006A504 = 0;
    v0 = D_80052778;
    a2 = *(volatile s32 *)&D_800753E4;
    (*(s32 **)((s8 *)&D_8007BF48 + 0)) = v0;
    a0 = *(s8 *)&D_800755D9;
    (*(s32 *)((s8 *)&D_8007BF48 + 8)) = a0;
    temp_u16 = *(volatile u16 *)&D_8004DF18;
    (*(s32 *)((s8 *)&D_8007BF48 + 0xC)) = (s32)(s16)temp_u16;
    (*(s32 *)((s8 *)&D_8007BF48 + 4)) = a2;
    if ((D_8002DBD4 != -1) && (D_8002DBD4 != 0x1D)) {
        D_80044E84 = D_8002DBD4;
    }
    if ((D_8002DBE4 != -1) && (D_8002DBE4 != 0x1D)) {
        D_80044E88 = D_8002DBE4;
    }
    func_80246F50(-1, 0);
    func_80246F50(-1, 1);
    queueEffectRequest(&levelTarget, &effectMatrices, -1, 0xA, 0, 0);
    queueEffectRequest(&levelTarget, &effectMatrices, -1, 0xA, 0, 1);
    layoutScreenRect(&D_8007C140, 0.0f, 0.0f, (f32) gfxClipWidth, (f32) gfxClipHeight, (*(f32 *)((s8 *)&D_8002C0F0 + 4)), *(f32 *)0x218A48);
    effectSlot = (void *)((s8 *)&D_8007C140 - 0x1E8);
    (*(s16 *)((s8 *)D_80075510 + 0x16)) = 1;
    (*(s8 *)((s8 *)effectSlot + 0x388)) = 1;
    (*(s32 *)((s8 *)effectSlot + 0x340)) = 0;
    (*(s32 *)((s8 *)effectSlot + 0x344)) = 0;
    (*(s32 *)((s8 *)effectSlot + 0x370)) = 0;
    (*(s32 *)((s8 *)effectSlot + 0x348)) = 0;
    (*(s32 *)((s8 *)effectSlot + 0x34C)) = 0;
    (*(s32 *)((s8 *)effectSlot + 0x350)) = 0;
    (*(s32 *)((s8 *)effectSlot + 0x358)) = 0;
    (*(s32 *)((s8 *)effectSlot + 0x378)) = 0;
    (*(s32 *)((s8 *)effectSlot + 0x380)) = 0;
    (*(s8 *)((s8 *)effectSlot + 0x389)) = 0;
    (*(s32 *)((s8 *)effectSlot + 0x384)) = -1;
    (*(s32 *)((s8 *)effectSlot + 0x36C)) = (s32) ((*(s32 *)((s8 *)effectSlot + 4)) + 4);
    waitPiDmaDone();
    temp = (s16) *(volatile u16 *) &D_8004DF18;
    if ((temp != 0xF) && ((s16) *(volatile u16 *) &D_8004DF18 != 0x10) && (D_8007DC04 != 5)) {
        func_80107D8C(0x28, -1, 1, 0x7F);
    }
    D_80045C48 = 0;
    D_80045C4C = 0;
    D_800458F0 = 1;
    D_8002C1BC = 1;
    D_80052778 = &D_2D6340;
    D_8007BF40 = 0;
    D_8004AEB4 = 0;
    requestDmaSync(&gMenuState);
    func_8022B090();
    return 1;
}
