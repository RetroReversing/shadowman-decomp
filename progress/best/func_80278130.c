/* Reconstructed from the retail disassembly. */
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u8 pad00[0x3B];
    u8 mode;
    u8 pad3C[0x08];
    s32 flags;
    u8 pad48[0x12];
    s16 field5A;
    u8 pad5C[0x24];
    f32 field80;
    u8 pad84[0x0E];
    u16 field92;
    u16 field94;
    u8 pad96[0x0A];
    u16 fieldA0;
    u8 padA2[0x62];
    void *field104;
    u8 pad108[4];
    void *field10C;
} Actor;

typedef struct {
    u8 pad00[1];
    u8 field01;
    u8 pad02[0x26];
    s16 field28;
    u8 pad2A[2];
    s16 field2C;
    u8 pad2E[0x12];
    u16 field40;
    u8 pad42[6];
    u16 field48;
    u8 pad4A[4];
    u16 field4E;
    u8 pad50[2];
    u16 field52;
    u16 field54;
    u8 pad56[6];
    u8 field5C;
    u8 field5D;
    u8 pad5E[7];
    u8 field65;
    u8 pad66[2];
    void *field68;
    u8 pad6C[0x94];
    u8 field100;
    u8 pad101[3];
    void *field104;
    u8 pad108[0x20];
    u8 field128;
    u8 pad129[3];
    u32 field12C;
    u8 pad130[8];
    u8 field138;
    u8 pad139[5];
    u16 field13E;
    u8 field140;
} ActorObj;

typedef struct {
    u8 pad00[8];
    s16 field8;
    u8 pad0A[0x2A];
} Row209890;

void func_8011BA20();
void func_80276050();
void func_802D2180();
s32 func_8026E2F4();
void func_80270E5C(void);
void func_8023B094();
s32 func_8010B5CC(s32, s32);
void func_8010D13C();
void func_80270090();
s32 func_8010C8C8(void *, f32);
void func_8010B5DC(void);
void func_80272260();
void func_8010C0E8();
void func_8010BF6C();
void func_8010B800();
s32 func_8010BABC();
void func_8010D1A0();
void func_8010D6D8();
void *func_8010D6F8();
s32 func_8026F8FC();
void func_802745C4();
void func_8023E724();
void func_8025BA08();
s32 func_80272100();
s32 func_80113AD0();
void func_80108AAC();
void func_80271F88();
void func_80274204();
void func_8010D9EC();
void func_80274A90();
void func_8010BD70();
s32 func_8010C35C();
void func_8010E7D8();
void func_8010CDA8();

extern s32 D_800458F0;
extern void *D_8005E9F0;
extern void *D_8006A4FC;
extern u16 D_800273F2;
extern u16 D_800273F6;
extern u8 D_8004EC80[];
extern s16 D_8004EC28;
extern void *D_8004EC88[];
extern u8 D_80031460[];
extern Actor *D_8007AFF8;
extern ActorObj *D_8007B0C0;
extern Row209890 D_209890[];
extern s32 D_80074BB0;
extern u8 D_80052770[];
extern u16 D_80052776;
extern Vec3 D_80031730;
extern u8 D_80031544[];
extern u8 D_80031594[];
extern u8 D_800315E4[];
extern u8 D_800317B8[];
extern u8 D_8003188C[];
extern u8 D_800313F0[];
extern u8 D_203D80[];

