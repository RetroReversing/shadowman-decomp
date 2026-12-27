extern void *gPlayerActor;
extern int gFootMarker;
extern float D_0021437C;
void transformPointByMatrix(int, int, float *, int);
void updateFootSurfaceEffect(void);

/* Transforms a point offset from the player origin along Y (by D_0021437C) through the player matrix into the foot marker, then updates the foot surface effect. */
void updateFootMarkerAndSurface(void) {
    float footOffset[3];
    footOffset[0] = 0;
    footOffset[2] = 0;
    footOffset[1] = *(float *)0x21437C;
    transformPointByMatrix(*(int *)((char *)gPlayerActor + 0x10C), 0x1B, footOffset, gFootMarker + 0x144);
    updateFootSurfaceEffect();
}
