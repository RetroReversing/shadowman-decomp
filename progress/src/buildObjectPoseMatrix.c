f32 cosRadians(f32);
f32 sinRadians(f32);

/* Builds a 3x4 pose matrix from two rotation angles in degrees (angles[0] about X, angles[1] about Y) and copies the translation into the last column. */
void buildObjectPoseMatrix(f32 *angles, f32 *matrix, f32 *translation) {
    f32 degToRad;
    f32 angleX, angleY;
    f32 radX, radY;
    f32 sinX, cosX, sinY, cosY;

    angleX = angles[0];
    degToRad = *(f32 *)0x2024CC;
    radX = angleX * degToRad;
    angleY = angles[1];
    radY = angleY * degToRad;
    sinX = sinRadians(radX);
    cosX = cosRadians(radX);
    sinY = sinRadians(radY);
    cosY = cosRadians(radY);
    matrix[4] = cosX;
    matrix[0] = cosY;
    *(s32 *)&matrix[1] = 0;
    matrix[2] = sinY;
    matrix[7] = sinX;
    matrix[3] = sinX * sinY;
    matrix[5] = -sinX * cosY;
    matrix[6] = -cosX * sinY;
    matrix[8] = cosX * cosY;
    matrix[9] = translation[0];
    matrix[10] = translation[1];
    matrix[11] = translation[2];
}
