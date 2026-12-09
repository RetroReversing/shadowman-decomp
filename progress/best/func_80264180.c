typedef struct {
    f32 x, y, z;
} Vec64180;

typedef struct {
    Vec64180 current;
    Vec64180 desired;
    Vec64180 angles;
    Vec64180 output;
} Camera64180;

typedef struct {
    u8 pad00[0x24];
    Vec64180 target;
    u8 pad30[0x10];
} CameraTarget64180;

extern CameraTarget64180 D_80075568;
extern CameraTarget64180 *D_80075558;
extern struct {
    f32 unused;
    f32 matrix[3][3];
} D_80075598;
extern s32 D_80052774;
extern f32 D_80030C70;
extern s32 D_80072C1C, D_80074E60, D_800751A8;
f32 func_801132A0(f32);
f32 func_80113BE0(f32);
void func_80236A18(f32 *, f32 *, f32 *);

static inline void transform64180(Vec64180 *out, const Vec64180 *in, f32 m[3][3]) {
    out->x = in->x * m[0][0] + in->y * m[0][1] + in->z * m[0][2];
    out->y = in->x * m[1][0] + in->y * m[1][1] + in->z * m[1][2];
    out->z = in->x * m[2][0] + in->y * m[2][1] + in->z * m[2][2];
}

void func_80264180(Camera64180 *camera) {
    Vec64180 desired;
    Vec64180 target;
    Vec64180 weights;
    f32 scale;
f32 __repair_phase_scale;
    f32 amplitude;
    f32 phase;
    f32 z;
    f32 z_entry;
    s32 time;
s32 __repair_phase_time;
    s32 i;
    s32 frames;

    switch (D_800751A8) {
    case 0: {
        CameraTarget64180 *base;
        f32 y;

        { amplitude = func_801132A0((f32)(D_80074E60 + 30) * *(f32 *)0x20DDE4);
        scale = *(f32 *)0x20DDE8;
        amplitude = amplitude * *(f32 *)0x20DDEC + *(f32 *)0x20DDF0;
        base = &D_80075568;
        desired.x = base->target.x + amplitude * func_80113BE0((f32)(D_80074E60 + 180) * scale);
        time = D_80074E60;
        y = base->target.y;
        if (time < 300) {
            y += (f32)(300 - time);
        }
        desired.y = y;
        z_entry = amplitude * func_801132A0((f32)(time + 180) * scale); }
        desired.z = base->target.z + z_entry;
        {
        CameraTarget64180 *entry = &D_80075558[D_80072C1C];
        target.x = entry->target.x;
        target.y = entry->target.y;
        target.z = entry->target.z;
        }
        break;
    }
    case 1: {
        CameraTarget64180 *base;
        f32 y;

        amplitude = func_801132A0((f32)(D_80074E60 + 30) * *(f32 *)0x20DDF4);
        __repair_phase_scale = *(f32 *)0x20DDF8;
        amplitude = amplitude * *(f32 *)0x20DDFC + *(f32 *)0x20DE00;
        phase = func_80113BE0((f32)D_80074E60 * __repair_phase_scale) * *(f32 *)0x20DE04;
        base = &D_80075568; do { } while (0);
        desired.x = base->target.x + amplitude * func_80113BE0(phase * __repair_phase_scale);
        __repair_phase_time = D_80074E60;
        { CameraTarget64180 *m1 = base;
        y = m1->target.y;
        if (__repair_phase_time < 200) {
            y += (f32)(50 - __repair_phase_time / 4);
        }
        desired.y = y;
        z = amplitude * func_801132A0(phase * *(f32 *)0x20DE08);
        desired.z = m1->target.z + z;
        }
 {
        CameraTarget64180 *entry = &D_80075558[D_80072C1C];
        target.x = entry->target.x;
        target.y = entry->target.y;
        target.z = entry->target.z;
        }
        break;
    }
    case 2: {
        f32 (*matrix)[3] = D_80075598.matrix;
        CameraTarget64180 *base;
        f32 x;
        f32 y;
        f32 z;

        amplitude = (f32)D_80074E60 * *(f32 *)0x20DE0C;
        weights.x = weights.z = amplitude + *(f32 *)0x20DE10;
        weights.y = *(f32 *)0x20DE14 - amplitude;
        transform64180(&desired, &weights, matrix);
        base = (CameraTarget64180 *)((u8 *)matrix - 0x34);
        x = base->target.x;
        target.x = x;
        x += desired.x;
        y = base->target.y;
        desired.y += y;
        z = base->target.z;
        desired.z += z;
        target.z = z;
        target.y = y + *(f32 *)0x20DE18;
        desired.x = x;
        break;
    }
    }
    camera->desired = desired;
    i = 0;
    if (D_80074E60 == 0) {
        camera->current = camera->desired;
    } else {
        f32 divisor = D_80030C70;
        for (;;) {
            frames = D_80052774;
            if (frames <= 0) {
                frames = 1;
            }
            if (i >= frames) {
                break;
            }
            i++;
            camera->current.x += (camera->desired.x - camera->current.x) / D_80030C70;
            camera->current.y += (camera->desired.y - camera->current.y) / D_80030C70;
            camera->current.z += (camera->desired.z - camera->current.z) / D_80030C70;
        }
    }
    func_80236A18(&camera->current.x, &target.x, &camera->angles.x);
    camera->angles.x = -camera->angles.x;
    camera->angles.y = -camera->angles.y;
    camera->output = camera->angles;
    D_80074E60 += D_80052774;
}
