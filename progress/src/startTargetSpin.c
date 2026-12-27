typedef struct { s32 a, b, c; } V3_;
extern V3_ gTargetPivot;
extern V3_ gTargetSpinRate;
extern s32 gTargetSpinActive;

/* Starts the target spin: saves the spin rate and pivot vectors and sets the spin-active flag. */ void startTargetSpin(V3_ *spinRate, V3_ *pivot) {
    gTargetSpinActive = 1;
    gTargetSpinRate = *spinRate;
    gTargetPivot = *pivot;
}