void func_80278130(void)
{
    f32 transformed[3];
    f32 origin[3];
    void *sp38[20];
    u16 sp88;
    Actor *actor_1;
    Actor *actor_2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_a1_2;
    void *var_a1;
    s32 temp_v0_2;
    u16 temp_v1_3;
    u32 temp_a0;
    u8 temp_a1;
    u8 temp_v1;

    func_8011BA20(origin, 0, 0xC);
    sp88 = 0;
    if (D_800458F0 == 1) {
        actor_1 = D_8007AFF8;
        actor_1->flags &= ~0x10;
        func_80276050(actor_1);
        func_802D2180(D_8006A4FC);
        return;
    }
    if (*(u8 *)(*(u8 **)((u8 *)D_8005E9F0 + 0x14) + 0x3E) == 2) {
        if (func_8026E2F4(0x6F) != 0) {
            func_80270E5C();
        }
        *(s16 *)(*(u8 **)((u8 *)D_8006A4FC + 0x64) + 0x0C) = 0;
        *(s16 *)(*(u8 **)((u8 *)D_8006A4FC + 0x64) + 0x0E) = 0;
        *(s16 *)(*(u8 **)((u8 *)D_8006A4FC + 0x64) + 0x10) = 0;
        func_8023B094(D_8006A4FC);
        temp_v0 = (void *)func_8010B5CC(D_8007AFF8->field94, D_8007AFF8->field92);
        ((ActorObj *)temp_v0)->field40 = D_800273F2;
        ((ActorObj *)temp_v0)->field48 = D_800273F6;
        *(f32 *)((u8 *)temp_v0 + 0x20) = *(f32 *)0x214310;
        D_8007B0C0 = temp_v0;
        if (D_8004EC80[4] == 0) {
            if (D_8004EC28 == -1) {
                return;
            }
            D_8004EC80[4] = 1;
            func_8010D13C(temp_v0, (u8 *)temp_v0 + 0x74, D_80031460, D_8004EC80);
            D_8007AFF8->flags &= ~0x10;
            D_8007AFF8->flags &= 0xFFFBFFFF;
            func_80270090(2, D_8007AFF8, 0xFFFBFFFF);
            D_8007B0C0->field28 = func_8010C8C8((u8 *)D_8006A4FC + 0x24, 2000.0f);
        }
        D_8007AFF8->flags &= ~0x10;
        func_8010B5DC();
        temp_a1 = D_8007AFF8->mode;
        if ((((u32)(temp_a1 - 0xD) >= 2) || D_209890[D_80074BB0].field8 == 1) && (temp_a1 != 0x14)) {
            func_80270E5C();
        }
        if ((func_8026F8FC() & 0xFF) == 0) {
            return;
        }
        func_80272260();
        if (D_8007AFF8->mode != 1) {
            func_8010C0E8(D_8007B0C0);
            func_8010BF6C(D_8007B0C0);
        }
        func_8010B800(D_8007B0C0);
        temp_a1 = D_8007AFF8->mode;
        if (temp_a1 == 0 || temp_a1 == 0xE) {
            goto dispatch;
        }
        if (temp_a1 == 0xD) {
            goto dispatch;
        }
        temp_v0_2 = func_8010BABC(4);
        if ((temp_v0_2 & 0xFFFF) != 0xFFFF && D_8007AFF8->mode != 0x14) {
            D_8007B0C0->field2C = temp_v0_2;
            D_8007B0C0->field140 = 0;
            func_80270090(0x14, temp_v0_2);
        }
        if (D_8007B0C0->field138 != 0) {
            temp_a1_2 = D_8007B0C0->field104;
            if (*(void **)((u8 *)temp_a1_2 + 0x0C) != D_800317B8) {
                if (temp_a1_2 != (void *)((u8 *)D_8007B0C0 + 0x74)) {
                    func_8010D1A0(D_8007B0C0);
                    func_8010D13C(D_8007B0C0, (u8 *)D_8007B0C0 + 0xBC, D_800317B8);
                }
            }
        }
        if (D_8007B0C0->field128 == 0) {
            temp_a0 = D_8007B0C0->field12C;
            if (temp_a0 < 0x4B0) {
                D_8007B0C0->field12C = temp_a0 + *(s32 *)(D_80052770 + 4);
            } else {
                D_8007B0C0->field128 = 1;
            }
        }
        if (D_8004EC88[0] == D_8006A4FC || D_8004EC88[1] == D_8006A4FC) {
            if (D_8007B0C0->field104 != (void *)((u8 *)D_8007B0C0 + 0x74)) {
                temp_v1_3 = D_8007B0C0->field13E + D_80052776;
                D_8007B0C0->field13E = temp_v1_3;
                if ((temp_v1_3 & 0xFFFF) >= 0x29) {
                    var_a1 = &D_80031730;
                    sp88 = 0;
                    if (D_80031730.y * D_80031730.y < D_8007AFF8->field80) {
                        func_8010D6D8(sp38, var_a1, &sp88);
                    } else {
                        func_8010D6D8(sp38, D_80031544, &sp88);
                        func_8010D6D8(sp38, D_80031594, &sp88);
                        var_a1 = D_800315E4;
                        func_8010D6D8(sp38, var_a1, &sp88);
                    }
                    temp_v0_3 = func_8010D6F8(D_8007B0C0, sp38, sp88);
                    if (temp_v0_3 != 0) {
                        if (*(void **)((u8 *)D_8007B0C0->field104 + 0x0C) != temp_v0_3) {
                            func_8010D1A0(D_8007B0C0);
                            func_8010D13C(D_8007B0C0, (u8 *)D_8007B0C0 + 0xBC, temp_v0_3);
                        }
                    }
                }
            }
        } else {
            D_8007B0C0->field13E = 0;
        }

dispatch:
        temp_v1 = D_8007AFF8->mode;
        if (temp_v1 < 0x15) {
            switch (temp_v1) {
            case 0:
                func_802745C4(10, 10, 10, 75);
                if (func_8026E2F4(0x82) != 0) {
                    return;
                }
                if (D_8007B0C0->field5C == 0) {
                    func_8023E724(D_8007AFF8->field10C, D_8007B0C0->field65, origin, transformed);
                    func_8025BA08(transformed, (u8 *)D_8006A4FC + 0x18, 0x14, 0, 0, D_203D80);
                    D_8007B0C0->field5C = 1;
                }
                return;
            case 1: {
                void *animation;
                s16 animationId;

                actor_2 = D_8007AFF8;
                animation = actor_2->field10C;
                animationId = *(s16 *)((u8 *)animation + 4);
                if (animationId == 0xB) {
                    if ((*(s16 *)((u8 *)animation + 0x1C) & 2) == 0) {
                        break;
                    }
                    actor_2->field5A = 1;
                    actor_2->fieldA0 = actor_2->fieldA0 + D_80052776;
                    actor_2->flags &= ~0x2000;
                    if ((s16)actor_2->fieldA0 < 0x79) {
                        break;
                    }
                    func_80271F88(0x10, 10);
                } else if (animationId == 0x10) {
                    if ((func_80272100(0xD) & 0xFF) == 0) {
                        break;
                    }
                    D_8007AFF8->fieldA0 = 0;
                    if (D_209890[D_80074BB0].field8 != 0) {
                        break;
                    }
                    func_80108AAC((func_80113AD0() & 0x10) ? 0x32 : 0x33, 0x3F, 0x7FFF);
                } else {
                    func_80271F88(0xB, 10);
                }
                break;
            }
            case 2:
                func_80271F88(0xD, 75);
                func_80274204(2);
                break;
            case 3:
                func_80271F88(0xC, 100);
                return;
            case 4:
                D_8007AFF8->flags &= ~0x8000;
                func_8010D9EC(D_8007B0C0->field104);
                break;
            case 5:
                if (D_8007B0C0->field54 == 0) {
                    D_8007B0C0->field54 = 1;
                    D_8007B0C0->field4E = 0;
                    D_8007B0C0->field52 = 0;
                }
                func_80274A90(2, D_800313F0, 2);
                D_8007B0C0->field5D = 1;
                break;
            case 6:
                switch (D_8007B0C0->field140) {
                case 0:
                    D_8007B0C0->field28 = -3;
                    D_8007B0C0->field140++;
                    /* fall through */
                case 1:
                    func_8010BD70(D_8007B0C0, *(u16 *)((u8 *)D_8007B0C0->field68 + 2));
                    if (func_8010C35C(D_8007B0C0) != 0) {
                        D_8007B0C0->field140++;
                    }
                    break;
                case 2:
                    if (D_8007B0C0->field01 == 0) {
                        func_8010BD70(D_8007B0C0, 8);
                    } else {
                        func_80270090(2);
                    }
                    break;
                }
                func_80270090(2);
                break;
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            default:
                func_80270090(2);
                break;
            }
        } else {
            func_80270090(2);
        }
        func_8010E7D8(D_8007B0C0, D_8003188C);
        func_8010CDA8(D_8007AFF8, D_8007B0C0);
        D_8004EC88[0] = 0;
        D_8004EC88[1] = 0;
    }
}
