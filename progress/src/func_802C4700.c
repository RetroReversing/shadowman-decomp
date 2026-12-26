typedef struct { s16 pad0; s16 pad2; char pad[0x2C]; struct { char p[4]; u16 flags; char q[0x32]; } *tab; } S518;
extern S518 effectMatrices;
extern char levelTarget[];
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_802C2CC0(void);
void func_802C2F30(void);
void updateSurfaceContactState(void);
void func_802C3BC0(void);
void queueLevelTargetEffect(void);
void func_802CC190(void);

void func_802C4700(void) {
    if (effectMatrices.pad0 != -1 && (effectMatrices.tab[effectMatrices.pad0].flags & 2)) {
        queueEffectRequest(levelTarget, &effectMatrices, 0x5F, 10, 0x28, 2);
    }
    if (effectMatrices.pad2 != -1 && (effectMatrices.tab[effectMatrices.pad2].flags & 2)) {
        queueEffectRequest(levelTarget, &effectMatrices, 0x60, 10, 0x28, 2);
    }
    func_802C2CC0();
    func_802C3BC0();
    func_802C2F30();
    queueLevelTargetEffect();
    updateSurfaceContactState();
    func_802CC190();
}
