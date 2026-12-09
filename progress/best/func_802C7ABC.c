typedef struct {
    u8 pad0[4];
    s16 state;
    u8 pad6[0x10];
    s16 frame;
    u8 pad18[0x16];
    s16 duration;
} C7ABC_State;

typedef struct {
    u8 pad0[0x1C];
    s32 id;
    u8 pad20[4];
    u8 *object;
} C7ABC_Entry;

typedef struct {
    f32 x, y, z;
} C7ABC_Vec;

extern s32 D_8002D420;
extern u8 D_8002DBD0[];
extern u8 D_80030E40[];
extern u8 D_80044EB0[];
extern s32 D_8006A588;
extern s32 D_8006A5B4;
extern C7ABC_State D_80075518;
extern u8 D_80075568[];
extern u8 D_8007558C[];
extern f32 D_8007559C[][3];
extern s32 D_800755F8;

s32 func_80108B30(void);
void func_80109DB4(s32);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_802401D0(void *, C7ABC_Vec *, f32);
void func_80268E6C(s32, s32);
void func_802A1FCC(f32, C7ABC_State *, s32, s32);
void func_802A52E4(s32, s32);
void func_802C77B4(void);
s32 func_802C7A50(void);
s32 func_802C7FF4(void);
f32 func_802C9F60(void *);
f32 func_802CA1E4(void *);

void func_802C7ABC(void)
{
    s32 horiz, vert, i;
    s16 state;
    u8 *actor;
    u8 *inputFlags, *loopFlags, *exitFlags;
    u8 *entryTable;
    u8 *initialActor;
    C7ABC_State *earlyAnim, *loopAnim, *exitAnim;
    u8 *entry;
    C7ABC_Vec input, output;
    f32 (*matrix)[3];
    f32 y, z;
    f32 pitch, blend;

    horiz = (s32)func_802C9F60(D_8007558C);
    vert = (s32)func_802CA1E4(D_8007558C);
    inputFlags = D_8002DBD0;
    if (*(s32 *)(inputFlags + 8) != 0)
        horiz = 0;
    if (*(s32 *)(inputFlags + 0x18) != 0)
        vert = 0;
    initialActor = D_8007558C - 0x24;
    if (*(f32 *)(initialActor + 0x10) < 0.0f && D_800755F8 != 0)
        func_8023DF7C(initialActor, &D_80075518, 0x2B, 0xA, 0x32, 2);

    earlyAnim = &D_80075518;
    if (earlyAnim->duration >= 0x10) {
        if (horiz == 0 && vert == 0) {
            func_8023DF7C(D_80075568, &D_80075518, 0x12, 0xA, 0x28, 2);
            return;
        }
        earlyAnim = &D_80075518;
        state = earlyAnim->state;
        if (state == 0x17) {
            if (horiz == 0) {
                func_8023DF7C(D_80075568, earlyAnim, 0x19, earlyAnim->frame, 0x28, 2);
            } else if (vert == 0) {
                func_8023DF7C(D_80075568, earlyAnim, 0x18, earlyAnim->frame, 0x28, 2);
            }
        } else if (state == 0x18) {
            if (horiz == 0) {
                func_8023DF7C(D_80075568, earlyAnim, 0x12, 0xA, 0x28, 2);
                return;
            }
        } else if (state == 0x19) {
            if (vert == 0) {
                func_8023DF7C(D_80075568, earlyAnim, 0x12, 0xA, 0x28, 2);
                return;
            }
        }
        func_802C77B4();
        entryTable = D_80044EB0;
        if (*(s16 *)(entryTable + 0x11E) != 0) {
            i = 0;
            loopFlags = D_80030E40;
            loopAnim = &D_80075518;
            entry = entryTable + 0x108;
            pitch = *(f32 *)0x21855C;
            blend = *(f32 *)0x218560;
            loop_goto_1:
            {
                C7ABC_Entry *slot = (C7ABC_Entry *)entry;
                if (slot->id == -1 || slot->object == NULL)
                    goto loop_goto_end_1;
                if (slot->object[1] & 0x20) {
                    if (*(s32 *)(loopFlags + 0x14) & 1) {
                        func_802A52E4(1, 9);
                        func_802A52E4(1, 0xD);
                        func_802A52E4(1, 7);
                        func_802A52E4(1, 0xB);
                    } else {
                        if (func_80108B30() == 0) {
                            func_80109DB4(0);
                            func_80268E6C(1, -1000);
                        }
                        func_802A1FCC(pitch, loopAnim, 9, 0);
                        func_802A1FCC(pitch, loopAnim, 0xD, 0);
                        func_802A1FCC(blend, loopAnim, 7, 0);
                        func_802A1FCC(blend, loopAnim, 0xB, 0);
                        func_8023DF7C(D_80075568, loopAnim, 0x12, 0xA, 0x28, 2);
                        return;
                    }
                }
                entry += 0xC;
                i++;
            }
            if (i < 5)
            {
                goto loop_goto_1;
            }
            loop_goto_end_1:;
        }
    }

    if (D_8002D420 & 1) {
        exitAnim = &D_80075518;
        if (exitAnim->duration >= 2) {
            volatile C7ABC_Vec *v = &input;
            matrix = D_8007559C;
            input.x = 0.0f;
            input.y = 0.0f;
            input.z = *(f32 *)0x218564;
            y = v->y;
            z = v->z;
            output.x = y * matrix[0][1] + z * matrix[0][2];
            output.y = y * matrix[1][1] + z * matrix[1][2];
            output.z = y * matrix[2][1] + z * matrix[2][2];
            actor = (u8 *)matrix - 0x34;
            D_8006A5B4 = 3;
            output.x += *(f32 *)(actor + 0x24);
            output.y += *(f32 *)(actor + 0x28);
            output.z += *(f32 *)(actor + 0x2C);
            func_802401D0((u8 *)matrix - 0x10, &output, 1.0f);
            if (D_8006A588 == 0) {
                if (func_802C7FF4() && func_802C7A50())
                    func_8023DF7C(actor, exitAnim, 0x21, 0xA, 0x1E, 2);
            } else if (func_802C7FF4() && func_802C7A50()) {
                exitFlags = D_8002DBD0;
                if (*(s32 *)(exitFlags + 8) != 0)
                    func_8023DF7C(actor, exitAnim, 0x4C, 0xA, 0x1E, 2);
                else if (*(s32 *)(exitFlags + 0x18) != 0)
                    func_8023DF7C(actor, exitAnim, 0x4B, 0xA, 0x1E, 2);
                else
                    func_8023DF7C(actor, exitAnim, 0x1B, 0xA, 0x1E, 2);
            }
        }
    }
}
