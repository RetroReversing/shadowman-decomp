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
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    EffectVec offset, delta, point, velocity;
    f32 matrix[3][3];
    EffectVec *position;
    s32 i;
    s32 i_1;
    s32 *phase;
    u32 *packet_1;
    u32 *packet_2;
    u32 *packet_3;
    { long long phantom_wide = limit; }
    D_8002C1B0 = func_80296738(0x17);
    if (D_8002C1B0 != 0) {
        if (state->age < limit) {
            EffectVec *position_a1;
            s32 i_a1;
            f32 fraction = *(f32 *)0x215860;
            f32 size = *(f32 *)0x215864;
            position_a1 = positions;
            do
            {
              delta.x = (state->origin.x - position_a1->x) * fraction;
              delta.y = (state->origin.y - position_a1->y) * fraction;
              delta.z = (state->origin.z - position_a1->z) * fraction;
              offset = delta;
              func_80234B70(&offset.x);
              offset.x *= (f32)state->age;
              offset.y *= (f32)state->age;
              offset.z *= (f32)state->age;
              i_a1 = count - 1;
              if (i_a1 >= 0) {
                  EffectVec *start = position_a1;
                  phase = ((__typeof__(&(state->phase)[0])) ((i_a1) * sizeof((state->phase)[0]) + (u32) (state->phase)));
 do
 {
   {
                        point = *start;
                        point.x += delta.x * (f32)*phase - offset.x;
                        point.y += delta.y * (f32)*phase - offset.y;
                        point.z += delta.z * (f32)*phase - offset.z;
                        *phase = (*phase + phase[256]) & 0x1FF;
                        packet_1 = D_8002C1B0;
                        if (packet_1 != 0) {
                            func_8021E990(point.x, point.y, point.z, size, size, *(f32 *)0x215868,
                                          D_8007B340[0], D_8007B340[1], D_8007B340[2], D_8007B340[3], packet_1);
                        } else {
                            dead_count_0++;
                        }
                        --i_a1;
                        --phase;
                    }
 } while (i_a1 >= 0);
              }
              ++position_a1;
                dead_count_1++;
                dead_count_2++;
                dead_count_3++;
                dead_count_4++;
            } while ((s32)position_a1 < (s32)(positions + 4));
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
                        do {
phase = ((__typeof__(&(state->phase)[0])) ((i) * sizeof((state->phase)[0]) + (u32) (state->phase)));
                        loop_1: {
                            point.x = (start->x + delta.x * (f32)*phase) - offset.x;
                            point.y = (start->y + delta.y * (f32)*phase) - offset.y;
                            point.z = (start->z + delta.z * (f32)*phase) - offset.z;
                            *phase = (*phase + phase[256]) & 0x1FF;
                            packet_2 = D_8002C1B0;
                            if (packet_2 != 0) {
                                f32 extent = (f32)size;
                                func_8021E990(point.x, point.y, point.z, extent, extent, *(f32 *)0x215870,
                                              D_8007B340[0], D_8007B340[1], D_8007B340[2], D_8007B340[3], packet_2);
                            }
                            --i;
                            --phase;
                        } if (i >= 0) { goto loop_1; }
} while (0);
                    }
                    ++position;
                } while ((s32)position < (s32)(positions + 4));
            }
        }
        i_1 = 0;
        if (state->count > 0) {
            f32 size = *(f32 *)0x215874;
            do {
                func_80239AEC(&state->rotation[i_1].x, &matrix[0][0]);
                state->rotation[i_1].x += *(f32 *)0x215878;
                state->rotation[i_1].y += *(f32 *)0x21587C;
                state->rotation[i_1].z += *(f32 *)0x215880;
                do { velocity = state->velocity[i_1];
                velocity.x *= (f32)state->age;
                velocity.y *= (f32)state->age;
                velocity.z *= (f32)state->age;
                point.x = velocity.x * matrix[0][0] + velocity.y * matrix[0][1] + velocity.z * matrix[0][2];
                point.y = velocity.x * matrix[1][0] + velocity.y * matrix[1][1] + velocity.z * matrix[1][2];
                point.z = velocity.x * matrix[2][0] + velocity.y * matrix[2][1] + velocity.z * matrix[2][2];
                point.x += D_80075568[9];
                point.y += D_80075568[10] + *(f32 *)0x215884;
                point.z += D_80075568[11]; } while (0);
                packet_3 = D_8002C1B0;
                if (packet_3 != 0) {
                    func_8021E990(point.x, point.y, point.z, size, size, *(f32 *)0x215888,
                                  D_8007B340[0], D_8007B340[1], D_8007B340[2], D_8007B340[3], packet_3);
                }
                ++i_1;
            } while (i_1 < state->count);
        }
    }
}
