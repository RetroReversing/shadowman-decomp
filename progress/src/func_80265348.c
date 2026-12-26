typedef struct { s32 a, b, c; } Words3;
extern void updateWaterSurfaceEffects();
void func_8025368C(s32);
extern s32 D_20DEA4[];
extern f32 effectParticleIds;
extern f32 D_80075598[];
extern s32 triggeredStepper;
extern f32 D_8007BEB8[];

void func_80265348(void) {
    Words3 w;
    f32 sp20[3];
    f32 *p;
    f32 s0, s1, s2;
    Words3 *wp;

    *(Words3 *)&w = *(Words3 *)&D_20DEA4[0];
    updateWaterSurfaceEffects();
    if (D_8007BEB8[1] == 0.0f) {
        if (triggeredStepper != 0) {
            func_8025368C(triggeredStepper);
        }
        wp = &w;
        p = &D_80075598[1];
        s0 = *(f32 *)&wp->a;
        s1 = *(f32 *)&wp->b;
        s2 = *(f32 *)&wp->c;
        sp20[0] = s0 * p[0] + s1 * p[1] + s2 * p[2];
        sp20[1] = s0 * p[3] + s1 * p[4] + s2 * p[5];
        sp20[2] = s0 * p[6] + s1 * p[7] + s2 * p[8];
        D_8007BEB8[1] = effectParticleIds - (p[-3] + sp20[1]);
    }
}
