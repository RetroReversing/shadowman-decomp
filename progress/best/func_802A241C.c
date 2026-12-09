typedef struct {
    f32 x, y, z;
} RandVec802A241C;

s32 func_80113AD0(void);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void func_8023E724(void *, u32, void *, RandVec802A241C *);
void *func_802978E4(RandVec802A241C *, RandVec802A241C *, s32);
void func_80299D50(s32, RandVec802A241C *, RandVec802A241C *, f32, f32, s32);
void func_8029B14C(RandVec802A241C *, RandVec802A241C *, s32, f32, s32);

extern char D_80036B1C[];
extern u32 D_80036B2C[];
extern s32 D_8005E6E8[];
extern char D_80075518[];
extern s16 D_80075556;
extern s32 D_8007BAB8;
extern s32 D_8007BABC;
extern f32 D_8007BAD0;
extern f32 D_8007DB8C;

typedef struct Rec_func_802A241C_particle {
    u8 pad0[0x54];
    f32 m54;
    f32 m58;
} Rec_func_802A241C_particle;
void func_802A241C(void) {
    RandVec802A241C offset;
    RandVec802A241C origin;
    RandVec802A241C velocity;
    u32 count, i;
    f32 radius, speed, x, y, n, limit, z, cap;
    u32 *entry;
    s32 effect;
    Rec_func_802A241C_particle *particle;
    f32 zero;
    f32 *amount;
    float temp;

    switch (D_8007BABC) {
    case 3:
    case 9:
        n = D_8007BAD0 * *(f32 *)0x216008;
        limit = *(f32 *)0x21600C;
        if (!(limit <= n)) {
            count = (s32)n;
        } else {
            count = (s32)(n - limit);
            count |= 0x80000000;
        }
        i = 0;
        if (count != 0) {
            entry = D_80036B2C;
            radius = *(f32 *)0x216010;
            speed = *(f32 *)0x216014;
            do {
                func_8023E724(D_80075518, D_80036B2C[i], D_80036B1C, &origin);
                offset = origin;
                offset.x += func_8022EBE8(radius);
                offset.y += func_8022EBE8(radius);
                z = offset.z + func_8022EBE8(radius);
                temp = 0.0f;
                velocity.z = temp;
                velocity.x = temp;
                offset.z = z;
                velocity.y = func_8022EC3C(*(f32 *)0x216018) + *(f32 *)0x21601C;
                if (func_80113AD0() % 10 >= 5) {
                    func_8029B14C(&origin, &velocity, 0x3F666666, radius, 2);
                } else {
                    effect = 0xF;
                    if (D_8007BAB8 == 1) {
                        effect = 0x2C;
                    }
                    x = func_8022EC3C(*(f32 *)0x216020) + speed;
                    func_80299D50(effect, &origin, &velocity, x, func_8022EC3C(*(f32 *)0x216024) + speed, 1);
                }
                if (func_80113AD0() % 10 >= 9) {
                    if (D_8007BAB8 == 1) {
                        x = func_8022EC3C(*(f32 *)0x216028) + *(f32 *)0x21602C;
                        func_80299D50(0x2B, &origin, &velocity, x, func_8022EC3C(*(f32 *)0x216030) + *(f32 *)0x216040, 1);
                    } else {
                        x = func_8022EC3C(*(f32 *)0x216034) + *(f32 *)0x216038;
                        func_80299D50(3, &origin, &velocity, x, func_8022EC3C(*(f32 *)0x21603C) + *(f32 *)0x216040, 1);
                    }
                }
                ++i;
                ++entry;
            } while (i < count);
        }
        break;
    case 0xA:
        count = D_80075556;
        i = 0;
        if (count != 0) {
            speed = *(f32 *)0x216044;
            radius = *(f32 *)0x216048;
            zero = 0.0f;
            do {
                if (speed < func_8022EC3C(*(f32 *)0x21604C)) {
                    func_8023E724(D_80075518, i, D_80036B1C, &origin);
                    offset = origin;
                    offset.x += func_8022EBE8(radius);
                    offset.y += func_8022EBE8(radius);
                    z = offset.z + func_8022EBE8(radius);
                    velocity.z = zero;
                    velocity.x = zero;
                    offset.z = z;
                    velocity.y = func_8022EC3C(*(f32 *)0x216050) + *(f32 *)0x216054;
                    do
                    {
                      particle = func_802978E4(&origin, &velocity, D_8005E6E8[0]);
                    }
                    while (0);
                    ++i;
                    if (particle != NULL) {
                        particle->m58 = zero;
                        particle->m54 = *(f32 *)0x216058;
                    }
                } else {
                    ++i;
                }
            } while (i < count);
        }
        break;
    default:
        return;
    }
    do { {
        struct { s32 state; u8 pad[20]; f32 amount; } *state;
        f32 current;
        state = (void *)&D_8007BAB8;
        amount = &state->amount;
        current = state->amount;
        cap = *(f32 *)0x21605C;
        if (current < cap) {
            state->amount = current + D_8007DB8C;
        }
    } } while (0);
    if (cap < *amount) {
        *amount = cap;
    }
}
