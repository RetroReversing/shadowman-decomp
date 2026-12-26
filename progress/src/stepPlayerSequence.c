typedef struct { f32 x, y, z; } Vec;
typedef struct { s32 unk0; Vec pos; u8 pad10[0x24]; } Node;
typedef struct { u8 pad0[0x24]; Vec pos; } Obj;
typedef struct {
    u8 pad00[0x0C];
    s16 *table;
    u8 pad10[0x60];
    Vec pos;
    u8 pad7C[0x18];
    u16 unk94;
    u16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 pad9C[2];
    s16 unk9E;
    s16 unkA0;
    u16 unkA2;
    u8 padA4[0x1C];
    f32 unkC0;
} State;

extern State *gPlayerActor;
extern u16 D_80036270[][3];
extern Node *D_80036944;
extern Obj *gPlayerMotion;
extern u16 D_8007B240;
extern u8 D_8007B242;
extern u16 D_8007B244;
extern s32 randomInt(void);
extern void func_8028CD34(void);
extern s32 func_8028D200(f32);
extern s32 func_80271F88(s32, s32);

void stepPlayerSequence(void) {
    u16 temp_v0_2;
    u16 temp_v1;
    s32 temp_a1;
    s16 n;

    temp_v0_2 = D_80036270[gPlayerActor->unk9A][0];
    gPlayerActor->unk9E = temp_v0_2;
    if ((s16) temp_v0_2 == -1) {
        gPlayerActor->unk9A = 0;
        gPlayerActor->unk9E = D_80036270[0][0];
    }
    gPlayerActor->unkA0 = D_80036270[gPlayerActor->unk9A][1];
    gPlayerActor->unkA2 = D_80036270[gPlayerActor->unk9A][2];
    temp_a1 = gPlayerActor->unk9E;
    gPlayerActor->unk9A = gPlayerActor->unk9A + 1;
    if ((u32) temp_a1 >= 6U) {
        return;
    }
    switch (temp_a1) {
    case 0:
        if (gPlayerActor->unkC0 != 0.0f) {
            gPlayerActor->unkA0 = 0x61;
        }
        if (gPlayerActor->unkA0 == 0x61) {
            gPlayerActor->unkA0 = D_8007B240;
        }
        if (gPlayerActor->unkA0 == 0x60) {
            gPlayerActor->unkA0 = D_8007B244;
        }
        if (gPlayerActor->unkA0 == 0x62) {
            gPlayerActor->unkA0 = randomInt() % 3;
            if (gPlayerActor->unkA0 >= 3) {
                gPlayerActor->unkA0 = 0;
            }
        }
{s16 *p = gPlayerActor->table; gPlayerActor->unk96 = gPlayerActor->unkA0; p += gPlayerActor->unkA0; p += gPlayerActor->unk94 * 4; n = *p;}
        gPlayerActor->pos.x = D_80036944[n].pos.x;
        gPlayerActor->pos.y = D_80036944[n].pos.y;
        gPlayerActor->pos.z = D_80036944[n].pos.z;
        if (gPlayerActor->unkA0 != D_8007B240) {
            break;
        }
        if (gPlayerActor->unk96 != D_8007B244) {
            break;
        }
        if ((u8) func_8028D200(500.0f) == 1) {
            gPlayerActor->unk9E = -1; break;
        }
        break;
    case 5:
        if (gPlayerActor->unkC0 != 0.0f) {
            gPlayerActor->unk9E = -1;
        }
    case 1:
    case 2:
    case 3:
        func_8028CD34();
        break;
    case 4:
        if (gPlayerActor->unkC0 != 0.0f) {
            gPlayerActor->unkA0 = 0x63;
        }
        if (gPlayerActor->unkA0 == 0x63) {
            gPlayerActor->unkA0 = D_8007B242;
        }
        if (gPlayerActor->unkA0 == 0x62) {
            gPlayerActor->unkA0 = randomInt() % 3;
            if (gPlayerActor->unkA0 >= 3) {
                gPlayerActor->unkA0 = 0;
            }
        }
        func_8028CD34();
{gPlayerActor->unk94 = gPlayerActor->unkA0; s16 *p = gPlayerActor->table; p += gPlayerActor->unk96; p += gPlayerActor->unk94 * 4; n = *p;}
        gPlayerActor->pos.x = gPlayerMotion->pos.x;
        gPlayerActor->pos.z = gPlayerMotion->pos.z;
        gPlayerActor->pos.y = D_80036944[n].pos.y;
        {
            u8 selected = D_8007B242;
            if (gPlayerActor->unkA0 == selected &&
                gPlayerActor->unk94 == D_8007B242 &&
                (u8)func_8028D200(500.0f) == 1) {
                gPlayerActor->unk9E = -1;
            } else {
                func_80271F88(5, 100);
            }
        }
        break;
    }
    return;
}
