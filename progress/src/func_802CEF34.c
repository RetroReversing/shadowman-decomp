extern struct { s32 a; f32 b; f32 c; } D_80045680;
extern short effectMatrices;
extern int D_80075548;
s32 queueEffectRequest();
s32 func_80266BA4();
extern char D_2C1034[];
extern s32 gInputPressed;
extern s32 gPointBuckets;
extern s32 D_80045678;
extern s32 D_8004567C;
extern s32 D_8005EA0C;
extern void *D_80075510;
extern char levelTarget[];
extern s32 D_800755F8;
extern u8 objectUpdatesPaused;

void func_802CEF34(void) {
    s32 var_a2;
    s32 var_v0_1;
    s32 var_v0_2;
    char *s0;

    if ((gInputPressed & 0x100) && (objectUpdatesPaused == 0) && (*(s16 *)((s0 = (char *)&effectMatrices) + 4) != 0x81)) {
        D_80045678 = 0;
        if (D_800755F8 == 0) {
            D_8004567C = 0x1F7;
            D_80045680.a = 0;
            D_80045680.b = *(f32 *)0x21885C;
            D_80045680.c = *(f32 *)0x218860;
            func_80266BA4(((struct { s32 m; } *)((s32 **)gPointBuckets)[D_8005EA0C])->m, 2, D_2C1034);
        }
        if (D_80045678 != 0) {
            queueEffectRequest(levelTarget, s0, 0x81, 0xA, 0x28, 2);
            effectMatrices = -1;
            *(s16 *)((char *)D_80075510 + 0x16) = 1;
            return;
        }
        if (*(u16 *)((char *)(*(s16 *)(s0 + 4) * 0x38 + *(s32 *)(s0 + 0x30)) + 4) & 4) {
            var_v0_1 = 0x14;
            var_a2 = 0xC4;
          queueEffectRequest(levelTarget, s0, var_a2, 0xA, var_v0_1, 0);
        } else {
            var_a2 = 0x102;
            var_v0_2 = 0x1E;
          queueEffectRequest(levelTarget, s0, var_a2, 0xA, var_v0_2, 0);
        }
    }
}
