f32 powFloat(f32, f32);
extern volatile float effectAmountRate;

/* Scales the three floats of a vector by amount raised to the effect amount rate. */
void scaleVec3ByEffectAmount(void *vec, f32 amount) {
    f32 scale = powFloat(amount, effectAmountRate);
    *(f32 *)((char *)vec + 0) *= scale;
    *(f32 *)((char *)vec + 4) *= scale;
    *(f32 *)((char *)vec + 8) *= scale;
}
