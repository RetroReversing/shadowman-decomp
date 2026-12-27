typedef struct { s32 x, y, z; } IntVec3;
typedef struct {
    u8 pad_00[0x18];
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    IntVec3 pos;
    f32 unk_30;
    f32 mtx[12];
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    u8 unk_70;
    u8 pad_71[0xF];
    s32 unk_80;
    u8 pad_84[0xC];
} EffectDraw;
typedef struct {
    IntVec3 pos;
    f32 unk_0C;
    u8 pad_10[0x14];
    f32 unk_24;
    u8 pad_28[0x24];
    f32 unk_4C;
    u8 pad_50[4];
    f32 unk_54;
    s32 unk_58;
    u8 pad_5C[0x10];
    s32 unk_6C;
    u8 pad_70[2];
    u8 unk_72;
} EffectObj;
typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} EffectTableEntry;
typedef struct {
    s32 unk_0;
    f32 unk_4;
} EffectTime;
void buildRotationMatrix(f32 *, f32 *);
void setEntryFillValue(u8, u8, u8, u8);
void drawEffectObject(EffectDraw *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, s32);
extern EffectTableEntry effectPartTexTable[];
extern EffectTime D_8007DB88;

/* Draws one effect part: advances its fade timer, then draws it with a fade-based or color-based pass depending on its flags. */
void drawEffectPart(EffectObj *effect)
{
    EffectDraw draw;
    f32 age;
    f32 age2;
    f32 age3;
    f32 ageLimit;
    f32 ageLimit2;
    f32 ageLimit3;

    effect->unk_54 -= D_8007DB88.unk_4;
    if (effect->unk_54 <= 0.0f) {
        effect->unk_54 = 0.0f;
    }
    draw.unk_80 = effectGetHandle(effectPartTexTable[effect->unk_6C].unk_8);
    if (draw.unk_80 != 0) {
        draw.pos = effect->pos;
        draw.unk_18 = draw.unk_1C = draw.unk_20 = 0.0f;
        draw.unk_30 = effect->unk_4C;
        draw.unk_70 = 0xFF;
        draw.unk_64 = effectSampleTexture(effect->unk_6C, effect->unk_58);
        draw.unk_68 = draw.unk_6C = 0;
        {
            u32 first;
            age = effect->unk_0C;
            ageLimit = *(f32 *)0x215FB0;
            if (!(ageLimit <= age)) {
                first = (s32)age;
            } else {
                first = (s32)(age - ageLimit) | 0x80000000;
            }
            draw.unk_70 = first;
        }
        buildRotationMatrix(&effect->unk_24, draw.mtx);
        if (!(effect->unk_72 & 2)) {
            u32 alpha;
            age2 = effect->unk_0C;
            ageLimit2 = *(f32 *)0x215FB4;
            {
                u32 t;
                if (!(ageLimit2 <= age2)) {
                    t = (s32)age2;
                } else {
                    t = (s32)(age2 - ageLimit2) | 0x80000000;
                }
                alpha = t;
            }
            draw.unk_70 = ((u8 *)&alpha)[3];
            drawEffectObject(&draw, 2, 6, 0);
        } else {
            u32 color;
            age3 = effect->unk_0C;
            ageLimit3 = *(f32 *)0x215FB8;
            {
                u32 t;
                if (!(ageLimit3 <= age3)) {
                    t = (s32)age3;
                } else {
                    t = (s32)(age3 - ageLimit3);
                    t |= 0x80000000;
                }
                color = t;
            }
            setEntryFillValue(((u8 *)&color)[3], ((u8 *)&color)[3], ((u8 *)&color)[3], ((u8 *)&color)[3]);
            drawEffectObject(&draw, 6, 0x46, 0);
        }
    }
}
