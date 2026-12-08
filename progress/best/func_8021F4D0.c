typedef struct { u32 w0; u32 w1; } GfxF1FC;
#define GCMD(pkt, a, b) { GfxF1FC *_g = (GfxF1FC *)(pkt); _g->w0 = (a); _g->w1 = (b); }

s32 func_8011365C(s32 *, s32, s32 *, GfxF1FC **);
s32 func_8021D4C0(void);
GfxF1FC *func_8021E344(s32);
GfxF1FC *func_8021E3F0(GfxF1FC *, s32, s32, s32, s32, s32);
GfxF1FC *func_8021F1FC(GfxF1FC *, void *);
GfxF1FC *func_8021F43C(GfxF1FC *, void *);
extern GfxF1FC *D_80056998;
extern void *D_80058E04;
extern s32 D_80058E08;
extern s32 D_80058E0C;
extern s32 D_80058E10;
extern s32 D_80058E60;
extern s32 D_80058EA8;

void func_8021F4D0(void)
{
    s32 temp_v0;
    s32 var_s2;
    GfxF1FC *gdl;
    GfxF1FC *old;
    void *var_s1;

    if (D_80058E08 != 0) {
        temp_v0 = func_8021D4C0();
        if (temp_v0 != 0) {
            gdl = func_8021E344(D_80058E10 + (D_80058E0C + 4));
            if (gdl != NULL) {
                old = D_80056998;
                old->w1 = (u32) gdl;
                D_80056998 = old + 1;
                old->w0 = 0xDE000000;
                GCMD(gdl++, 0xE200001C, 0x504A50);
                var_s2 = 2;
                func_8011365C(&D_80058EA8, temp_v0, (s32 *) old, &D_80056998);
                GCMD(gdl++, 0xDA380000, temp_v0);
                var_s1 = D_80058E04;
                D_80058E60 = 0;
                if (var_s1 != NULL) {
                    do {
                        gdl = func_8021E3F0(gdl, 3, 0, *(s32 *)((s8 *)var_s1 + 0xC), (s32)*(u8 *)((s8 *)var_s1 + 4), (s32)*(u8 *)((s8 *)var_s1 + 5));
                        if (var_s2 == 2) {
                            if (*(u16 *)var_s1 & 2) {
                                gdl = func_8021F43C(gdl, var_s1);
                            }
                            if (*(u16 *)var_s1 & 1) {
                                GCMD(gdl++, 0xE7000000, 0);
                                var_s2 = 1;
                                GCMD(gdl++, 0xE3000C00, 0x80000);
                                GCMD(gdl++, 0xE2001D00, 0);
                                GCMD(gdl++, 0xFC121824, 0xFF33FFFF);
                                gdl = func_8021F1FC(gdl, var_s1);
                            }
                        } else {
                            if (*(u16 *)var_s1 & 1) {
                                gdl = func_8021F1FC(gdl, var_s1);
                            }
                            if (*(u16 *)var_s1 & 2) {
                                var_s2 = 2;
                                GCMD(gdl++, 0xE7000000, 0);
                                GCMD(gdl++, 0xFC119623, 0xFF2FFFFF);
                                GCMD(gdl++, 0xE3000C00, 0);
                                GCMD(gdl++, 0xE2001D00, 4);
                                gdl = func_8021F43C(gdl, var_s1);
                            }
                        }
                        var_s1 = *(void **)((s8 *)var_s1 + 8);
                    } while (var_s1 != NULL);
                }
                if (var_s2 == 1) {
                    GCMD(gdl++, 0xE7000000, 0);
                    GCMD(gdl++, 0xFC119623, 0xFF2FFFFF);
                    GCMD(gdl++, 0xE3000C00, 0);
                    GCMD(gdl++, 0xE2001D00, 4);
                }
                if (D_80058E60 != 0) {
                    GCMD(gdl++, 0xD8380002, 0x40);
                }
                GCMD(gdl++, 0xD8380002, 0x40);
                GCMD(gdl++, 0xDF000000, 0);
            }
        }
    }
}
