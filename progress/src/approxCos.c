/* Cosine: reduces the angle to [-pi/2, pi/2] by whole half turns, evaluates an even polynomial and negates it on odd half turns. */ f64 approxCos(f64 angle) {
    f64 halfTurns;
    f64 angleSq;
    f64 quartic;
    s32 halfTurn;
    f64 unusedTemp;
    do { do { do { halfTurns = angle * 0.31830987732601135; } while (0); } while (0); } while (0);

    {
        f64 zero;
        f64 roundBias;
        zero = 0.0;
        roundBias = -0.5;
        if (zero <= angle) {
            halfTurn = (s32)(halfTurns + 0.5);
        } else {
            halfTurn = (s32)(halfTurns + roundBias);
        }
    }
    do {
  f32 piF32; piF32 = 3.1415927f; angle -= (f64)((f32)halfTurn * piF32); } while (0);
    angleSq = angle * angle;
    quartic = angleSq * angleSq;
    quartic *= angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * 4.7794772561329454e-14 + -1.147074536050896e-11) + 2.0876755879584152e-09) + -2.755731998149713e-07) + 2.4801587642286904e-05) + -0.0013888889225199819) + 0.04166666790843009;
    angle = 1.0 - angleSq * 0.5 + quartic;
    if (halfTurn & 1) {
        return -angle;
    }
    return angle;
}
