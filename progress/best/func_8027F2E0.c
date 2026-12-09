typedef struct { f32 x, y, z; } Vec;
typedef struct {
    u8 pad0[0x39], request;
    u8 pad3A[0x56];
    u16 phase, direction;
    u8 pad94[0xC];
    s16 timer;
    u8 padA2[0x26];
    Vec target;
} Actor;
typedef struct {
    u8 pad0[0x18];
    f32 pitch, yaw;
    u8 pad20[4];
    Vec pos;
} Camera;

extern Actor *D_8007AFF8;
extern Camera *D_8006A4FC;
extern f64 fabs(f64);

f32 func_80236880(Vec *, Vec *);
f32 func_802368F0(Vec *, Vec *);
void func_80270090(u8);
f32 func_802701A4(f32, f32, f32, f32, f32, f32, f32);
void func_80270E0C(f32);
void func_80271F88(s32, s32);
s32 func_80271FAC(s32, s32, s32);
void func_8027F9B0(void);

#define CF(addr) (*(f32 *)(addr))
#define CD(addr) (*(f64 *)(addr))
#define ACT D_8007AFF8
#define CAM D_8006A4FC

void func_8027F2E0(s32 left, s32 center_in, s32 right) {
  s32 center;
    s32 held;
    Vec target;
    f32 yaw, pitch, delta, step;
    f64 magnitude;
    u16 direction;
  center = center_in;

    if (ACT->phase == 1) {
        if (func_802701A4(ACT->target.x, ACT->target.y, ACT->target.z, CAM->pos.x, CAM->pos.y, CAM->pos.z, CF(0x2148DC)) != CF(0x2148E0)) {
            func_80270090(3);
            return;
        }
        if (--ACT->timer <= 0) {
            ACT->phase = 2;
            goto reset;
        }
    } else if (ACT->phase == 2) {
        if (--ACT->timer <= 0) {
            func_80271F88(4, 0x96);
            CAM->pitch = 0.0f;
            func_80270090(0x14);
reset:
            func_8027F9B0();
        }
    }

    if (ACT->request)
        func_80270090(3);
    direction = ACT->direction;

    if (direction == 2) {
        target.x = ACT->target.x;
        target.y = ACT->target.y;
        target.z = ACT->target.z;
        yaw = func_80236880(&CAM->pos, &target);
        pitch = func_802368F0(&CAM->pos, &target);
        if (yaw < 0.0f)
            yaw += CF(0x2148E4);
        if (CF(0x2148E8) < yaw)
            yaw -= CF(0x2148E8);
        delta = CAM->yaw - yaw;
        CAM->pitch = pitch;
        magnitude = fabs((f64)delta);
        if (CD(0x2148F0) < magnitude) {
            if (CD(0x214900) < CD(0x2148F8) - magnitude) {
                if (delta < 0.0f)
                    { func_80271FAC(left, -1, 50);
                held = 1;
                ACT->direction = held;
                return; }
                do { do { do { func_80271FAC(right, -1, 50); } while (0); } while (0); } while (0);
                held = 3;
                ACT->direction = held;
                return;
            }
        } else if (CD(0x214908) < magnitude) {
            if (delta < 0.0f) {
                func_80271FAC(right, -1, 50);
                held = 3;
                ACT->direction = held;
                return;
            }
            { do { func_80271FAC(left, -1, 50); } while (0);
                held = 1;
                ACT->direction = held;
                return; }
        }
    } else if (direction == 1) {
        step = CF(0x214910);
        if (ACT->phase == 1)
            step = CF(0x214914);
        func_80270E0C(step);
        target.x = ACT->target.x;
        target.y = ACT->target.y;
        target.z = ACT->target.z;
        yaw = func_80236880(&CAM->pos, &target);
        pitch = func_802368F0(&CAM->pos, &target);
        if (yaw < 0.0f)
            yaw += CF(0x214918);
        if (CF(0x21491C) < yaw)
            yaw -= CF(0x21491C);
        delta = CAM->yaw - yaw;
        CAM->pitch = pitch;
        magnitude = fabs((f64)delta);
        if (CD(0x214920) < magnitude) {
            if (CD(0x214928) - magnitude < CD(0x214930)) {
                held = 2;
                ACT->direction = held;
                func_80271FAC(center, -1, 50);
                return;
            }
            if (0.0f <= delta) {
                func_80271FAC(right, -1, 50);
                held = 3;
                ACT->direction = held;
                return;
            }
        } else {
            if (magnitude < CD(0x214938)) {
                held = 2;
                ACT->direction = held;
                func_80271FAC(center, -1, 50);
                return;
            }
            if (delta < 0.0f) {
                func_80271FAC(right, -1, 50);
                held = 3;
                ACT->direction = held;
                return;
            }
        }
    } else if (direction == 3) {
        step = CF(0x214940);
        if (ACT->phase == 1)
            step = CF(0x214944);
        func_80270E0C(step);
        target.x = ACT->target.x;
        target.y = ACT->target.y;
        target.z = ACT->target.z;
        yaw = func_80236880(&CAM->pos, &target);
        CAM->pitch = func_802368F0(&CAM->pos, &target);
        if (yaw < 0.0f)
            yaw += CF(0x214948);
        if (CF(0x21494C) < yaw)
            yaw -= CF(0x21494C);
        delta = CAM->yaw - yaw;
        magnitude = fabs((f64)delta);
        if (CD(0x214950) < magnitude) {
            if (CD(0x214958) - magnitude < CD(0x214960)) {
                func_80271FAC(center, -1, 50);
                held = 2;
                ACT->direction = held;
                return;
            }
            if (delta < 0.0f)
                { func_80271FAC(left, -1, 50);
                held = 1;
                ACT->direction = held;
                return; }
        } else {
            if (magnitude < CD(0x214968)) {
                func_80271FAC(center, -1, 50);
                held = 2;
                ACT->direction = held;
                return;
            }
            if (0.0f <= delta) {
                func_80271FAC(left, -1, 50);
                held = 1;
                ACT->direction = held;
                return;
            }
        }
    }
}
