typedef struct { s32 x, y, z; } Words3_802A1DE0;
typedef struct {
    u8 pad_00[0x18];
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    Words3_802A1DE0 pos;
    f32 unk_30;
    f32 mtx[12];
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    u8 unk_70;
    u8 pad_71[0xF];
    s32 unk_80;
    u8 pad_84[0xC];
} Rec_802A1DE0;
typedef struct {
    Words3_802A1DE0 pos;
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
} Obj_802A1DE0;
typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} Entry_802A1DE0;
typedef struct {
    s32 unk_0;
    f32 unk_4;
} Time_802A1DE0;
void buildRotationMatrix(f32 *, f32 *);
void func_8025DCDC(u8, u8, u8, u8);
void drawEffectObject(Rec_802A1DE0 *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, s32);
extern Entry_802A1DE0 effectPartTexTable[];
extern Time_802A1DE0 D_8007DB88;

void drawEffectPart(Obj_802A1DE0 *obj)
{
    Rec_802A1DE0 rec;
    f32 x_1;
    f32 x_2;
    f32 x_3;
    f32 limit_1;
    f32 limit_2;
    f32 limit_3;

    obj->unk_54 -= D_8007DB88.unk_4;
    if (obj->unk_54 <= 0.0f) {
        obj->unk_54 = 0.0f;
    }
    rec.unk_80 = effectGetHandle(effectPartTexTable[obj->unk_6C].unk_8);
    if (rec.unk_80 != 0) {
        rec.pos = obj->pos;
        rec.unk_18 = rec.unk_1C = rec.unk_20 = 0.0f;
        rec.unk_30 = obj->unk_4C;
        rec.unk_70 = 0xFF;
        rec.unk_64 = effectSampleTexture(obj->unk_6C, obj->unk_58);
        rec.unk_68 = rec.unk_6C = 0;
        {
            u32 first;
            x_1 = obj->unk_0C;
            limit_1 = *(f32 *)0x215FB0;
            if (!(limit_1 <= x_1)) {
                first = (s32)x_1;
            } else {
                first = (s32)(x_1 - limit_1) | 0x80000000;
            }
            rec.unk_70 = first;
        }
        buildRotationMatrix(&obj->unk_24, rec.mtx);
        if (!(obj->unk_72 & 2)) {
            u32 alpha;
            x_2 = obj->unk_0C;
            limit_2 = *(f32 *)0x215FB4;
            {
                u32 t;
                if (!(limit_2 <= x_2)) {
                    t = (s32)x_2;
                } else {
                    t = (s32)(x_2 - limit_2) | 0x80000000;
                }
                alpha = t;
            }
            rec.unk_70 = ((u8 *)&alpha)[3];
            drawEffectObject(&rec, 2, 6, 0);
        } else {
            u32 color;
            x_3 = obj->unk_0C;
            limit_3 = *(f32 *)0x215FB8;
            {
                u32 t;
                if (!(limit_3 <= x_3)) {
                    t = (s32)x_3;
                } else {
                    t = (s32)(x_3 - limit_3);
                    t |= 0x80000000;
                }
                color = t;
            }
            func_8025DCDC(((u8 *)&color)[3], ((u8 *)&color)[3], ((u8 *)&color)[3], ((u8 *)&color)[3]);
            drawEffectObject(&rec, 6, 0x46, 0);
        }
    }
}

