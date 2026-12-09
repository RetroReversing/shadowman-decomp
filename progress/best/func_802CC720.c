typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0xC]; f32 unkC; f32 unk10; f32 unk14; f32 unk18; f32 unk1C; u8 pad20[8]; f32 unk28; } S75568;
void func_8023E724(void *, s32, V3 *, V3 *);
extern f32 D_8002D410;
extern f32 D_8002D414;
extern f32 D_8002D418;
extern f32 D_8002D41C;
extern s32 D_8002D420;
extern f32 D_80044E94;
extern s32 D_80052774;
extern f32 D_8005E6E8;
extern s32 D_80072BD0;
extern f32 D_80074BC0;
extern f32 D_800754F0;
extern u8 D_80075518[];
extern S75568 D_80075568;

#define sqrtf(v) __builtin_fabsf(v)
void func_802CC720(f32 arg0) {
    f32 len;
    s32 i;
    if (D_8002D420 & 4) {
        len = sqrtf(D_80075568.unkC * D_80075568.unkC + D_80075568.unk10 * D_80075568.unk10 + D_80075568.unk14 * D_80075568.unk14);
        D_80075568.unk1C -= D_80074BC0 * (arg0 * *(f32 *)0x218718) * D_8002D410;
        D_80044E94 += len * D_80074BC0 * arg0 * D_8002D414;
    }
    if (D_8002D420 & 8) {
        len = sqrtf(D_80075568.unkC * D_80075568.unkC + D_80075568.unk10 * D_80075568.unk10 + D_80075568.unk14 * D_80075568.unk14);
        D_80075568.unk1C += D_80074BC0 * (arg0 * *(f32 *)0x21871C) * D_8002D414;
        D_80044E94 -= len * D_80074BC0 * arg0 * D_8002D414;
    }
    if (D_8002D420 & 1) {
        V3 in;
        V3 out;
        D_800754F0 = D_8005E6E8 - D_80075568.unk28 + *(f32 *)0x218720;
        in.x = in.y = in.z = 0.0f;
        func_8023E724(D_80075518, D_80072BD0, &in, &out);
        if (out.y < D_8005E6E8 - *(f32 *)0x218724) {
            if (D_80075568.unk18 < *(f32 *)0x218728) {
                D_80075568.unk18 += D_80074BC0 * (arg0 * *(f32 *)0x21872C) * D_8002D418;
            }
        }
    }
    if (D_8002D420 & 2) {
        if (D_80075568.unk18 > *(f32 *)0x218730) {
            D_80075568.unk18 -= D_80074BC0 * (arg0 * *(f32 *)0x218734) * D_8002D41C;
        }
    }
    for (i = 0; i < D_80052774; i++) {
        D_80044E94 -= D_80044E94 * *(f32 *)0x218738;
    }
}
