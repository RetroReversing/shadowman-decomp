typedef struct { f32 x, y, z; } V3_80290098;
typedef struct {
    u8 pad0[0xC];
    V3_80290098 pos;
    u8 pad18[0x1C];
    f32 mtx[9];
} Obj_80290098;
typedef struct {
    u8 pad0[0x39];
    u8 unk39;
    u8 pad3A[0x60];
    u16 unk9A;
} Unk_80290098;
extern Obj_80290098 *gPlayerMotion;
extern Unk_80290098 *gPlayerActor;
u32 randomInt(void);
void mtxMulPoint(f32, f32, f32, V3_80290098 *, f32 *);
void applyActorScale(void *);
void addPlayerHeading(f32);
void func_802737DC(void);
void playerApplyMoveStep(f32, f32, f32, s32);

/* Moves the player forward along its motion matrix by distance. If the actor's flag at 0x39 is set, it clears the motion position and runs the matching end-of-move handler, choosing one at random when the actor's state is not 1. */ void advancePlayerMotion(f32 distance) {
    V3_80290098 offset;
    f32 zero = 0.0f;

    applyActorScale(gPlayerMotion);
    mtxMulPoint(zero, zero, distance, &offset, gPlayerMotion->mtx);
    playerApplyMoveStep(offset.x, gPlayerMotion->pos.y, offset.z, 0x60);
    if (gPlayerActor->unk39 != 0) {
        gPlayerMotion->pos.x = zero;
        gPlayerMotion->pos.y = zero;
        gPlayerMotion->pos.z = zero;
        if (gPlayerActor->unk9A == 1) {
            func_802737DC();
        } else {
            addPlayerHeading((f32)((s8)((s32)randomInt() % 63) + 0x3F));
        }
    }
}
