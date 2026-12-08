typedef struct {
    f32 x, y, z;
} Vec95904;

typedef struct {
    u8 pad0000[0x800];
    Vec95904 points[256];
    Vec95904 angles[256];
    u8 pad2000[0xC];
    void *sound;
    s32 scale;
    s32 start;
    s32 phase;
} ParticleState95904;

typedef struct {
    u8 pad[0x24];
    Vec95904 origin;
} ParticleOrigin95904;

extern ParticleState95904 *D_80036960;
extern ParticleOrigin95904 D_80075568;
extern u8 D_8007B360[4];
extern u8 D_800369F8[], D_80036A58[];
extern s32 D_80052770[], D_80074BB0, D_8002C1B0;

void *func_80109918(s32, s32, u16);
void func_80109A1C(void *);
u32 func_80113AD0(void);
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
void func_80239AEC(f32 *, f32 *);
void func_802947B4(void);
void func_80294F10(ParticleState95904 *, u8 *, s32, s32);
s32 func_80296738(s32);


void func_80295904(void) {
    s32 i;
    s32 r_1;
    s32 r_2;
    s32 r_3;
    f32 step;
    Vec95904 point;
    f32 m[4][3];
    f32 x, y, z;
    f32 tx, ty;
    Vec95904 *angles;
    ParticleState95904 *state_1;
    ParticleState95904 *state_2;
    ParticleState95904 *state_3;
    ParticleState95904 *state_4;
    ParticleState95904 *state_entry;
    s32 phase;

    if (D_80036960 == NULL) {
        return;
    }
    if ((D_8002C1B0 = func_80296738(0x17)) == 0) {
        return;
    }

    state_entry = D_80036960;
    phase = state_entry->phase;
    switch (phase) {
    case 0:
        if (state_entry->sound == NULL) {
            D_80036960->sound = func_80109918((s32)&D_80075568.origin, 0x7F, 0x1AE);
        }
        if (D_80074BB0 == 0xE) {
            func_80294F10(D_80036960, D_80036A58, 0xA0, 0x100);
        } else {
            func_80294F10(D_80036960, D_800369F8, 0xA0, 0x100);
        }
        if (D_80036960->scale < 0xA0) {
            D_80036960->scale += D_80052770[1];
        } else {
            func_80109A1C(D_80036960->sound);
            D_80036960->sound = func_80109918((s32)&D_80075568.origin, 0x7F, 0x1AD);
            D_80036960->phase++;
        }
        break;
    case 1:
        if (D_80074BB0 == 0xE) {
            func_80294F10(state_entry, D_80036A58, 0xA0, 0x100);
        } else {
            func_80294F10(state_entry, D_800369F8, 0xA0, 0x100);
        }

        i = D_80036960->start;
        if (i < 0x100) {
            step = *(f32 *)0x21588C;
            do {
                r_1 = (s32)func_80113AD0();
                state_1 = (ParticleState95904 *)((u8 *)D_80036960 + i * sizeof(Vec95904));
                state_1->points[0].x -= state_1->points[0].x / (f32)(r_1 % 32 + 48);
                r_2 = (s32)func_80113AD0();
                state_2 = (ParticleState95904 *)((u8 *)D_80036960 + i * sizeof(Vec95904));
                state_2->points[0].y -= state_2->points[0].y / (f32)(r_2 % 32 + 48);
                r_3 = (s32)func_80113AD0();
                state_3 = (ParticleState95904 *)((u8 *)D_80036960 + i * sizeof(Vec95904));
                state_3->points[0].z -= state_3->points[0].z / (f32)(r_3 % 32 + 48);
                point = state_3->points[0];
                func_80239AEC(&D_80036960->angles[i].x, &m[0][0]);

                state_4 = D_80036960;
                angles = (Vec95904 *)((u8 *)state_4 + i * sizeof(Vec95904));
                ((ParticleState95904 *)angles)->angles[0].x += *(f32 *)0x215890;
                ((ParticleState95904 *)angles)->angles[0].y += *(f32 *)0x215894;
                ((ParticleState95904 *)angles)->angles[0].z += step;
                x = point.x * (f32)state_4->scale;
                point.x = x;
                point.y *= (f32)state_4->scale;
                point.z *= (f32)state_4->scale;
                {
                    Vec95904 *p = &point;
                    y = p->y;
                    z = p->z;
                    tx = x * m[0][0] + y * m[0][1] + z * m[0][2];
                    ty = x * m[1][0] + y * m[1][1] + z * m[1][2];
                    point.x = tx;
                    p->y = ty;
                    p->z = x * m[2][0] + y * m[2][1] + z * m[2][2];
                }
                {
                    f32 x = point.x + D_80075568.origin.x;
                    f32 offsetY = D_80075568.origin.y + (*((f32 *)0x215898));
                    f32 y = point.y + offsetY;
                    point.x = x;
                    do { point.y = y; } while (0);
                    point.z += D_80075568.origin.z;
                }
                if (D_8002C1B0 != 0) {
                    func_8021E990(point.x, point.y, point.z, step, step, *(f32 *)0x21589C,
                                  D_8007B360[0], D_8007B360[1], D_8007B360[2], D_8007B360[3],
                                  D_8002C1B0);
                }
                i++;
            } while (i < 0x100);
        }
        if (D_80036960->start > 0) {
            D_80036960->start -= 2;
        }
        break;
    default:
        return;
    }
    func_802947B4();
}
