typedef struct { f32 x, y, z; } V4058;
typedef struct { f32 m[3][3]; } M4058;
typedef struct { u8 pad0[0x24]; V4058 pos; s32 pad30; M4058 mtx; } O4058;
typedef struct { s32 unk0; s32 unk4; O4058 *unk8; s32 unkC; s32 unk10; } E4058;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } P4058;
typedef struct { s32 unk0; s32 unk4; s32 unk8; P4058 *unkC; s32 unk10; } G4058;
typedef struct { u8 pad0[0x1F4]; V4058 unk1F4; u8 pad200[0x17C]; s32 unk37C; } S4058;
extern u32 viewMode;
extern s32 D_8007C2D4;
extern s32 activeCameraMode;
extern s32 D_800458F4;
extern G4058 *D_8007C440;
extern E4058 effectRequestSlots[];
extern S4058 cameraState;
extern s32 slotPhase;
void setCameraViewPair(s32, s32, f32, f32, f32, f32);

static __inline__ void rot4058(V4058 *in, M4058 *m, V4058 *out)
{
    out->x = in->x * m->m[0][0] + in->y * m->m[0][1] + in->z * m->m[0][2];
    out->y = in->x * m->m[1][0] + in->y * m->m[1][1] + in->z * m->m[1][2];
    out->z = in->x * m->m[2][0] + in->y * m->m[2][1] + in->z * m->m[2][2];
}

/* Executes one camera command from the command stream: mode 1 sets the camera sub-mode, mode 2 sets a view pair with offsets, mode 3 places the camera relative to an entry's transform. Returns the next command (8 words on). */
s32 *execCameraCommand(s32 *cmd)
{
    E4058 *table;
    V4058 offset;
    V4058 rotated;
    E4058 *entry;
    f32 offsetX;
    f32 offsetY;
    s32 fromIdx;
s32 __repair_phase_p;
    s32 toIdx;

    do { viewMode = cmd[1]; } while (0);
    activeCameraMode = 4;
    switch ((u32)cmd[1]) {
    case 1:
        D_8007C2D4 = cmd[2];
        break;
    case 2:
        fromIdx = D_8007C440[D_800458F4].unkC[cmd[2]].unk8;
        offsetY = (f32)cmd[5] * *(f32 *)0x21ABD4;
        offsetX = (f32)cmd[4] * *(f32 *)0x21ABD4;
        toIdx = D_8007C440[D_800458F4].unkC[cmd[3]].unk8;
        setCameraViewPair(fromIdx, toIdx, offsetX, offsetY, (f32)cmd[6], (f32)cmd[7]);
        break;
    case 3:
        __repair_phase_p = cmd[2];
        table = effectRequestSlots;
        entry = table + __repair_phase_p;
        cameraState.unk37C = __repair_phase_p;
        offset.x = cmd[3];
        offset.y = cmd[4];
        offset.z = cmd[5];
        rot4058(&offset, &entry->unk8->mtx, &rotated);
        offset.x = entry->unk8->pos.x;
        offset.y = entry->unk8->pos.y;
        offset.z = entry->unk8->pos.z;
        cameraState.unk1F4.x = offset.x + rotated.x;
        cameraState.unk1F4.y = offset.y + rotated.y;
        cameraState.unk1F4.z = offset.z + rotated.z;
        slotPhase = 2;
        break;
    case 0:
    case 4:
        break;
    }
    return cmd + 8;
}
