typedef struct {
    f32 x, y, z;
} EffectVec;

typedef struct {
    s32 phase[256];
    s32 speed[256];
    EffectVec velocity[256];
    EffectVec rotation[256];
    EffectVec origin;
    s32 field200C;
    s32 age;
    s32 count;
} EffectState;

extern u32 *D_8002C1B0;
extern u8 D_8007B340[];
extern f32 D_80075568[];

u32 *func_80296738(s32);
void func_80234B70(f32 *);
void func_80239AEC(f32 *, f32 *);
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, u32 *);

void func_80294F10(EffectState *state, EffectVec *positions, s32 limit, s32 count) {
    EffectVec offset, delta, point, velocity;
    f32 matrix[3][3];
    EffectVec *position;
    s32 i;
    s32 *phase;
    u32 *packet = func_80296738(0x17);
    D_8002C1B0 = packet;
    if (packet != 0) {
        if (state->age < limit) {
            f32 fraction = *(f32 *)0x215860;
            f32 size = *(f32 *)0x215864;
            position = positions;
first_position:
            delta.x = (state->origin.x - position->x) * fraction;
            delta.y = (state->origin.y - position->y) * fraction;
            delta.z = (state->origin.z - position->z) * fraction;
            offset = delta;
            func_80234B70(&offset.x);
            offset.x *= (f32)state->age;
            offset.y *= (f32)state->age;
            offset.z *= (f32)state->age;
            i = count - 1;
            if (i >= 0) {
                EffectVec *start = position;
                phase = &state->phase[i];
                do {
                    point = *start;
                    point.x += delta.x * (f32)*phase - offset.x;
                    point.y += delta.y * (f32)*phase - offset.y;
                    point.z += delta.z * (f32)*phase - offset.z;
                    *phase = (*phase + phase[256]) & 0x1FF;
                    packet = D_8002C1B0;
                    if (packet != 0) {
                        func_8021E990(point.x, point.y, point.z, size, size, *(f32 *)0x215868,
                                      D_8007B340[0], D_8007B340[1], D_8007B340[2], D_8007B340[3], packet);
                    }
                    --i;
                    --phase;
                } while (i >= 0);
            }
            ++position;
            if ((s32)position < (s32)(positions + 4)) {
                goto first_position;
            }
        } else {
            s32 remaining = state->count;
            if (remaining >= 193) {
                s32 size = (remaining - 192) / 2;
                f32 fraction = *(f32 *)0x21586C;
                position = positions;
                do {
                    delta.x = (state->origin.x - position->x) * fraction;
                    delta.y = (state->origin.y - position->y) * fraction;
                    delta.z = (state->origin.z - position->z) * fraction;
                    offset = delta;
                    func_80234B70(&offset.x);
                    offset.x *= (f32)state->age;
                    offset.y *= (f32)state->age;
                    offset.z *= (f32)state->age;
                    i = count - 1;
                    if (i >= 0) {
                        EffectVec *start = position;
                        phase = &state->phase[i];
                        do {
                            point.x = (start->x + delta.x * (f32)*phase) - offset.x;
                            point.y = (start->y + delta.y * (f32)*phase) - offset.y;
                            point.z = (start->z + delta.z * (f32)*phase) - offset.z;
                            *phase = (*phase + phase[256]) & 0x1FF;
                            packet = D_8002C1B0;
                            if (packet != 0) {
                                f32 extent = (f32)size;
                                func_8021E990(point.x, point.y, point.z, extent, extent, *(f32 *)0x215870,
                                              D_8007B340[0], D_8007B340[1], D_8007B340[2], D_8007B340[3], packet);
                            }
                            --i;
                            --phase;
                        } while (i >= 0);
                    }
                    ++position;
                } while ((s32)position < (s32)(positions + 4));
            }
        }
        i = 0;
        if (state->count > 0) {
            f32 size = *(f32 *)0x215874;
            EffectVec *angle = state->rotation;
            EffectVec *motion = state->velocity;
            do {
                EffectVec increment;
                func_80239AEC(&state->rotation[i].x, &matrix[0][0]);
                increment.x = angle->x + *(f32 *)0x215878;
                increment.y = angle->y + *(f32 *)0x21587C;
                increment.z = angle->z + *(f32 *)0x215880;
                *angle = increment;
                velocity = *motion;
                velocity.x *= (f32)state->age;
                velocity.y *= (f32)state->age;
                velocity.z *= (f32)state->age;
                point.x = velocity.x * matrix[0][0] + velocity.y * matrix[0][1] + velocity.z * matrix[0][2];
                point.y = velocity.x * matrix[1][0] + velocity.y * matrix[1][1] + velocity.z * matrix[1][2];
                point.z = velocity.x * matrix[2][0] + velocity.y * matrix[2][1] + velocity.z * matrix[2][2];
                point.x += D_80075568[9];
                point.y += D_80075568[10] + *(f32 *)0x215884;
                point.z += D_80075568[11];
                packet = D_8002C1B0;
                if (packet != 0) {
                    func_8021E990(point.x, point.y, point.z, size, size, *(f32 *)0x215888,
                                  D_8007B340[0], D_8007B340[1], D_8007B340[2], D_8007B340[3], packet);
                }
                ++angle;
                ++motion;
                ++i;
            } while (i < state->count);
        }
    }
}
