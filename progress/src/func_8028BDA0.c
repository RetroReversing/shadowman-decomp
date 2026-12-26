typedef struct { f32 x, y, z; } VecBDA0;
typedef struct {
    u8 pad00[0x24];
    VecBDA0 pos;
    u8 pad30[4];
    f32 mtx[9];
} ObjBDA0;
typedef struct {
    u8 pad00[0x40];
    u8 type;
    u8 pad41[7];
    s32 flags;
    u8 pad4C[0x44];
    u16 unk90;
} StateBDA0;
typedef struct {
    u8 pad00[0x38];
    f32 height;
    u8 radius;
    u8 pad3D[0x2F];
} InfoBDA0;
void mtxMulPoint(f32, f32, f32, VecBDA0 *, f32 *);
s32 func_80240418(VecBDA0 *, VecBDA0 *, f32, s32);
extern InfoBDA0 gWeaponTable[];
extern s32 sweepStartOnlyMode;
extern ObjBDA0 *gPlayerMotion;
extern s32 sweepHitFlag;
extern StateBDA0 *gPlayerActor;
extern VecBDA0 D_8007B220;

void func_8028BDA0(void) {
    VecBDA0 start;
    VecBDA0 end;
    f32 radius;

    if (gPlayerActor->unk90 != 0) {
        start.x = gPlayerMotion->pos.x;
        start.z = gPlayerMotion->pos.z;
        start.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->type].height;
        radius = gWeaponTable[gPlayerActor->type].radius;
        mtxMulPoint(0.0f, 0.0f, radius, &end, gPlayerMotion->mtx);
        end.x += start.x;
        end.y += start.y;
        end.z += start.z;
        sweepStartOnlyMode = 1;
        func_80240418(&start, &end, radius, 3);
        sweepStartOnlyMode = 0;
        if (sweepHitFlag == 1 || (gPlayerActor->flags & 8)) {
            gPlayerMotion->pos = D_8007B220;
        }
    }
}
