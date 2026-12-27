extern f32 levelTarget[];
extern s32 targetDistanceBand;
extern s32 D_8007C2C0;
f32 sqrtf(f32, f32);
void unlinkPointNode(void *);
#define K(n) (*(f32 *)(0x21AC98 + n))

/* Scales the horizontal distance from the level target to the actor's other point and sets targetDistanceBand to the matching band; outside all bands it clears the state and calls unlinkPointNode. */ void updateTargetDistanceBand(void *actor) {
    f32 *target = levelTarget;
    f32 *other = *(f32 **)((char *)actor + 8);
    f32 offset = sqrtf(other[1] - target[9], other[3] - target[11]) * K(0) - target[7];
    if (offset < K(4)) {
        targetDistanceBand = 4;
        if (K(8) < offset) {
            targetDistanceBand = 5;
        }
    } else if (K(12) < offset) {
        targetDistanceBand = 8;
        if (offset < K(16)) {
            targetDistanceBand = 9;
        }
    } else {
        targetDistanceBand = 1;
        D_8007C2C0 = 0;
        unlinkPointNode(actor);
    }
}
