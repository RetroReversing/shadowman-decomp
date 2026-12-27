extern s32 gParticleSlotCounter;
extern char D_80036BE8[];
void *allocParticle(s32, s32, char *);

/* Allocates a particle, sets its colour bytes and value, and gives it the next slot from a cycling counter from 0 to 7. */ void *allocColoredParticle(s32 particleType, f32 value, s8 red, s8 green, s8 blue) {
    s32 slot;
    s32 slotAdjusted;
    void *particle;

    particle = allocParticle(particleType, 0, D_80036BE8);
    if (particle != NULL) {
        *(s8 *)((u8 *)particle + 0x68) = red;
        *(s8 *)((u8 *)particle + 0x69) = green;
        *(s8 *)((u8 *)particle + 0x6A) = blue;
        *(s8 *)((u8 *)particle + 0x73) = 0;
        slot = gParticleSlotCounter;
        *(f32 *)((u8 *)particle + 0x4C) = value;
        *(s32 *)((u8 *)particle + 0x54) = 0;
        *(s32 *)((u8 *)particle + 0x58) = 0;
        slotAdjusted = slot;
        gParticleSlotCounter = slot + 1;
        if (slot < 0) {
            slotAdjusted = slot + 7;
        }
        *(f32 *)((u8 *)particle + 0x5C) = (f32)(slot - ((slotAdjusted >> 3) * 8));
    }
    return particle;
}
