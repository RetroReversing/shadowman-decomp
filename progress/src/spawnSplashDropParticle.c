#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 randomInt();
f32 randomFloatUpTo(f32);
void *allocParticle(s32, s32, char *);
extern char D_80036D18[];

typedef struct { unsigned char pad_0[44]; float field_2C; unsigned char pad_30[28]; float field_4C; float field_50; float field_54; int field_58; float field_5C; unsigned char pad_60[12]; int field_6C; unsigned char pad_70[2]; signed char field_72; } __repair_record_temp_v0;

/* Spawns one splash drop particle with a random yaw and a randomised speed, and returns it, or NULL if no particle was available. */ void *spawnSplashDropParticle(s32 arg0, s32 arg1) {
    s32 angle;
    s32 turns;
    void *particle;
    f32 speed;
    f32 spreadRange;

    particle = allocParticle(arg0, arg1, D_80036D18);
    if (particle != NULL) {
        angle = randomInt();
        ((__repair_record_temp_v0*)particle)->field_58 = 0;
        ((__repair_record_temp_v0*)particle)->field_6C = 0x47;
        ((__repair_record_temp_v0*)particle)->field_5C = *(f32 *)0x215998;
        turns = angle / 360;
        ((__repair_record_temp_v0*)particle)->field_2C = (f32)(angle - (turns * 0x168));
        speed = randomFloatUpTo(*(f32 *)0x215994) + *(f32 *)0x21599C;
        spreadRange = *(f32 *)0x2159A0;
        ((__repair_record_temp_v0*)particle)->field_72 = 1;
        ((__repair_record_temp_v0*)particle)->field_4C = speed;
        speed = randomFloatUpTo(spreadRange) + *(f32 *)0x2159A4;
        ((__repair_record_temp_v0*)particle)->field_54 = speed;
        ((__repair_record_temp_v0*)particle)->field_50 = speed;
    }
    return particle;
}
