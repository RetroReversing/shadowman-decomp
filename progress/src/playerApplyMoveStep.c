typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
typedef struct { f32 x, y, z; } CameraVec;
typedef struct { u8 pad[0x38]; f32 height; u8 distance; u8 rest[0x2F]; } CameraProfile;
void mtxMulPoint(f32, f32, f32, void *, void *);
M2C_UNK sweepActiveObject(f32 *, f32 *, f32, M2C_UNK);
M2C_UNK copyPlayerMotionPosToActor();
M2C_UNK syncMotionPosFromActor();
f32 probeSweepGroundHeight(CameraVec, f32, f32);
M2C_UNK resetPlayerMoveState(void);
s32 getPlayerWeaponLevel();
extern CameraProfile gWeaponTable[];
extern s32 sweepStartOnlyMode;
extern void *gPlayerMotion;
extern M2C_UNK gSweepState;
extern s32 sweepHitFlag;
extern f32 D_8007AFE4;
extern void *gPlayerActor;
extern u16 lastNearestNode;

typedef struct { u8 pad_0[0xC]; f32 fC; f32 f10; f32 f14; u8 pad_18[0xC]; CameraVec pos; } PtrRec_D_8006A4FC;
/* Applies one movement step to the player: moves its position, snaps it to the floor or probes for a wall hit, and sets the landing or fall flags accordingly. */ void playerApplyMoveStep(f32 arg0, f32 arg1, f32 arg2, s32 arg3) {
    M2C_UNK *__base_D_8006A510;
    f32 sp18[3];
    f32 sp28[3];
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fv1;
    f32 temp_fv1f;
    void *temp_a1;

    M2C_FIELD(gPlayerActor, s8 *, 0x39) = 0;
    M2C_FIELD(gPlayerActor, s32 *, 0x48) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x48) & ~8);
    if ((M2C_FIELD(gPlayerActor, s32 *, 0x44) & 0x20000000) || (arg3 & 0x20)) {
        copyPlayerMotionPosToActor();
    }
    ((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.x = (f32) (((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.x + arg0);
    ((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.z = (f32) (((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.z + arg2);
    if (arg3 & 0x20) {
        ((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.y = (f32) (((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.y + arg1);
        goto block_28;
    }
    if (!(M2C_FIELD(gPlayerActor, s32 *, 0x44) & 0x20000000)) {
        if ((f32) M2C_FIELD(gPlayerActor, u8 *, 0x3E) != *(f32 *)0x2142AC) {
            M2C_FIELD(gPlayerActor, u8 *, 0x3E) = 0x14;
        } else {
            M2C_FIELD(gPlayerActor, u8 *, 0x3E) = 0x28;
        }
        temp_fv1f = probeSweepGroundHeight(((PtrRec_D_8006A4FC *) gPlayerMotion)->pos, arg0, arg2);
        __base_D_8006A510 = &gSweepState;
        if (M2C_FIELD(__base_D_8006A510, s32 *, 0x78) == 1) {
            if ((f32) M2C_FIELD(gPlayerActor, u8 *, 0x3E) == *(f32 *)0x2142B0) {
                M2C_FIELD(gPlayerActor, f32 *, 0xD8) = (f32) M2C_FIELD(__base_D_8006A510, f32 *, 0x84);
                M2C_FIELD(gPlayerActor, s32 *, 0xDC) = (s32) (M2C_FIELD(M2C_FIELD(__base_D_8006A510, void **, 0x8C), s32 *, 0x1C) + (M2C_FIELD(M2C_FIELD(__base_D_8006A510, void **, 0x90), u16 *, 8) * 0x10));
                M2C_FIELD(gPlayerActor, s16 *, 0xE0) = (s16) M2C_FIELD(M2C_FIELD(__base_D_8006A510, void **, 0x90), u8 *, 2);
            }
        } else {
            M2C_FIELD(gPlayerActor, s32 *, 0xDC) = 0;
        }
        temp_fa1 = ((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.y + arg1;
        ((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.y = temp_fa1;
        if ((f32) M2C_FIELD(gPlayerActor, u8 *, 0x3E) == *(f32 *)0x2142B4) {
            temp_fv1 = fabsf(temp_fa1 - temp_fv1f);
            if (temp_fv1 != 0.0f) {
                if (temp_fv1 <= D_8007AFE4) {
                    ((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.y = temp_fv1f;
                }
            }
        }
        if ((fabs((f64) (((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.y - temp_fv1f)) > (f64) D_8007AFE4) || (M2C_FIELD(gPlayerActor, f32 *, 0x8C) < *(f32 *)0x2142B8)) {
            M2C_FIELD(gPlayerActor, s8 *, 0x39) = 1;
            syncMotionPosFromActor();
            ((PtrRec_D_8006A4FC *) gPlayerMotion)->fC = 0;
            ((PtrRec_D_8006A4FC *) gPlayerMotion)->f14 = 0;
            ((PtrRec_D_8006A4FC *) gPlayerMotion)->f10 = 0;
            if ((M2C_FIELD(gPlayerActor, s16 *, 0x5A) > 0) && (M2C_FIELD(gPlayerActor, s8 *, 0x4C) == 0) && (M2C_FIELD(gPlayerActor, s32 *, 0x44) & 0x20000)) {
                if ((u32) (getPlayerWeaponLevel() & 0xFFFF) >= 6U) {
                    M2C_FIELD(gPlayerActor, u16 *, 0x22) = (u16) lastNearestNode;
                    M2C_FIELD(gPlayerActor, u16 *, 0x18) = (u16) lastNearestNode;
                    M2C_FIELD(gPlayerActor, s8 *, 0x4F) = 4;
                }
                M2C_FIELD(gPlayerActor, s32 *, 0x48) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x48) | 8);
                M2C_FIELD(gPlayerActor, s32 *, 0x44) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x44) | 0x400000);
                resetPlayerMoveState();
            }
        } else {
            goto block_28;
        }
    } else {
block_28: {
        f32 zero;
        s32 hit;
        sp18[0] = ((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.x;
        sp18[2] = ((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.z;
        sp18[1] = ((PtrRec_D_8006A4FC *) gPlayerMotion)->pos.y + gWeaponTable[M2C_FIELD(gPlayerActor, u8 *, 0x40)].height;
        zero = 0.0f;
        temp_fs0 = (f32) gWeaponTable[M2C_FIELD(gPlayerActor, u8 *, 0x40)].distance;
        temp_a1 = gPlayerMotion + 0x34;
        mtxMulPoint(zero, zero, temp_fs0, sp28, temp_a1);
        sweepStartOnlyMode = 1;
        sp28[0] += sp18[0];
        sp28[1] += sp18[1];
        sp28[2] += sp18[2];
        sweepActiveObject(sp18, sp28, temp_fs0, 1);
        sweepStartOnlyMode = 0;
        hit = sweepHitFlag;
        if ((hit == 1) && (M2C_FIELD(gPlayerActor, u8 *, 0x40) != 0x24)) {
            if (M2C_FIELD(gPlayerActor, u8 *, 0x38) != 0xB) {
                M2C_FIELD(gPlayerActor, s8 *, 0x39) = (s8) hit;
                syncMotionPosFromActor();
                ((PtrRec_D_8006A4FC *) gPlayerMotion)->fC = zero;
                ((PtrRec_D_8006A4FC *) gPlayerMotion)->f14 = zero;
                ((PtrRec_D_8006A4FC *) gPlayerMotion)->f10 = zero;
                if ((M2C_FIELD(gPlayerActor, s16 *, 0x5A) > 0) && (M2C_FIELD(gPlayerActor, s8 *, 0x4C) == 0) && (M2C_FIELD(gPlayerActor, s32 *, 0x44) & 0x20000)) {
                    if ((u32) (getPlayerWeaponLevel() & 0xFFFF) >= 6U) {
                        M2C_FIELD(gPlayerActor, u16 *, 0x22) = (u16) lastNearestNode;
                        M2C_FIELD(gPlayerActor, u16 *, 0x18) = (u16) lastNearestNode;
                        M2C_FIELD(gPlayerActor, s8 *, 0x4F) = 4;
                    }
                    M2C_FIELD(gPlayerActor, s32 *, 0x44) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x44) | 0x400000);
                    M2C_FIELD(gPlayerActor, s8 *, 0x4C) = 5;
                    resetPlayerMoveState();
                }
            } else {
                goto block_39;
            }
        } else {
block_39:
            if (!(M2C_FIELD(gPlayerActor, s32 *, 0x44) & 0x20000000) && !(arg3 & 0x20) && ((f32) M2C_FIELD(gPlayerActor, u8 *, 0x3E) == *(f32 *)0x2142BC)) {
                copyPlayerMotionPosToActor();
            }
        }
    }}
}
