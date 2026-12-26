typedef struct { u8 state; u8 flag5pad; s16 id; u8 b4; u8 b5; s16 h6; s16 h8; s16 hA; char box[1]; } S;
typedef struct { char pad[8]; S *p; } Obj;
typedef struct { f32 x, y, z; } P;
typedef struct { char pad0[6]; u8 unk6; char pad7[0x85]; u8 unk8C; } G;
s32 pointInZoneBox(f32, f32, f32, void *);
s32 func_80108B80(void);
void func_80107D8C(s32, s32, s32, s32);
void func_802391FC(void *);
extern s32 gUpdateFlags, D_800458F0, currentLevel;
extern G pendingLevel;
extern volatile s16 D_8004DF18;
extern s16 D_8004DF40;
extern P *stepHeightState;

void func_80109AD4(Obj *a) {
    S *s = a->p;

    if ((gUpdateFlags & 1) && D_800458F0 == 0 && pendingLevel.unk6 != 1 && pendingLevel.unk8C != 5 &&
        s != 0 && s->state != 2 && s->id != D_8004DF18 &&
        pointInZoneBox(stepHeightState->x, stepHeightState->y, stepHeightState->z, s->box)) {
        if (s->state == 1) {
            s->state = 2;
            return;
        }
        {
            static void *const keepjt[3] = { &&La, &&Lb, &&Ldef };
            s32 swv = currentLevel;
            if ((u32)swv < 0x13) {
                goto *(void *)jtbl_1006A0[swv];
            }
            func_80107D8C((s32)((f32)s->h8 * *(f32 *)0x1006EC), s->id, s->b4, s->h6);
            goto Lend;
        }
La:
        D_8004DF40 = s->id;
        goto Lend;
Lb:
        if (func_80108B80() && (D_8004DF18 == 1 || D_8004DF18 == 0x33 || D_8004DF18 == 0x45)) {
            goto Lend;
        }
Ldef:
        func_80107D8C((s32)((f32)s->h8 * *(f32 *)0x1006EC), s->id, s->b4, s->h6);
Lend:
        if (s->b5) {
            func_802391FC(a);
        }
    }
}
