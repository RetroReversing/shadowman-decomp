extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern void func_802C71E4(void);
extern void func_802CC190(void);
typedef struct { s32 a; s32 b; f32 c; } S30E40;
typedef struct { u8 pad[0x10]; f32 f; } S568;
typedef struct { u8 pad[0x2E]; s16 h; } S518;
extern s32 gInputFlags;
extern S30E40 D_80030E40;
extern f32 D_800458A8;
extern S518 effectMatrices;
extern S568 effectAnchor;

void func_802C76CC(void) {
    if (effectMatrices.h == 0) {
        D_80030E40.a = 0;
    }
    if (effectAnchor.f <= 0.0f) {
        if (effectMatrices.h >= 7) {
            queueEffectRequest(&effectAnchor, &effectMatrices, 0x97, 0xA, 0x28, 2);
        }
    }
    if (D_80030E40.a >= 0x19) {
        queueEffectRequest(&effectAnchor, &effectMatrices, 0x97, 0xA, 0x4B, 2);
    }
    if (gInputFlags & 0x80) {
        D_80030E40.c = D_800458A8;
    }
    func_802C71E4();
    func_802CC190();
}
