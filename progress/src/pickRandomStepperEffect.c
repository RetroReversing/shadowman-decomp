s32 randomInt(void);

/* Picks one of five stepper effect ids at random; the first id is also the fallback. */ s32 pickRandomStepperEffect(void) {
    s32 effectId;
    switch (randomInt() % 5) {
    case 0:
    default:
        effectId = 0x4F;
        break;
    case 1:
        effectId = 0xAC;
        break;
    case 2:
        effectId = 0xAD;
        break;
    case 3:
        effectId = 0xAE;
        break;
    case 4:
        effectId = 0xAF;
        break;
    }
    return effectId;
}
