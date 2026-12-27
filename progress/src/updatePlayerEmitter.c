typedef struct {
    u8 pad0[0x94];
    u16 unk94;
    u8 pad96[8];
    u16 unk9E;
    u8 padA0[0x10];
    f32 unkB0;
    f32 unkB4;
} Obj802842C8;

typedef struct {
    u8 pad0[0x34];
    f32 mtx[3][3];
} Cam802842C8;

extern Obj802842C8 *gPlayerActor;
extern Cam802842C8 *gPlayerMotion;
extern s32 D_80033A00;
extern f32 D_80033A04[3];
extern u8 D_80033A10[];
extern f32 D_80033A1C[3];
extern void *matrixBank;
extern f32 D_8007B1B0[3];
extern f32 D_8007B1C0[3];

void transformPointByMatrix(void *arg0, s32 arg1, void *arg2, void *arg3);
void *spawnDirectedParticle(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6, f32 arg7, s32 arg8);

typedef struct {
    f32 x, y, z;
} Vec802842C8;

static inline void mtxMul802842C8(f32 *v, f32 m[3][3], Vec802842C8 *out) {
    out->x = v[0] * m[0][0] + v[1] * m[0][1] + v[2] * m[0][2];
    out->y = v[0] * m[1][0] + v[1] * m[1][1] + v[2] * m[1][2];
    out->z = v[0] * m[2][0] + v[1] * m[2][1] + v[2] * m[2][2];
}

/* Advances the player's emitter: its animation frame cycles every two ticks, then the emitter is placed at the player's joint and spawns an effect with the given scale parameter. */
void updatePlayerEmitter(s32 emitParam) {
    f64 d;
    if ((s16)--gPlayerActor->unk9E <= 0) {
        gPlayerActor->unk9E = 2;
        gPlayerActor->unk94 = (gPlayerActor->unk94 + 1) & 3;
    }
    transformPointByMatrix(matrixBank, D_80033A00, D_80033A1C, D_8007B1C0);
    mtxMul802842C8(D_80033A04, gPlayerMotion->mtx, D_8007B1B0);
    spawnDirectedParticle(D_8007B1C0, D_8007B1B0, D_80033A10, 0x1B, gPlayerActor->unk94, gPlayerActor->unkB4, ({ d = emitParam; if (emitParam < 0) { d += *(f64 *)0x214D98; } (f32)d; }), gPlayerActor->unkB0, 0);
}
