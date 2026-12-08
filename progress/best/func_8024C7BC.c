typedef struct {
    f32 x, y, z;
} TransitionVector;

typedef struct {
    u8 pad00[0x24];
    TransitionVector origin;
    u8 pad30[0x28];
    TransitionVector offset;
    u8 pad64[0xD];
    s8 field71;
} TransitionData;

typedef struct {
    u8 pad00[8];
    TransitionData *data;
    u8 pad0C[8];
    s16 type, state;
} Transition;

extern void func_80107D8C(s32, s16, s32, s32);
extern void func_80108AAC(s16, s32, s32);
extern void func_80109DB4();
extern void func_8022B090(void);
extern void func_8022B588(void *);
extern void func_8023A0DC(f32, f32, f32, void *, void *);
extern f32 func_8023B800(void *, void *);
extern void func_8023DF7C(void *, void *, s32, s32, s32, s32);
extern void func_8024C030(void *);
extern void func_8025F15C(s16);
extern void func_80263020(void *, void *, void *);
extern void func_80268E6C(s32, s32);
extern void func_8026E26C(s32);
extern void func_8026E4CC(void *, s32);
extern void func_802BAAF8(void *, void *, f32);
extern void func_802BF468(s32);
extern s8 D_8001FDF2, D_8002C1BC, D_800755D9;
extern u8 D_8007335C, D_8007DB98;
extern s32 D_8002D2B4, D_8002D424, D_8002DC60, D_80030C74, D_80045C40;
extern u16 D_8004DF18;
extern s32 D_80052770[];
extern u8 D_25EB34, *D_80052778;
extern s32 D_8006A588, D_80073368, D_80074BB0, D_800753E4;
extern Transition *D_80075510;
extern u8 D_800751C8[], D_80075518[], D_80075568[], D_80075598[], D_8007DC30[];
extern TransitionVector D_8007558C;

void func_8024C7BC(Transition *transition) {
    TransitionVector position, nearOrigin;
    TransitionData *data;
    s32 timer;
    TransitionVector *reference;
    f32 angle;

    data = transition->data;
    if (transition->state == 0x10) {
        return;
    }
    if (D_8007DB98 == 1) {
        return;
    }
    if (transition->state == 0) {
        reference = &D_8007558C;
        if (!(func_8023B800(reference, &data->origin) < *(f32 *)0x202EEC)) {
            return;
        }
        nearOrigin = data->origin;
        nearOrigin.y += *(f32 *)0x202EF0;
        func_802BAAF8(&nearOrigin, reference, 1.0f);
        if (D_8006A588 != 0) {
            return;
        }
        D_8007335C = 0;
        D_80073368 = (s16)*(volatile u16 *)&D_8004DF18;
        /* Case values are provisional pending recovery of the original jump table. */
        switch (D_80074BB0) {
        case 1: case 4: case 8:
            func_80107D8C(0x14, 0xA, 1, 0x7F);
            break;
        case 12: case 15: case 18:
            func_80107D8C(0x14, 0x3D, 1, 0x7F);
            break;
        default:
            func_80107D8C(0x14, 0x1A, 1, 0x7F);
            break;
        }
        D_8007335C = 1;
        func_8022B588(D_8007DC30);
        func_8022B090();
        if (transition->type == 0x15) {
            position.x = *(f32 *)0x202F40;
            position.y = position.z = *(f32 *)0x202F44;
        } else {
            angle = *(f32 *)0x202F48;
            func_8023A0DC(angle, angle, 20.0f, &position, D_80075598 + 4);
        }
        position.x += data->offset.x;
        position.y += data->offset.y;
        D_800753E4 = 3;
        position.z += data->offset.z;
        D_8002D2B4 = data->field71;
        func_80263020(D_800751C8, &position, &data->origin);
        transition->state = 1;
        D_8002DC60 = -0x1CC;

        /* Case values are provisional pending recovery of the original jump table. */
        switch ((s16)(transition->type - 0xC)) {
        case 0:
            func_8026E26C(0x43);
            func_802BF468(0);
            goto defaultAction;
        case 1:
            func_80268E6C(6, 0xC);
            goto defaultAction;
        case 2:
            func_80268E6C(7, 0x14);
            break;
        case 3:
            func_80268E6C(9, 0x28);
            goto defaultAction;
        case 4:
            func_80108AAC(0x35, 0x3F, 0x7FFF);
            break;
        default:
        defaultAction:
            func_80109DB4(4);
            break;
        case 18:
            func_80109DB4(4);
            if (D_80074BB0 == 0x12) {
                func_8026E26C(0x82);
            }
            if (D_80074BB0 == 0x11) {
                func_8026E26C(0x81);
            }
            if (D_80074BB0 == 0x13) {
                func_8026E26C(0x80);
            }
            break;
        }
        func_8023DF7C(D_80075568, D_80075518, 0, 0xA, 0, 2);
        D_80045C40 = 0;
        D_80075510->state = 1;
        D_8002D424 = 0;
        return;
    }

    timer = D_8002DC60 + D_80052770[1];
    D_8002DC60 = timer;
    if (timer >= -0x1D) {
        D_800753E4 = 0;
        D_80030C74 = 1;
        D_8002D2B4 = D_800755D9;
        D_80075510->state = 2;
        func_8026E4CC(data, 0);
        if (D_8007335C != 0) {
            D_8001FDF2 = 1;
            D_8007335C = 0;
        }
    } else {
        if (timer < -0x167 || D_8002D424 == 0) {
            return;
        }
        D_800753E4 = 0;
        D_80030C74 = 1;
        D_8002D424 = 0;
        D_8002D2B4 = D_800755D9;
        D_80075510->state = 2;
        if (D_8007335C != 0) {
            D_8001FDF2 = 1;
            D_8007335C = 0;
        }
        func_8026E4CC(data, 0);
    }
    func_8024C030(transition);
    if (transition->type != 0x13) {
        func_8025F15C(transition->type);
        D_8002C1BC = 1;
        D_80052778 = &D_25EB34;
    }
}
