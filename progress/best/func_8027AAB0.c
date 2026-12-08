typedef struct { f32 x, y, z; } Vec3_8027AAB0;
typedef struct {
    u8 pad00[0xC];
    f32 vx, vy, vz;
    u8 pad18[0x1C];
    f32 mtx[3][3];
} Obj_8027AAB0;

void func_8023A0DC(f32, f32, f32, void *, void *);
void func_8023B094(void *);
void func_80276EC0(f32, f32, f32, s32);
extern s32 D_80052774;
extern Obj_8027AAB0 *D_8006A4FC;
extern const f32 D_002144C0;

void func_8027AAB0(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 vx, vy, vz;
    f32 sumX, sumY, sumZ;
    Vec3_8027AAB0 accel;
    f32 frames;
    f32 i;
    f32 temp;

    vx = D_8006A4FC->vx;
    vy = D_8006A4FC->vy;
    vz = D_8006A4FC->vz;
    func_8023B094(D_8006A4FC);
    func_8023A0DC(arg0, arg1, arg2, &accel, D_8006A4FC->mtx);
    sumZ = sumX = sumY = 0.0f;
    frames = D_80052774;
    for (i = 0.0f; i < frames; i += *(f32 *)0x2144C0) {
        temp = accel.y * *(f32 *)0x2144BC;
        vx += accel.x * *(f32 *)0x2144BC;
        vx *= arg3;
        vy += temp;
        vz += accel.z * *(f32 *)0x2144BC;
        vz *= arg3;
        vy *= arg3;
        sumX += vx;
        sumY += vy;
        sumZ += vz;
    }
    D_8006A4FC->vx = vx;
    D_8006A4FC->vy = vy;
    D_8006A4FC->vz = vz;
    func_80276EC0(sumX, sumY, sumZ, 0x60);
}
