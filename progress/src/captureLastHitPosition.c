typedef struct { s32 x, y, z; } Words3;
extern Words3 gLastHitPosition;
extern f32 gLastHitDistance;

/* When the hit object's type is 0x27 or 0x28, copies its hit position into gLastHitPosition and resets gLastHitDistance to -1. */
void captureLastHitPosition(void *hit) {
    void *src;
    if ((u32)(*(u16 *)((char *)hit + 0x14) - 0x27) < 2U) {
        src = *(void **)((char *)hit + 8);
        *(Words3 *)&gLastHitPosition = *(Words3 *)((char *)src + 0x24);
        gLastHitDistance = *(f32 *)0x217F50;
    }
}
