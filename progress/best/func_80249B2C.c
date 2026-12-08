typedef struct { f32 x, y, z; } V3;
typedef struct { s32 state; f32 unk4; s32 unk8; s32 padC; s32 unk10; } S0;
typedef struct {
    u8 pad00[0x1C];
    f32 unk1C;
    u8 pad20[0x24 - 0x20];
    V3 unk24;
    u8 pad30[0x6C - 0x30];
    S0 *unk6C;
} S1;
typedef struct {
    u8 pad00[8];
    S1 *unk8;
    u8 *unkC;
    u8 pad10[0x14 - 0x10];
    s16 unk14;
} Arg;
typedef struct {
    u8 pad00[0x28];
    u8 unk28;
} S3;

extern f32 D_80074BC0;
extern s32 D_8007558C;

f32 func_802369D8(V3 *, V3 *);
f32 func_80236880(void *, void *);
s32 func_80109318(s16, s32, s32);
s32 func_80254840(void *, f32);
f32 fabsf(f32);

#define K_202DB4 (*(f32 *)0x202DB4)
#define K_202DB8 (*(f32 *)0x202DB8)
#define K_202DBC (*(f32 *)0x202DBC)
#define K_202DC0 (*(f32 *)0x202DC0)
#define K_202DC4 (*(f32 *)0x202DC4)
#define K_202DC8 (*(f32 *)0x202DC8)
#define K_202DCC (*(f32 *)0x202DCC)
#define K_202DD0 (*(f32 *)0x202DD0)
#define K_202DD4 (*(f32 *)0x202DD4)
#define K_202DD8 (*(f32 *)0x202DD8)
#define K_202DDC (*(f32 *)0x202DDC)
#define K_202DE0 (*(f32 *)0x202DE0)
#define K_202DE4 (*(f32 *)0x202DE4)
#define K_202DE8 (*(f32 *)0x202DE8)
#define K_202DEC (*(f32 *)0x202DEC)
#define K_202DF0 (*(f32 *)0x202DF0)

s32 func_80249B2C(Arg *arg0)
{
    S1 *s1;
    S0 *s0;
    S3 *s3;
    V3 *s2;
    f32 dist;
    f32 delta_1;
    f32 delta_2;
    f32 delta_3;
    f32 angle;
    s32 id;

    s1 = arg0->unk8;
    s0 = s1->unk6C;
    dist = func_802369D8((V3 *)&D_8007558C, &s1->unk24);
    s3 = (S3 *)arg0->unkC;

    switch (s0->state) {
    case 0:
        id = arg0->unk14;
        if (id == 0x1A6) {
            return id;
        }
        s0->unk4 = s1->unk1C;
        if (!(dist < K_202DB4)) {
            break;
        }
        s2 = &s1->unk24;
        angle = func_80236880(&D_8007558C, s2) - s0->unk4;
        if (angle < 0.0f) {
            angle += K_202DB8;
        }
        if (K_202DBC < angle) {
            angle -= K_202DBC;
        }
        angle -= K_202DC0;
        if (!(fabsf(angle) < K_202DC4)) {
            break;
        }
        s0->state = 2;
        do { func_80109318(
            ((s3->unk28 == 3) ? 0x14C : ((arg0->unk14 == 0x1A6) ? 0x164 : 0x155)),
            (s32)s2,
            0); } while (0);
        if (angle < 0.0f) {
            s0->unk8 = 1;
        } else {
            s0->unk8 = 0;
        }
        break;

    case 1:
        if (s0->unk8 != 0) {
            delta_1 = s1->unk1C - s0->unk4;
            if (delta_1 < K_202DC8) {
                if (arg0->unk14 == 0x1A6 && K_202DCC < delta_1 && s0->state == 2) {
                    do { do { func_80109318(0x164, (s32)&s1->unk24, 0); } while (0); } while (0);
                    s0->state = 1;
                }
                s1->unk1C = s1->unk1C + D_80074BC0 * K_202DD0;
                break;
            }
        } else {
            delta_2 = s1->unk1C - s0->unk4;
            if (K_202DD4 < delta_2) {
                s1->unk1C = s1->unk1C - D_80074BC0 * K_202DD8;
                break;
            }
        }
        /* fallthrough */

    case 2:
        if (s0->unk10 == 0) {
            if (K_202DDC < dist) {
                break;
            }
            s0->state = 3;
            if (!(s3->unk28 == 3)) {
                func_80109318(0x154, (s32)&s1->unk24, 0);
            } else {
                func_80109318(0x14C, (s32)&s1->unk24, 0);
            }
        }
        else {
            s0->state = 4;
        }
        break;

    case 3:
        delta_3 = s1->unk1C - s0->unk4;
        if (fabsf(delta_3) < K_202DE0) {
            s0->state = 0;
            break;
        }
        if (0.0f < delta_3) {
            s1->unk1C = s1->unk1C - D_80074BC0 * K_202DE4;
        } else {
            s1->unk1C = s1->unk1C + D_80074BC0 * K_202DE8;
        }
        break;

    case 4:
        if (s0->unk8 != 0) {
            s1->unk1C = s0->unk4 + K_202DEC;
        } else {
            s1->unk1C = s0->unk4 - K_202DF0;
        }
        break;
    }

    if (s0->state != 0) {
        return func_80254840(s1, 40000.0f);
    }
}
