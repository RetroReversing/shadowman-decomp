/* adapted from similar verified C in func_80284A00 (matched), with its names changed by decompdecomp */
s32 randomInt();
void mtxMulPoint(f32, f32, f32, f32 *, void *);
void buildObjectPoseMatrixAlt();
void func_802776D8();
typedef struct { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; f32 unk24; } S6A4FC;
typedef struct { u8 pad0[0x2C]; u16 unk2C; u8 pad2E[0xD]; u8 unk3B; u8 pad3C[0x34]; f32 pos[3]; u8 pad7C[0x14]; s16 unk90; u8 pad92[0xC]; s16 unk9E; s16 unkA0; u8 padA2[0x1A]; f32 base[3]; } S7AFF8;
extern S6A4FC *gPlayerMotion;
extern S7AFF8 *gPlayerActor;

void func_80290320(void) {
    f32 mtx[12];
    f32 out[3];

    gPlayerMotion->unk18 = 0;
    gPlayerMotion->unk1C = randomInt() % 360;
    gPlayerMotion->unk20 = 0;
    buildObjectPoseMatrixAlt(&gPlayerMotion->unk18, mtx, &gPlayerMotion->unk24, gPlayerMotion);
    mtxMulPoint(0.0f, 0.0f, randomInt() % gPlayerActor->unk9E, out, mtx);
    gPlayerActor->pos[0] = gPlayerActor->base[0] + out[0];
    gPlayerActor->pos[1] = gPlayerActor->base[1] + out[1];
    gPlayerActor->pos[2] = gPlayerActor->base[2] + out[2];
    gPlayerActor->unk90 = 1;
    gPlayerActor->unkA0 = (randomInt() & 0xF) + 0x7;
    func_802776D8(gPlayerActor->unk3B);
    gPlayerMotion->unk1C = gPlayerActor->unk2C;
}

