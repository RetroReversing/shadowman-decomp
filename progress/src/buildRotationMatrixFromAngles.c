f32 cosRadians(f32);
f32 sinRadians(f32);
/* Builds a 3x3 rotation matrix from Euler angles in radians (X, Y, Z order). */
void buildRotationMatrixFromAngles(f32 *angles, f32 (*matrix)[3])
{
    f32 sinX, cosX, sinY, cosY, sinZ, cosZ;
    f32 sinYcosZ, cosYcosZ, sinYsinZ, cosYsinZ;

    sinX = sinRadians(angles[0]);
    cosX = cosRadians(angles[0]);
    sinY = sinRadians(angles[1]);
    cosY = cosRadians(angles[1]);
    sinZ = sinRadians(angles[2]);
    cosZ = cosRadians(angles[2]);

    sinYcosZ = sinY * cosZ;
    cosYcosZ = cosY * cosZ;
    sinYsinZ = sinY * sinZ;
    cosYsinZ = cosY * sinZ;

    matrix[0][0] = cosYcosZ + sinX * sinYsinZ;
    matrix[0][1] = sinX * sinYcosZ - cosYsinZ;
    matrix[0][2] = cosX * sinY;
    matrix[1][0] = cosX * sinZ;
    matrix[1][1] = cosX * cosZ;
    matrix[1][2] = -sinX;
    matrix[2][0] = sinX * cosYsinZ - sinYcosZ;
    matrix[2][1] = sinYsinZ + sinX * cosYcosZ;
    matrix[2][2] = cosX * cosY;
}
