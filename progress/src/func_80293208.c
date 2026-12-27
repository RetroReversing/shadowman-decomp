#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct { f32 x,y,z; } Vec93208;
typedef struct { s32 a, b, c, d; Vec93208 v0, v1, v2; u8 flag; Vec93208 v3; s32 cnt; } Rec660;
typedef struct { s16 x, y, z, f; s16 s, t; s32 c; } Vtx16;
typedef struct { u8 pad[0x14]; u8 w; u8 h; } Tex93208;
typedef struct { s32 life; f32 speed; Vec93208 pos; } Part93208;
typedef struct { f32 b0; f32 b4; s32 b8; } S2B0;
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

extern float D_8007B2C0;
#define D_8007B2C4 (((f32 *)&D_8007B2C0)[1])
extern float D_8007B2B4;
extern int D_8007B2B8;
extern float D_8007B2B0;
#define D_8007B2C8 (((f32 *)&D_8007B2C0)[2])
extern float D_8007B3C0;
#define D_8007B3C4 (((f32 *)&D_8007B3C0)[1])
#define D_8007B3C8 (((f32 *)&D_8007B3C0)[2])
#define D_8007B352 (((u8 *)&gEffectTint)[2])
#define D_8007B353 (((u8 *)&gEffectTint)[3])
extern unsigned char gEffectTint;
#define D_8007B351 (((u8 *)&gEffectTint)[1])
extern unsigned char D_8007B37F;
extern unsigned char D_8007B37B;
extern unsigned char D_8007B377;
#define D_8007B373 (((u8 *)&gEffectGlowColors)[3])
#define D_8007B372 (((u8 *)&gEffectGlowColors)[2])
extern unsigned char gEffectGlowColors;
#define D_8007B371 (((u8 *)&gEffectGlowColors)[1])
s32 playPositionalSound();
s32 stopSoundHandle();
s32 randomInt();
f32 sinRadians(f32);                             /* extern */
s32 memsetBytes();
s16 *allocTrailVertices();
s32 allocEffectSlot();
s32 spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, void *); /* extern */
s32 mtxFromAngles();
s32 transformVec3ByMatrix();
s32 transformPointByMatrix();
s32 getOverlayStateWord();
s32 evalBSplineCurve();
void *effectGetHandle();
extern void *gGlowEffectHandle;
extern s32 gPointBuckets;
extern f32 D_80036968;
extern f32 D_80036980;
extern char D_80036A88[];
extern char splashVelocity[];
extern void *stepHeightState;
extern char animSlotIndices[];
extern char stepperSoundOrigin[];
extern char D_80075598[];
extern s32 D_8007B2CC;
extern void *D_8007B2D0;
extern s32 D_8007B2D4;
extern s32 D_8007B2D8;
extern char D_8007B2E0[];
extern char D_8007B310[];
extern s32 D_8007B388;
extern char D_8007B3CC[];
extern f32 D_8007B450;
extern f32 D_8007B550;
extern char D_8007B660[];
extern s32 D_8007B930;
extern char D_8007BA28[];

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x110, 0x114, 0x118, 0x11c, 0x120, 0x124, 0x128, 0x12c, 0x130, 0x134, 0x140, 0x144, 0x148, 0x14c], gap at: 0x138. */
#define sp30 pts[0].x
#define sp34 pts[0].y
#define sp38 pts[0].z
#define sp3C pts[1].x
#define sp90 end.x
#define sp94 end.y
#define sp98 end.z
#define spA0 tri[0].x
#define spA4 tri[0].y
#define spA8 tri[0].z
#define spAC tri[1].x
#define spB0 tri[1].y
#define spB4 tri[1].z
#define spB8 tri[2].x
#define spBC tri[2].y
#define spC0 tri[2].z
#define spC8 vC8.x
#define spCC vC8.y
#define spD0 vC8.z
#define spD8 vD8.x
#define spDC vD8.y
#define spE0 vD8.z
#define spE8 vE8.x
#define spEC vE8.y
#define spF0 vE8.z
#define spF8 vF8.x
#define spFC vF8.y
#define sp100 vF8.z
void func_80293208(void *arg0) {
    Vec93208 pts[8];
    Vec93208 end;
    Vec93208 tri[3];
    Vec93208 vC8;
    Vec93208 vD8;
    Vec93208 vE8;
    Vec93208 vF8;
    char *sp108;
    s32 sp10C;
    char *temp_s0;
    char *var_a0_3;
    char *var_s0_2;
    char *var_s1;
    Vec93208 *var_s3;
    f32 *var_a0_4;
    char *var_s0;
    char *var_s1_2;
    Vec93208 *var_s2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    s32 **tbl93;
    f32 temp_fs0f;
    f32 temp_fs0f_2;
    f32 temp_fs0f_3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    f32 temp_fv1f;
    f32 temp_fv1f_2;
    f32 var_fv1f;
    f32 dx;
    f32 dy;
    f32 dz;
    s16 *temp_v0_4;

    char *var_s1_3;
    char *var_s0_7;
    Part93208 *var_s1_4;
    char *var_v1;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_hi;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 temp_ret_4;
    s32 temp_ret_5;
    s32 temp_s0_3;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0_2;
    s32 lim8;
    s32 six;
    s32 lim12;
    s32 var_s0_3;
    
    s32 var_s0_5;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    s32 var_s4_5;
    s32 var_s4_6;
    s32 var_s4_7;
    s32 var_s6;
    s32 var_s6_2;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    u32 temp_v1;
    u8 temp_v0_12;
    void *temp_s0_2;
    Rec660 *temp_s1;
    void *temp_s3;
    void *temp_v0_3;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1_2;
    void *var_a0;

    temp_v1 = M2C_FIELD(arg0, u32 *, 8);
    var_fv1f = 0.0f;
    switch (temp_v1) {                              /* irregular */
    case 0x1:
        temp_s3 = M2C_FIELD(arg0, void **, 0xC);
        var_a0 = *(s32 *)*(s32 *)((M2C_FIELD(temp_s3, s8 *, 0x71) * 4) + gPointBuckets);
        D_8007B2D0 = NULL;
        if (var_a0 != NULL) {
            do {
                if (((u32) (M2C_FIELD(var_a0, u16 *, 0x14) - 0xB0) < 0xBU) && ((temp_v1_2 = M2C_FIELD(var_a0, void **, 8), temp_fv1 = M2C_FIELD(temp_s3, f32 *, 0x24) - M2C_FIELD(temp_v1_2, f32 *, 0), temp_fv0 = M2C_FIELD(temp_s3, f32 *, 0x2C) - M2C_FIELD(temp_v1_2, f32 *, 8), temp_fv1_2 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0), (D_8007B2D0 == NULL)) || (temp_fv1_2 < var_fv1f))) {
                    D_8007B2D0 = temp_v1_2;
                    var_fv1f = temp_fv1_2;
                }
                var_a0 = M2C_FIELD(var_a0, void **, 0);
            } while (var_a0 != NULL);
        }
        if (D_8007B2D0 != NULL) {
            temp_s0 = D_80075598 + 4;
            M2C_FIELD(M2C_FIELD(D_8007B2D0, void **, 0x64), u16 *, 0x3C) = 0xFFF7;
            transformVec3ByMatrix(&D_80036968, &spF8, temp_s0);
            var_s4 = 0;
            var_s1 = D_8007BA28;
            temp_s0_2 = temp_s0 - 0x34;
            var_s2 = &D_80036980;
            D_8007B2C0 = (f32) (M2C_FIELD(temp_s0_2, f32 *, 0x24) + spF8);
            D_8007B2C4 = (M2C_FIELD(temp_s0_2, f32 *, 0x28) + spFC);
            D_8007B2C8 = M2C_FIELD(temp_s0_2, f32 *, 0x2C) + sp100;
            do {
                ((Vec93208 *)D_8007BA28)[var_s4] = *(Vec93208 *)((char *)temp_s3+0x24);
                transformVec3ByMatrix(&((Vec93208 *)&D_80036980)[var_s4], (Vec93208 *)&spF8, temp_s3 + 0x34);
                ((Vec93208 *)D_8007BA28)[var_s4].x += ((Vec93208 *)&spF8)->x;
                ((Vec93208 *)D_8007BA28)[var_s4].y += ((Vec93208 *)&spF8)->y;
                ((Vec93208 *)D_8007BA28)[var_s4].z += ((Vec93208 *)&spF8)->z;
                var_s4 += 1;
            } while (var_s4 < 0xA);
            var_s4_3 = 0;
            var_s1_2 = &D_8007B550;
            var_s0 = &D_8007B450;
            temp_fs0f = -32.0f;
            temp_fs1 = 0.5f;
            do {
                temp_fs0 = (f32) var_s4_3;
                *(f32 *)var_s0 = sinRadians(temp_fs0) * temp_fs0f;
                var_s4_3 += 1;
                var_s0 += 4;
                *(f32 *)var_s1_2 = sinRadians(temp_fs0 * temp_fs1) * temp_fs0f;
                var_s1_2 += 4;
            } while (var_s4_3 < 0x40);
            var_s4_3 = 0;
            temp_fs1_2 = -32.0f;
            temp_fs0f_2 = 32.0f;
            do {
                ((Rec660 *)D_8007B660)[var_s4_3].a = randomInt() % 64;
                ((Rec660 *)D_8007B660)[var_s4_3].b = randomInt() % 64;
                ((Rec660 *)D_8007B660)[var_s4_3].c = randomInt() % 12;
                ((Rec660 *)D_8007B660)[var_s4_3].d = randomInt() % 2;
                ((Rec660 *)D_8007B660)[var_s4_3].v0.x = ((Rec660 *)D_8007B660)[var_s4_3].v0.y = ((Rec660 *)D_8007B660)[var_s4_3].v2.x = temp_fs1_2;
                ((Rec660 *)D_8007B660)[var_s4_3].v1.x = ((Rec660 *)D_8007B660)[var_s4_3].v1.y = ((Rec660 *)D_8007B660)[var_s4_3].v2.y = temp_fs0f_2;
                ((Rec660 *)D_8007B660)[var_s4_3].v3.x = ((Rec660 *)D_8007B660)[var_s4_3].v3.y = ((Rec660 *)D_8007B660)[var_s4_3].v3.z = ((Rec660 *)D_8007B660)[var_s4_3].v0.z = ((Rec660 *)D_8007B660)[var_s4_3].v2.z = 0.0f;
                ((Rec660 *)D_8007B660)[var_s4_3].flag = 0;
                if (((Rec660 *)D_8007B660)[var_s4_3].d == 0) {
                    ((Rec660 *)D_8007B660)[var_s4_3].d = 1;
                }
                var_s4_3 += 1;
            } while (var_s4_3 < 0xA);
            lim8 = 8;
            var_a0_2 = 0;
            six = 6;
            lim12 = 12;
            for (; var_a0_2 <= lim12; var_a0_2++) {
                if (var_a0_2 < 4) {
                    (&D_8007B388)[var_a0_2] = 0;
                } else if (var_a0_2 <= lim8) {
                    (&D_8007B388)[var_a0_2] = var_a0_2 - 3;
                } else {
                    (&D_8007B388)[var_a0_2] = six;
                }
            }
            temp_ret_2 = randomInt();
            ((S2B0 *)&D_8007B2B0)->b4 = (f32) (temp_ret_2 % 360);
            temp_v0_2 = randomInt();
            ((S2B0 *)&D_8007B2B0)->b8 = 0;
            ((S2B0 *)&D_8007B2B0)->b0 = (f32) (temp_v0_2 % 360);
            memsetBytes(&D_8007B930, 0, 0xF0);
            D_8007B2CC = -1;
            D_8007B2D4 = playPositionalSound(-1, stepperSoundOrigin, 0);
            D_8007B2D8 = -1;
            return;
        }
        return;
    case 0x2:
        var_s7 = getOverlayStateWord(4);
        if (var_s7 == 0) {
            return;
        }
        var_s7 /= 1000;
        if (var_s7 > 10) {
            var_s7 = 10;
        }
        temp_fv1_3 = ((S2B0 *)&D_8007B2B0)->b4 + 16.0f;
        temp_fv0f_2 = ((S2B0 *)&D_8007B2B0)->b0 + 16.0f;
        temp_fv1f = 360.0f;
        ((S2B0 *)&D_8007B2B0)->b4 = temp_fv1_3;
        ((S2B0 *)&D_8007B2B0)->b0 = temp_fv0f_2;
        if (temp_fv1f < temp_fv1_3) {
            ((S2B0 *)&D_8007B2B0)->b4 = temp_fv1_3 - temp_fv1f;
        }
        if (temp_fv1f < temp_fv0f_2) {
            ((S2B0 *)&D_8007B2B0)->b0 = temp_fv0f_2 - temp_fv1f;
        }
        mtxFromAngles(&D_8007B2B0, D_8007B2E0);
        gGlowEffectHandle = effectGetHandle(0x14);
        if (gGlowEffectHandle != NULL) {
            for (var_s6 = 0; var_s6 < var_s7; var_s6++) {
                if (gGlowEffectHandle == NULL) {
                    return;
                }
                temp_s1 = &((Rec660 *)D_8007B660)[var_s6];
                if (D_8007B2CC != var_s7) {
                    playPositionalSound(0xD3, &((Vec93208 *)D_8007BA28)[var_s6], 0);
                    D_8007B2CC = var_s7;
                }
                pts[0] = ((Vec93208 *)D_8007BA28)[var_s6];
                end = *(Vec93208 *)&D_8007B2C0;
                dx = (end.x - pts[0].x) * 0.125f;
                dy = (end.y - pts[0].y) * 0.125f;
                dz = (end.z - pts[0].z) * 0.125f;
                var_s0_5 = ((Rec660 *)temp_s1)->a;
                for (var_s4_3 = 1; var_s4_3 < 8; var_s4_3++) {
                    var_s0_5 &= 0x3F;
                    temp_fv1_5 = (f32) var_s4_3;
                    temp_fv1f_2 = (&D_8007B450)[var_s0_5];
                    temp_fv0_2 = (&D_8007B550)[((Rec660 *)temp_s1)->b];
                    pts[var_s4_3].x = pts[0].x + dx * temp_fv1_5 + temp_fv1f_2;
                    pts[var_s4_3].y = pts[0].y + dy * temp_fv1_5 + temp_fv0_2 + temp_fv1f_2;
                    pts[var_s4_3].z = pts[0].z + dz * temp_fv1_5 - temp_fv1f_2;
                    var_s0_5--;
                }
                temp_fs0_2 = 64.0f;
                ((Rec660 *)temp_s1)->a = (((Rec660 *)temp_s1)->a - ((Rec660 *)temp_s1)->d) & 0x3F;
                evalBSplineCurve(pts, 8, &D_8007B388, 4, (Vec93208 *)&D_8007B3C0, 0xC);
                var_s4_3 = 0;
                var_s2 = (Vec93208 *)D_8007B3CC;
                    do {
                        temp_v0_4 = allocTrailVertices(8);
                        if (temp_v0_4 != NULL) {
                            ((Vtx16 *)temp_v0_4)[0].x = (s16) (s32) ((((Vec93208 *)&D_8007B3C0)[var_s4_3].x - temp_fs0_2) - ((Vec93208 *)stepHeightState)->x);
                            ((Vtx16 *)temp_v0_4)[0].y = (s16) (s32) (((Vec93208 *)&D_8007B3C0)[var_s4_3].y - ((Vec93208 *)stepHeightState)->y);
                            ((Vtx16 *)temp_v0_4)[0].z = (s16) (s32) ((((Vec93208 *)&D_8007B3C0)[var_s4_3].z - temp_fs0_2) - ((Vec93208 *)stepHeightState)->z);
                            ((Vtx16 *)temp_v0_4)[1].x = (s16) (s32) ((((Vec93208 *)&D_8007B3C0)[var_s4_3].x + temp_fs0_2) - ((Vec93208 *)stepHeightState)->x);
                            ((Vtx16 *)temp_v0_4)[1].y = (s16) (s32) (((Vec93208 *)&D_8007B3C0)[var_s4_3].y - ((Vec93208 *)stepHeightState)->y);
                            ((Vtx16 *)temp_v0_4)[1].z = (s16) (s32) ((((Vec93208 *)&D_8007B3C0)[var_s4_3].z + temp_fs0_2) - ((Vec93208 *)stepHeightState)->z);
                            ((Vtx16 *)temp_v0_4)[4].x = (s16) (s32) (((Vec93208 *)&D_8007B3C0)[var_s4_3].x - ((Vec93208 *)stepHeightState)->x);
                            ((Vtx16 *)temp_v0_4)[4].y = (s16) (s32) ((((Vec93208 *)&D_8007B3C0)[var_s4_3].y - temp_fs0_2) - ((Vec93208 *)stepHeightState)->y);
                            ((Vtx16 *)temp_v0_4)[4].z = (s16) (s32) (((Vec93208 *)&D_8007B3C0)[var_s4_3].z - ((Vec93208 *)stepHeightState)->z);
                            ((Vtx16 *)temp_v0_4)[5].x = (s16) (s32) (((Vec93208 *)&D_8007B3C0)[var_s4_3].x - ((Vec93208 *)stepHeightState)->x);
                            ((Vtx16 *)temp_v0_4)[5].y = (s16) (s32) ((((Vec93208 *)&D_8007B3C0)[var_s4_3].y + temp_fs0_2) - ((Vec93208 *)stepHeightState)->y);
                            ((Vtx16 *)temp_v0_4)[5].z = (s16) (s32) (((Vec93208 *)&D_8007B3C0)[var_s4_3].z - ((Vec93208 *)stepHeightState)->z);
                            ((Vtx16 *)temp_v0_4)[2].x = (s16) (s32) ((var_s2[var_s4_3].x + temp_fs0_2) - ((Vec93208 *)stepHeightState)->x);
                            ((Vtx16 *)temp_v0_4)[2].y = (s16) (s32) (var_s2[var_s4_3].y - ((Vec93208 *)stepHeightState)->y);
                            ((Vtx16 *)temp_v0_4)[2].z = (s16) (s32) ((var_s2[var_s4_3].z + temp_fs0_2) - ((Vec93208 *)stepHeightState)->z);
                            ((Vtx16 *)temp_v0_4)[3].x = (s16) (s32) ((var_s2[var_s4_3].x - temp_fs0_2) - ((Vec93208 *)stepHeightState)->x);
                            ((Vtx16 *)temp_v0_4)[3].y = (s16) (s32) (var_s2[var_s4_3].y - ((Vec93208 *)stepHeightState)->y);
                            ((Vtx16 *)temp_v0_4)[3].z = (s16) (s32) ((var_s2[var_s4_3].z - temp_fs0_2) - ((Vec93208 *)stepHeightState)->z);
                            ((Vtx16 *)temp_v0_4)[6].x = (s16) (s32) (var_s2[var_s4_3].x - ((Vec93208 *)stepHeightState)->x);
                            ((Vtx16 *)temp_v0_4)[6].y = (s16) (s32) ((var_s2[var_s4_3].y + temp_fs0_2) - ((Vec93208 *)stepHeightState)->y);
                            ((Vtx16 *)temp_v0_4)[6].z = (s16) (s32) (var_s2[var_s4_3].z - ((Vec93208 *)stepHeightState)->z);
                            ((Vtx16 *)temp_v0_4)[7].x = (s16) (s32) (var_s2[var_s4_3].x - ((Vec93208 *)stepHeightState)->x);
                            ((Vtx16 *)temp_v0_4)[7].y = (s16) (s32) ((var_s2[var_s4_3].y - temp_fs0_2) - ((Vec93208 *)stepHeightState)->y);
                            ((Vtx16 *)temp_v0_4)[7].z = (s16) (s32) (var_s2[var_s4_3].z - ((Vec93208 *)stepHeightState)->z);
                            ((Vtx16 *)temp_v0_4)[0].f = 0;
                            ((Vtx16 *)temp_v0_4)[0].s = (s16) (((Tex93208 *)gGlowEffectHandle)->w << 6);
                            ((Vtx16 *)temp_v0_4)[0].t = 0;
                            ((Vtx16 *)temp_v0_4)[0].c = -0xE0;
                            ((Vtx16 *)temp_v0_4)[4].f = 0;
                            ((Vtx16 *)temp_v0_4)[4].s = (s16) (((Tex93208 *)gGlowEffectHandle)->w << 6);
                            ((Vtx16 *)temp_v0_4)[4].t = 0;
                            ((Vtx16 *)temp_v0_4)[4].c = -0xE0;
                            ((Vtx16 *)temp_v0_4)[1].f = 0;
                            ((Vtx16 *)temp_v0_4)[1].t = 0;
                            ((Vtx16 *)temp_v0_4)[1].s = 0;
                            ((Vtx16 *)temp_v0_4)[1].c = -0xE0;
                            ((Vtx16 *)temp_v0_4)[5].f = 0;
                            ((Vtx16 *)temp_v0_4)[5].t = 0;
                            ((Vtx16 *)temp_v0_4)[5].s = 0;
                            ((Vtx16 *)temp_v0_4)[5].c = -0xE0;
                            ((Vtx16 *)temp_v0_4)[2].f = 0;
                            ((Vtx16 *)temp_v0_4)[2].s = 0;
                            ((Vtx16 *)temp_v0_4)[2].t = (s16) (((Tex93208 *)gGlowEffectHandle)->h << 6);
                            ((Vtx16 *)temp_v0_4)[2].c = -0xE0;
                            ((Vtx16 *)temp_v0_4)[6].f = 0;
                            ((Vtx16 *)temp_v0_4)[6].s = 0;
                            ((Vtx16 *)temp_v0_4)[6].t = (s16) (((Tex93208 *)gGlowEffectHandle)->h << 6);
                            ((Vtx16 *)temp_v0_4)[6].c = -0xE0;
                            ((Vtx16 *)temp_v0_4)[3].f = 0;
                            ((Vtx16 *)temp_v0_4)[3].s = (s16) (((Tex93208 *)gGlowEffectHandle)->w << 6);
                            ((Vtx16 *)temp_v0_4)[3].t = (s16) (((Tex93208 *)gGlowEffectHandle)->h << 6);
                            ((Vtx16 *)temp_v0_4)[3].c = -0xE0;
                            ((Vtx16 *)temp_v0_4)[7].f = 0;
                            ((Vtx16 *)temp_v0_4)[7].s = (s16) (((Tex93208 *)gGlowEffectHandle)->w << 6);
                            ((Vtx16 *)temp_v0_4)[7].t = (s16) (((Tex93208 *)gGlowEffectHandle)->h << 6);
                            ((Vtx16 *)temp_v0_4)[7].c = -0xE0;
                            if (gGlowEffectHandle != NULL) {
                                allocEffectSlot(temp_v0_4, 0, 0, 4, 0, gGlowEffectHandle + 0x10);
                                if (gGlowEffectHandle != NULL) {
                                    allocEffectSlot((s8 *) temp_v0_4 + 0x40, 0, 0, 4, 0, gGlowEffectHandle + 0x10);
                                }
                            }
                        }
                        var_s4_3 += 1;
                    } while (var_s4_3 < 0xB);
                    temp_a0 = temp_s1->c;
                    temp_v0_5 = temp_a0 - 2;
                    temp_s1->c = temp_v0_5;
                    if (temp_v0_5 <= 0) {
                        temp_s1->c = temp_a0 + 10;
                        if (temp_s1->flag == 0) {
                            temp_s1->flag = 1;
                            temp_s1->cnt = 2;
                            temp_s1->v3 = *(Vec93208 *)&D_8007B3C0;
                        }
                    }
                    transformVec3ByMatrix(&temp_s1->v0, &tri[0], D_8007B2E0);
                    tri[0].x += temp_s1->v0.x + ((Vec93208 *)&D_8007B3C0)[temp_s1->c].x;
                    tri[0].y += temp_s1->v0.y + ((Vec93208 *)&D_8007B3C0)[temp_s1->c].y;
                    tri[0].z += temp_s1->v0.z + ((Vec93208 *)&D_8007B3C0)[temp_s1->c].z;
                    var_s0_5 = temp_s1->c - 5;
                    if (var_s0_5 <= 0) {
                        var_s0_5 = temp_s1->c + 7;
                        if (temp_s1->flag == 0) {
                            temp_s1->flag = 1;
                            temp_s1->cnt = 2;
                            temp_s1->v3 = *(Vec93208 *)&D_8007B3C0;
                        }
                    }
                    transformVec3ByMatrix(&temp_s1->v1, &tri[1], D_8007B2E0);
                    tri[1].x += temp_s1->v1.x + ((Vec93208 *)&D_8007B3C0)[var_s0_5].x;
                    tri[1].y += temp_s1->v1.y + ((Vec93208 *)&D_8007B3C0)[var_s0_5].y;
                    tri[1].z += temp_s1->v1.z + ((Vec93208 *)&D_8007B3C0)[var_s0_5].z;
                    var_s0_5 -= 5;
                    if (var_s0_5 <= 0) {
                        var_s0_5 += 12;
                        if (temp_s1->flag == 0) {
                            temp_s1->flag = 1;
                            temp_s1->cnt = 2;
                            temp_s1->v3 = *(Vec93208 *)&D_8007B3C0;
                        }
                    }
                    transformVec3ByMatrix(&temp_s1->v2, &tri[2], D_8007B2E0);
                    tri[2].x += temp_s1->v2.x + ((Vec93208 *)&D_8007B3C0)[var_s0_5].x;
                    tri[2].y += temp_s1->v2.y + ((Vec93208 *)&D_8007B3C0)[var_s0_5].y;
                    tri[2].z += temp_s1->v2.z + ((Vec93208 *)&D_8007B3C0)[var_s0_5].z;
                    if (gGlowEffectHandle != NULL) {
                        temp_fs0_3 = 8.0f;
                        temp_fs0f_3 = 1.0f;
                        spriteAddBillboard(tri[0].x, tri[0].y, tri[0].z, temp_fs0_3, temp_fs0_3, temp_fs0f_3, (&gEffectTint)[0], (&gEffectTint)[1], (&gEffectTint)[2], (&gEffectTint)[3], gGlowEffectHandle);
                        if (gGlowEffectHandle != NULL) {
                            spriteAddBillboard(tri[1].x, tri[1].y, tri[1].z, temp_fs0_3, temp_fs0_3, temp_fs0f_3, (&gEffectTint)[0], (&gEffectTint)[1], (&gEffectTint)[2], (&gEffectTint)[3], gGlowEffectHandle);
                            if (gGlowEffectHandle != NULL) {
                                spriteAddBillboard(tri[2].x, tri[2].y, tri[2].z, temp_fs0_3, temp_fs0_3, temp_fs0f_3, (&gEffectTint)[0], (&gEffectTint)[1], (&gEffectTint)[2], (&gEffectTint)[3], gGlowEffectHandle);
                            }
                        }
                    }
                    if (temp_s1->flag != 0) {
                        temp_a3 = temp_s1->cnt << 5;
                        if (gGlowEffectHandle != NULL) {
                            temp_fv0_5 = temp_a3;
                            spriteAddBillboard(temp_s1->v3.x, temp_s1->v3.y, temp_s1->v3.z, temp_fv0_5, temp_fv0_5, 1.0f, (&gEffectTint)[0], (&gEffectTint)[1], (&gEffectTint)[2], (&gEffectTint)[3], (char *)gGlowEffectHandle + temp_s1->cnt * 0x10);
                        }
                        temp_s1->cnt++;
                        if (temp_s1->cnt == 8) {
                            temp_s1->flag = 0;
                        }
                    }
            }
        }
        gGlowEffectHandle = effectGetHandle(2);
        if (gGlowEffectHandle != NULL) {
            vC8.y = vC8.x = 0.0f;
            for (var_s4_3 = 5; var_s4_3 >= 0; var_s4_3--) {
                if (gGlowEffectHandle == NULL) {
                    return;
                }
                temp_v0_4 = allocTrailVertices(0xC);
                if (temp_v0_4 != NULL) {
                    temp_fs0_4 = 32.0f;
                    transformPointByMatrix(animSlotIndices, **(s32 **)((s32 **)D_80036A88 + var_s4_3), splashVelocity, &vE8);
                    for (var_s6 = 3; var_s6 > 0; var_s6--, temp_v0_4 = (char *)temp_v0_4 + 0x40) {
                    vC8.z = randomInt() % 360;
                    mtxFromAngles(&vC8, D_8007B310);
                    tri[0].x = randomInt() % 32 - 16;
                    tri[0].y = randomInt() % 32 - 32;
                    tri[0].z = randomInt() % 32 - 32;
                    transformVec3ByMatrix(&tri[0], &vD8, D_8007B310);
                    vD8.x += vE8.x;
                    vD8.y += vE8.y;
                    vD8.z += vE8.z;
                    ((Vtx16 *)temp_v0_4)[0].x = vD8.x - ((Vec93208 *)stepHeightState)->x;
                    ((Vtx16 *)temp_v0_4)[0].y = vD8.y - ((Vec93208 *)stepHeightState)->y;
                    ((Vtx16 *)temp_v0_4)[0].z = vD8.z - ((Vec93208 *)stepHeightState)->z;
                    tri[0].y += temp_fs0_4;
                    tri[0].z -= 16.0f;
                    transformVec3ByMatrix(&tri[0], &vD8, D_8007B310);
                    vD8.x += vE8.x;
                    vD8.y += vE8.y;
                    vD8.z += vE8.z;
                    ((Vtx16 *)temp_v0_4)[1].x = vD8.x - ((Vec93208 *)stepHeightState)->x;
                    ((Vtx16 *)temp_v0_4)[1].y = vD8.y - ((Vec93208 *)stepHeightState)->y;
                    ((Vtx16 *)temp_v0_4)[1].z = vD8.z - ((Vec93208 *)stepHeightState)->z;
                    tri[0].z += temp_fs0_4;
                    transformVec3ByMatrix(&tri[0], &vD8, D_8007B310);
                    vD8.x += vE8.x;
                    vD8.y += vE8.y;
                    vD8.z += vE8.z;
                    ((Vtx16 *)temp_v0_4)[2].x = vD8.x - ((Vec93208 *)stepHeightState)->x;
                    ((Vtx16 *)temp_v0_4)[2].y = vD8.y - ((Vec93208 *)stepHeightState)->y;
                    ((Vtx16 *)temp_v0_4)[2].z = vD8.z - ((Vec93208 *)stepHeightState)->z;
                    tri[0].y -= temp_fs0_4;
                    transformVec3ByMatrix(&tri[0], &vD8, D_8007B310);
                    vD8.x += vE8.x;
                    vD8.y += vE8.y;
                    vD8.z += vE8.z;
                    ((Vtx16 *)temp_v0_4)[3].x = vD8.x - ((Vec93208 *)stepHeightState)->x;
                    ((Vtx16 *)temp_v0_4)[3].y = vD8.y - ((Vec93208 *)stepHeightState)->y;
                    ((Vtx16 *)temp_v0_4)[3].z = vD8.z - ((Vec93208 *)stepHeightState)->z;
                    ((Vtx16 *)temp_v0_4)[0].f = 0;
                    ((Vtx16 *)temp_v0_4)[0].s = (s16) (((Tex93208 *)gGlowEffectHandle)->w << 6);
                    ((Vtx16 *)temp_v0_4)[0].t = 0;
                    ((Vtx16 *)temp_v0_4)[0].c = -0x80;
                    ((Vtx16 *)temp_v0_4)[1].f = 0;
                    ((Vtx16 *)temp_v0_4)[1].t = 0;
                    ((Vtx16 *)temp_v0_4)[1].s = 0;
                    ((Vtx16 *)temp_v0_4)[1].c = -0x80;
                    ((Vtx16 *)temp_v0_4)[2].f = 0;
                    ((Vtx16 *)temp_v0_4)[2].s = 0;
                    ((Vtx16 *)temp_v0_4)[2].t = (s16) (((Tex93208 *)gGlowEffectHandle)->h << 6);
                    ((Vtx16 *)temp_v0_4)[2].c = -0x80;
                    ((Vtx16 *)temp_v0_4)[3].f = 0;
                    ((Vtx16 *)temp_v0_4)[3].s = (s16) (((Tex93208 *)gGlowEffectHandle)->w << 6);
                    ((Vtx16 *)temp_v0_4)[3].t = (s16) (((Tex93208 *)gGlowEffectHandle)->h << 6);
                    ((Vtx16 *)temp_v0_4)[3].c = -0x80;
                    if (gGlowEffectHandle != NULL) {
                        allocEffectSlot(temp_v0_4, 0, 0, 4, 0, (char *)gGlowEffectHandle + 0x10);
                    }
                    }
                }
            }
        }
        gGlowEffectHandle = effectGetHandle(0x1C);
        if (gGlowEffectHandle != NULL) {
            var_s4_3 = 12;
            var_s1_4 = (Part93208 *)&D_8007B930;
            tbl93 = (s32 **)D_80036A88;
            for (; var_s4_3 > 0; var_s4_3--, var_s1_4++) {
                var_v1 = (char *)&gEffectGlowColors;
                if (var_s1_4->life == 0) {
                    transformPointByMatrix(animSlotIndices, *tbl93[var_s4_3 & 7], splashVelocity, &var_s1_4->pos);
                    var_s1_4->life = randomInt() % 64 + 1;
                    var_s1_4->speed = 4 / var_s1_4->life;
                    var_s1_4->pos.x += randomInt() % 64 - 32;
                    var_s1_4->pos.y += randomInt() % 24 - 12;
                    var_s1_4->pos.z += randomInt() % 64 - 32;
                }
                temp_v0_12 = (var_s1_4->life >> 1) + 0x20;
                ((u8 *)var_v1)[15] = temp_v0_12;
                ((u8 *)var_v1)[11] = temp_v0_12;
                ((u8 *)var_v1)[7] = temp_v0_12;
                ((u8 *)var_v1)[3] = temp_v0_12;
                var_s1_4->pos.y += var_s1_4->speed;
                var_s1_4->life--;
                if (gGlowEffectHandle != NULL) {
                    spriteAddBillboard(var_s1_4->pos.x, var_s1_4->pos.y, var_s1_4->pos.z, 64.0f, 64.0f, 1.0f, (&gEffectGlowColors)[0], ((u8 *)var_v1)[1], ((u8 *)var_v1)[2], ((u8 *)var_v1)[3], gGlowEffectHandle);
                }
            }
        }
        break;
    case 0x3E7:
        stopSoundHandle(D_8007B2D4);
        break;
    }
}


