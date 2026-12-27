typedef struct { f32 x, y, z; } V3_C3E58;
typedef struct {
    u8 pad_00[0x10];
    f32 unk_10;
    u8 pad_14[8];
    f32 unk_1C;
    u8 pad_20[4];
    V3_C3E58 pos;
    u8 pad_30[4];
    f32 m[3][3];
} Obj_C3E58;

void queueEffectRequest(Obj_C3E58 *, void *, s32, s32, s32, s32);
void startEffectSlot(s32, s32);
f32 sweepLevelTargetPath(V3_C3E58 *, V3_C3E58 *, f32);
void resetStepperSystem(s32);
s32 isCurrentLevelGateOpen(void);
f32 getSweepObjectHeading(void *);
extern V3_C3E58 D_218414;
extern s32 gInputFlags;
extern s32 lastImageBankFlags;
extern u8 *D_80045404;
typedef struct { u8 pad[0x90]; u8 *unk_90; } G_C3E58;
extern G_C3E58 gSweepState;
extern u8 animSlotIndices[];
extern f32 D_80075598[];
extern V3_C3E58 D_8007BE68;

static inline void rotYZ_C3E58(V3_C3E58 *out, V3_C3E58 *in, f32 (*m)[3]) {
    f32 x = in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline void rot_C3E58(V3_C3E58 *out, V3_C3E58 *in, f32 (*m)[3]) {
    f32 x = in->x * m[0][0] + in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->x * m[1][0] + in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->x * m[2][0] + in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

/* When the sweep is armed and a landing surface is in range below the owner, probes forward for a hit, plays the landing effect and sets the owner's surface height. */ void probeSweepLanding(void) {
    V3_C3E58 dir, end, v;
    f32 (*m)[3];
    Obj_C3E58 *obj;
    f32 h;
    f32 d;

    if ((lastImageBankFlags & 8) && (gInputFlags & 1) &&
        ((*(s16 *)(D_80045404 + 0x176) != 0 && *(s32 *)(D_80045404 + 0x160) != 0) ||
         (*(s16 *)(D_80045404 + 0x1CE) != 0 && *(s32 *)(D_80045404 + 0x1B8) != 0))) {
        __repair_rows: { V3_C3E58 *pdir = &dir;
        m = (f32 (*)[3])(D_80075598 + 1);
        obj = (Obj_C3E58 *)((u8 *)m - 0x34);
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = *(f32 *)0x218420;
        rotYZ_C3E58(&end, pdir, m);
        end.x += obj->pos.x;
        end.y += obj->pos.y;
        end.z += obj->pos.z;
        {
        f32 old = dir.x;
        f32 hit = sweepLevelTargetPath(&obj->pos, &end, 1.0f);
        if (gSweepState.unk_90 != NULL && hit != old &&
            (gSweepState.unk_90[1] & 8) && isCurrentLevelGateOpen() != 0) {
            h = getSweepObjectHeading(gSweepState.unk_90);
            d = __builtin_fabsf(obj->unk_1C - h);
            if (*(f32 *)0x218424 < d) {
                d = *(f32 *)0x218428 - d;
            }
            if (d < *(f32 *)0x21842C) {
                v = D_218414;
                resetStepperSystem(1);
                obj->unk_1C = h;
                queueEffectRequest(obj, animSlotIndices, 0x8E, 0xA, 0x1E, 2);
                obj->unk_10 = old;
                rot_C3E58(&D_8007BE68, &v, m);
                startEffectSlot(8, 9);
                startEffectSlot(8, 0xD);
                startEffectSlot(8, 0x10);
                startEffectSlot(8, 0x14);
            }
        }
        } }
if (0) goto __repair_rows;
    }
}
