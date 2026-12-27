extern f32 cosRadians(f32);
extern f32 sinRadians(f32);
extern f32 D_8002D360[];

/* Writes the rotation part of the matrix at D_8002D360 for a rotation of angle (scaled to radians by a constant) about the x axis. */ void setPitchMatrixAngle(f32 angle) {
    f32 radians;
    f32 sinValue;
    f32 cosValue;

    radians = angle * *(f32 *)0x202494;
    sinValue = sinRadians(radians);
    cosValue = cosRadians(radians);
    D_8002D360[4] = cosValue;
    D_8002D360[5] = -sinValue;
    D_8002D360[7] = sinValue;
    D_8002D360[8] = cosValue;
}
