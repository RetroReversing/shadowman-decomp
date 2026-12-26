typedef struct {
    u8 pad[0x24];
    f32 x, y, z;
    u8 pad2[0x10];
} V;
void transformVecByMatrix(f32, f32, f32, f32 *, void *);

void func_8023E7C4(u8 *arg0, u8 *arg1) {
    f32 sp18[3];
    f32 minX, maxX, minY, maxY, minZ, maxZ;
    f32 t, s;
    s32 i, n;
    V *v;
    s16 *out;

    if (arg0 != NULL) {
        i = 1;
        v = *(V **)(arg0 + 0x40);
        out = (s16 *)(*(s32 *)(arg1 + 0x64) + 0xC);
        n = *(s16 *)(arg0 + 0x3E) - 1;
        minX = maxX = v->x;
        minY = maxY = v->y;
        minZ = maxZ = v->z;
for (; i < n; i++) {
v++;
t = v->x;
if (t < minX) minX = t;
if (maxX < t) maxX = t;
t = v->y;
if (t < minY) minY = t;
if (maxY < t) maxY = t;
t = v->z;
if (t < minZ) minZ = t;
if (maxZ < t) maxZ = t;
}
        s = 0.5f;
        transformVecByMatrix((minX + (maxX - minX) * s) - *(f32 *)(arg1 + 0x24),
                      (minY + (maxY - minY) * s) - *(f32 *)(arg1 + 0x28),
                      (minZ + (maxZ - minZ) * s) - *(f32 *)(arg1 + 0x2C),
                      sp18, arg1 + 0x34);
        out[0] = sp18[0];
        out[1] = sp18[1];
        out[2] = sp18[2];
    }
}

