extern f64 fabs(f64);
/* Sine: reduces the angle to [-pi/2, pi/2] by whole half turns, then evaluates an odd polynomial and negates it on odd half turns. */ f64 approxSin(f64 angle) {
    s32 halfTurn; f64 angleSq;
    halfTurn = (s32) (angle * 0.31830987732601135 + ((angle >= 0.0) ? 0.5 : -0.5));
    angle = angle - (f64) ((f32) halfTurn * 3.1415927f);
    if (fabs(angle) > 2.220446049250313e-16) {
        angleSq = angle * angle;
        angle = angle + angle * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * 2.8114573589663704e-15 + -7.647163609812713e-13) + 1.6059044372074283e-10) + -2.5052107943679406e-08) + 2.7557318844628753e-06) + -0.00019841270113829523) + 0.008333333767950535) + -0.1666666716337204));
    }
    if (halfTurn & 1) { return -angle; } return angle;
}
