#define FLD(p, o) (*(f32 *)((u8 *)(p) + (o)))

typedef struct {
    u8 pad00[4];
    s16 mode;
    u8 pad06[0x3E];
    u8 *obj;
} S_D_80075518;

extern s32 gInputFlags;
extern f32 D_8002D410;
extern f32 D_8002D414;
extern f32 gFragVelocityScale;
extern S_D_80075518 effectMatrices;
extern s32 effectTarget;
void func_802C392C(void);

void updateEffectAnchorMotion(f32 arg0) {
    f32 t, k;
    s32 flags;
    u8 *g;

    func_802C392C();
    flags = gInputFlags;
    if (flags & 0x20) {
        return;
    }
    if (flags & 4) {
        g = (u8 *)&effectTarget;
        FLD(g, 0x1C) -= ((2.0f * gFragVelocityScale) * arg0) * D_8002D410;
        if (effectMatrices.mode == 4) {
            t = *(f32 *)0x2183EC;
            FLD(effectMatrices.obj, 0x1C) += (*(f32 *)0x2183E8 - FLD(effectMatrices.obj, 0x1C)) * t;
            k = *(f32 *)0x2183F0;
            FLD(effectMatrices.obj, 0xA8) += (k - FLD(effectMatrices.obj, 0xA8)) * t;
            FLD(effectMatrices.obj, 0x78) += (k - FLD(effectMatrices.obj, 0x78)) * t;
            k -= FLD(effectMatrices.obj, 0x48);
            k *= t;
            FLD(effectMatrices.obj, 0x48) += k;
            FLD(effectMatrices.obj, 0x108) += (*(f32 *)0x2183F4 - FLD(effectMatrices.obj, 0x108)) * t;
        }
    } else if (flags & 8) {
        g = (u8 *)&effectTarget;
        FLD(g, 0x1C) += ((2.0f * gFragVelocityScale) * arg0) * D_8002D414;
        if (effectMatrices.mode == 4) {
            t = *(f32 *)0x2183FC;
            FLD(effectMatrices.obj, 0x1C) += (*(f32 *)0x2183F8 - FLD(effectMatrices.obj, 0x1C)) * t;
            k = *(f32 *)0x218400;
            FLD(effectMatrices.obj, 0xA8) += (k - FLD(effectMatrices.obj, 0xA8)) * t;
            FLD(effectMatrices.obj, 0x78) += (k - FLD(effectMatrices.obj, 0x78)) * t;
            k -= FLD(effectMatrices.obj, 0x48);
            k *= t;
            FLD(effectMatrices.obj, 0x48) += k;
            FLD(effectMatrices.obj, 0x108) += (*(f32 *)0x218404 - FLD(effectMatrices.obj, 0x108)) * t;
        }
    } else {
        k = *(f32 *)0x218408;
        FLD(effectMatrices.obj, 0x1C) += (-FLD(effectMatrices.obj, 0x1C)) * k;
        FLD(effectMatrices.obj, 0xA8) += (-FLD(effectMatrices.obj, 0xA8)) * k;
        FLD(effectMatrices.obj, 0x78) += (-FLD(effectMatrices.obj, 0x78)) * k;
        FLD(effectMatrices.obj, 0x48) += (-FLD(effectMatrices.obj, 0x48)) * k;
        FLD(effectMatrices.obj, 0x108) += (-FLD(effectMatrices.obj, 0x108)) * k;
    }
}
