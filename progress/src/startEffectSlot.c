void transformPointByMatrix(void *, s32, void *, void *);
void *allocParticle();
extern char splashVelocity[];
extern char D_80036C50[];
extern char D_80036C48[];
extern char D_80036C40[];
extern char D_80036C58[];
extern char animSlotIndices[];
extern char D_8007BB30[];

/* Starts effect slot `slot` of the given kind once: spawns its particle and places it at the slot's matrix. */ void *startEffectSlot(u32 kind, s32 slot) {
    u8 *slotFlag;
    void *particle;
    f32 initialValue;

    slotFlag = slot + D_8007BB30;
    particle = NULL;
    if (*slotFlag != 1) {
        *slotFlag = 1;
        switch (kind) {
            case 2:
                particle = allocParticle(splashVelocity, 0, D_80036C58);
                if (particle != NULL) {
                    initialValue = *(f32 *)0x216228;
                    *(f32 *)((char *)particle + 0x54) = initialValue;
                    *(f32 *)((char *)particle + 0x50) = initialValue;
                }
                break;
            case 1:
                particle = allocParticle(splashVelocity, 0, D_80036C50);
                if (particle != NULL) {
                    initialValue = *(f32 *)0x21622C;
                    *(f32 *)((char *)particle + 0x54) = initialValue;
                    *(f32 *)((char *)particle + 0x50) = initialValue;
                }
                break;
            case 8:
                particle = allocParticle(splashVelocity, 0, D_80036C40);
                if (particle != NULL) {
                    initialValue = *(f32 *)0x21622C;
                    *(f32 *)((char *)particle + 0x54) = initialValue;
                    *(f32 *)((char *)particle + 0x50) = initialValue;
                }
                break;
            case 4:
                particle = allocParticle(splashVelocity, 0, D_80036C48);
                break;
        }
        if (particle != NULL) {
            *((s8 *)particle + 0x73) = 0;
            *(s32 *)((char *)particle + 0x6C) = slot;
            transformPointByMatrix(animSlotIndices, slot, splashVelocity, particle);
        }
    }
    return particle;
}
