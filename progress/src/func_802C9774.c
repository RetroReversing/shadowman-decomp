typedef struct { char pad[0x28]; f32 f; } S;
typedef struct { char pad[8]; s32 a; char pad2[0xC]; s32 b; } T;
typedef struct { s32 x; f32 y; } U;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
typedef struct { s32 value; } __repair_global_s32;
extern __repair_global_s32 gInputPressed;
extern T D_8002DBD0;
extern U D_80045420;
extern f32 D_800458C4;
extern s32 effectMatrices;
extern S effectTarget;

void func_802C9774(void) {
    effectTarget.f -= D_800458C4;
    D_80045420.y = effectTarget.f;
    if (gInputPressed.value & 0x80) {
        queueEffectRequest(&effectTarget, &effectMatrices, 0x58, 0xA, 0x28, 2);
    }
    if (D_8002DBD0.b != 0 && D_8002DBD0.a != 0) {
        queueEffectRequest(&effectTarget, &effectMatrices, 0x58, 0xA, 0x28, 2);
    }
}
