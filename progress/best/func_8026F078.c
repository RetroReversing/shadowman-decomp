typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x3C]; u8 unk3C; u8 pad3D[3]; u8 unk40; u8 pad41[3]; s32 unk44; s32 unk48; u8 pad4C[8]; u8 unk54; u8 pad55[0x17]; f32 unk6C; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern f32 func_80272260(void);
extern void func_802776D8(s32);
extern void func_8026FCC4(Vec, Vec, f32);
extern Weapon D_212078[];
extern Camera *D_8006A4FC;
extern Vec D_80075568[];
extern Vec D_8007AFC0;
extern Vec D_8007AFD0;
extern Actor *D_8007AFF8;
extern f32 D_8007B008[];
extern f32 D_8007B010;
extern f32 D_8007B0A4;

s32 func_8026F078(s8 arg0) {
    f32 d;

    if (!(D_8007AFF8->unk48 & 0x1000)) {
        D_8007AFF8->unk44 |= 0x80000000;
        D_8007B0A4 = D_8007AFF8->unk6C;
        if (D_8007AFF8->unk6C == 0.0f) {
            D_8007AFF8->unk44 &= ~0x400;
            D_8007AFF8->unk6C = *(f32 *)0x213EBC;
            return 0;
        }
        d = func_80272260();
        if (D_8007B0A4 > 0.0f || d < D_8007B008[1] || D_8007B010 < d) {
            Actor *a;
            D_8007AFF8->unk44 &= 0x7FFFFFFF;
            func_802776D8(arg0 & 0xFF);
            a = D_8007AFF8;
            a->unk3C = 2;
            a->unk6C = *(f32 *)0x213EC0;
            a->unk44 &= ~0x400;
            a = D_8007AFF8;
            D_8007AFF8->unk54 = 0xA;
            return 1;
        }
        D_8007AFD0.x = D_80075568[3].x;
        D_8007AFD0.y = D_80075568[3].y + *(f32 *)0x213EC4;
        D_8007AFD0.z = D_80075568[3].z;
        D_8007AFC0.x = D_8006A4FC->pos.x;
        D_8007AFC0.y = D_8006A4FC->pos.y + D_212078[D_8007AFF8->unk40].unk30 + *(f32 *)0x213EC8;
        D_8007AFC0.z = D_8006A4FC->pos.z;
        func_8026FCC4(D_8007AFC0, D_8007AFD0, *(f32 *)0x213ECC);
    }
    return 0;
}
