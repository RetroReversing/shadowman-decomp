typedef struct {
    f32 x, y, z;
} WaveVec;
typedef struct {
    u8 pad[0x14];
    f32 speed;
} WaveState;
typedef struct {
    s16 position[3];
    s16 flag;
    s16 uv[2];
    u8 color[4];
} WaveVertex;
f32 func_80113BE0(f32);
WaveVertex *func_8021E37C(s32);
void func_80222C6C(WaveVertex *, f32, f32, f32, s32, f32, f32, s32, s32, s32, s32, u8 *);
void func_80222D10(WaveVertex *, s32, s32, u8 *, WaveVec *);
void func_802397D0(f32 *);
void func_8023981C(f32 *);
void func_80239864(f32 *, f32 *);
u8 *func_80296738(s32);
extern s32 D_2D7D7C;
extern u8 *D_8002C1B0;
extern f32 D_8002D330[];
extern f32 *D_8005EA2C;
extern WaveState D_8007DB78;
extern f32 D_8007E080[];
extern f32 D_8007E280[];
extern f32 D_8007E480[];
#define WAVE_FLOAT(addr) (*(f32 *)(addr))

void func_802DB808(u8 alpha) {
    WaveVec nearTop;
    WaveVec nearBottom;
    WaveVec farTop;
    WaveVec farBottom;
    WaveVec near;
    WaveVec far;
    WaveVec origin;
    s32 row;
    s32 rowOffset;
    s32 i;
s32 __repair_phase_i;
    s32 offset;
    s32 previous;
    s32 following;
    
    s32 points = 32;
    u8 shade;
    u8 shadeStep;
    f32 textureStep;
    f32 span;
    f32 thickness;
    f32 blend;
    f32 width;
    f32 textureU;
    f32 textureV;
f32 __repair_phase_textureV;
    f32 farX;
    f32 startX;
f32 __repair_phase_startX;
    f32 endX;
    f32 endY;
    f32 value;
    f32 acceleration;
    f32 *height;
    f32 *phase;
    WaveVertex *vertices;
    WaveVertex *vertex;

    D_8002C1B0 = func_80296738(0x4A);
    row = 3;
    rowOffset = 0x180;
    textureStep = WAVE_FLOAT(0x2D7D80);
    span = WAVE_FLOAT(0x2D7D84);
    thickness = WAVE_FLOAT(0x2D7D88);
    func_802397D0(D_8005EA2C + 15);
    func_80239864(D_8002D330, D_8005EA2C + 15);
    shade = shadeStep = alpha >> 2;
    origin.x = WAVE_FLOAT(0x2D7D8C);
    origin.y = WAVE_FLOAT(0x2D7D90);
    origin.z = WAVE_FLOAT(0x2D7D94);
    do {
        blend = WAVE_FLOAT(0x2D7D98);
        previous = -4;
        offset = rowOffset;
        /*__repair_loop_weight*/do {do {do { __repair_phase_i = 0; } while (0);} while (0);} while (0);
        following = 4;
        do {
            phase = (f32 *)((u8 *)D_8007E280 + offset);
            value = func_80113BE0(*phase * WAVE_FLOAT(0x2D7D9C)) * WAVE_FLOAT(0x2D7DA0);
            height = (f32 *)((u8 *)D_8007E080 + offset);
            *height = value;
            if (__repair_phase_i > 0) {
                *height = value + *(f32 *)((u8 *)D_8007E080 + (previous + rowOffset)) * blend;
            }
            if (__repair_phase_i < 31) {
                *height += *(f32 *)((u8 *)D_8007E080 + (following + rowOffset)) * blend;
            }
            acceleration = *(f32 *)((u8 *)D_8007E480 + offset) * D_8007DB78.speed;
            following += 4;
            previous += 4;
            offset += 4;
            __repair_phase_i++;
            *phase += acceleration;
        } while (__repair_phase_i < 32);

        width = (span / (f32)D_2D7D7C) * WAVE_FLOAT(0x2D7DA4);
        textureV = 0.0f;
        vertices = func_8021E37C(4);
        if (!vertices) {
            break;
        }
        startX = WAVE_FLOAT(0x2D7DA8);
        textureU = WAVE_FLOAT(0x2D7DB0);
        near.y = 0.0f;
        near.z = 0.0f;
        near.x = startX;
        far.x = width + startX + WAVE_FLOAT(0x2D7DAC);
        endY = *(f32 *)((u8 *)D_8007E080 + rowOffset);
        far.z = 0.0f;
        nearTop.x = startX;
        nearTop.y = thickness;
        nearTop.z = 0.0f;
        nearBottom.x = startX;
        nearBottom.y = -thickness;
        nearBottom.z = 0.0f;
        farTop.x = far.x;
        farTop.z = 0.0f;
        farBottom.x = far.x;
        farBottom.z = 0.0f;
        do {
            far.y = endY;
        } while (0);
        farTop.y = endY + thickness;
        farBottom.y = endY - thickness;

        func_80222C6C(vertices, nearTop.x, nearTop.y, nearTop.z, 0, 0.0f, textureU, shade, shade, shade, shade, D_8002C1B0 + 0x40);
        textureU = WAVE_FLOAT(0x2D7DB4);
        func_80222C6C(vertices + 1, nearBottom.x, nearBottom.y, nearBottom.z, 0, textureU, WAVE_FLOAT(0x2D7DB0), shade, shade, shade, shade, D_8002C1B0 + 0x40);
        __repair_phase_startX = WAVE_FLOAT(0x2D7DB8);
        func_80222C6C(vertices + 2, farBottom.x, farBottom.y, farBottom.z, 0, textureU, __repair_phase_startX, shade, shade, shade, shade, D_8002C1B0 + 0x40);
        __repair_phase_i = 0;
        func_80222C6C(vertices + 3, farTop.x, farTop.y, farTop.z, 0, 0.0f, __repair_phase_startX, shade, shade, shade, shade, D_8002C1B0 + 0x40);
        func_80222D10(vertices, 4, 4, D_8002C1B0 + 0x40, &origin);

        farX = far.x;
        vertices = func_8021E37C((points - 2) * 4);
        if (!vertices) {
            break;
        }
        i = 1;
        if (i < points - 2) {
            f32 endY_a1;
            f32 endX_a1;
            vertex = vertices;
            do {
                endY_a1 = *(f32 *)((u8 *)D_8007E080 + (i * 4 + rowOffset));
                if (i == 1) {
                    near.x = farX;
                    near.z = 0.0f;
                    near.y = far.y;
                }
                endX_a1 = near.x + width;
                far.y = endY_a1;
                far.z = 0.0f;
                far.x = endX_a1;
                if (i == points - 1) {
                    far.y = 0.0f;
                }
                nearTop.x = near.x;
                nearBottom.x = near.x;
                farTop.x = endX_a1;
                farTop.z = 0.0f;
                farBottom.x = endX_a1;
                farBottom.z = 0.0f;
                nearTop.z = near.z;
                nearBottom.z = near.z;
                nearTop.y = near.y + thickness;
                nearBottom.y = near.y - thickness;
                farTop.y = far.y + thickness;
                farBottom.y = far.y - thickness;
                if (i != 0) {
                    near = far;
                } else {
                    near.x = endX_a1;
                }

                ++__repair_phase_i;
                func_80222C6C(vertex++, nearTop.x, nearTop.y, nearTop.z, 0, 0.0f, textureV, shade, shade, shade, shade, D_8002C1B0 + 0x30);
                textureV += textureStep;
                ++__repair_phase_i;
                func_80222C6C(vertex++, nearBottom.x, nearBottom.y, nearBottom.z, 0, textureU, textureV, shade, shade, shade, shade, D_8002C1B0 + 0x30);
                ++__repair_phase_i;
                func_80222C6C(vertex++, farBottom.x, farBottom.y, farBottom.z, 0, textureU, textureV, shade, shade, shade, shade, D_8002C1B0 + 0x30);
                ++__repair_phase_i;
                func_80222C6C(vertex++, farTop.x, farTop.y, farTop.z, 0, 0.0f, textureV, shade, shade, shade, shade, D_8002C1B0 + 0x30);
                ++i;
            } while (i < points - 2);
        }
        func_80222D10(vertices, __repair_phase_i, 4, D_8002C1B0 + 0x30, &origin);

        vertices = func_8021E37C(4);
        if (!vertices) {
            break;
        }
        endY = far.y;
        near.z = 0.0f;
        farBottom.y = -thickness;
        textureU = WAVE_FLOAT(0x2D7DC0);
        textureV = WAVE_FLOAT(0x2D7DC4);
        far.y = 0.0f;
        farTop.y = thickness;
        far.z = 0.0f;
        near.x = far.x;
        nearTop.x = far.x;
        nearBottom.x = far.x;
        near.y = endY;
        nearTop.z = near.z;
        nearBottom.z = near.z;
        farTop.z = near.z;
        farBottom.z = near.z;
        endX = far.x + width + WAVE_FLOAT(0x2D7DBC);
        nearTop.y = endY + thickness;
        nearBottom.y = endY - thickness;
        far.x = endX;
        farTop.x = endX;
        farBottom.x = endX;
        func_80222C6C(vertices, nearTop.x, nearTop.y, nearTop.z, 0, textureU, textureV, shade, shade, shade, shade, D_8002C1B0 + 0x40);
        func_80222C6C(vertices + 1, nearBottom.x, nearBottom.y, nearBottom.z, 0, near.z, textureV, shade, shade, shade, shade, D_8002C1B0 + 0x40);
        __repair_phase_textureV = WAVE_FLOAT(0x2D7DC8);
        row--;
        func_80222C6C(vertices + 2, farBottom.x, farBottom.y, farBottom.z, 0, near.z, __repair_phase_textureV, shade, shade, shade, shade, D_8002C1B0 + 0x40);
        {
            u8 currentShade = shade;
            shade += shadeStep;
            func_80222C6C(vertices + 3, farTop.x, farTop.y, farTop.z, 0, textureU, __repair_phase_textureV, currentShade, currentShade, currentShade, currentShade, D_8002C1B0 + 0x40);
        }
        func_80222D10(vertices, 4, 4, D_8002C1B0 + 0x40, &origin);
        rowOffset -= 0x80;
    } while (row >= 0);
    func_8023981C(D_8005EA2C + 15);
}
