extern struct { char pad[0x6C]; int x; } gOverlayState;
extern float D_80075AA0;
extern int D_80075AE8;
/* Adds points to the overlay counter, capped at 10000. Returns the points that did not fit, which is 0 unless the cap was hit; a negative amount is treated as 0. */ int addOverlayPoints(int points) {
    if (points < 0) {
        points = 0;
    } else {
        int total = gOverlayState.x + points;
        gOverlayState.x = total;
        D_80075AA0 = *(f32 *)0x20E254;
        if (total > 10000) {
            points -= total - 10000;
            gOverlayState.x = 10000;
        }
    }
    if (points != 0) {
        D_80075AE8 = 1;
    }
    return points;
}
