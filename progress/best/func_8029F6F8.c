typedef struct {
    f32 x, y, z;
} FlareVec3;

typedef struct {
    FlareVec3 pos;
    u8 pad0C[0x40];
    f32 size;
    u8 pad50[4];
    f32 brightness;
    u8 pad58[4];
    f32 timer;
    u8 pad60[8];
    u8 red, green, blue;
    u8 pad6B[8];
    s8 visible;
} FlareSource;

typedef struct {
    FlareVec3 pos;
    u8 pad0C[0x30];
    f32 view[4][3];
    u8 pad6C[0x60];
    f32 scaleX;
    u8 padD0[4];
    f32 scaleY;
    u8 padD8[8];
    f32 centerX, centerY;
} FlareCamera;

typedef struct {
    FlareVec3 view;
    f32 distanceSq;
    FlareVec3 screen;
    f32 weight;
    FlareSource *source;
} FlareEntry;

extern s32 D_80052770[];
extern void *D_8005EA2C;
extern s32 D_8002C1B0;
extern u32 D_8007BB20;
extern FlareEntry *D_8007BAFC;

s32 func_80232BD8(FlareVec3 *, f32, s32);
s32 func_80296738(s32);
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);

void func_8029F6F8(FlareSource *source) {
    FlareVec3 pos;
    FlareVec3 cameraPos;
    FlareVec3 viewPos;
    FlareVec3 screen;
    FlareCamera *camera = D_8005EA2C;
    f32 one = *(f32 *)0x215E04;
    pos = source->pos;
    cameraPos = camera->pos;
    source->timer -= one;
    if (D_8007BB20 < 50) {
        if (source->timer <= 0.0f) {
            source->timer = *(f32 *)0x215E08;
            source->visible = func_80232BD8(&pos, 170.0f, 7) != 0;
        }
        if (source->brightness != 0.0f || source->visible != 0) {
            f32 (*view)[3] = ((FlareCamera *)D_8005EA2C)->view;
            f32 x = source->pos.x;
            f32 y = source->pos.y;
            f32 z = source->pos.z;
            FlareEntry *entry;
            do {
                viewPos.y = view[3][1] + (x * view[0][1] + y * view[1][1] + z * view[2][1]);
            } while (0);
            viewPos.x = x * view[0][0] + y * view[1][0] + z * view[2][0] + view[3][0];
            viewPos.z = x * view[0][2] + y * view[1][2] + z * view[2][2] + view[3][2];
            if (viewPos.z <= 0.0f) {
                screen.z = one;
            } else {
                screen.z = one / viewPos.z;
            }
            camera = D_8005EA2C;
            entry = (void *) (D_8007BB20 * (s32) sizeof(D_8007BAFC[0]) + (s32) D_8007BAFC);
            screen.y = viewPos.y * camera->scaleY * screen.z + camera->centerY;
            screen.x = viewPos.x * camera->scaleX * screen.z + camera->centerX;
            entry->view.x = viewPos.x;
            entry->view.y = viewPos.y;
            entry->view.z = viewPos.z;
            entry->screen.x = screen.x;
            entry->distanceSq = viewPos.x * viewPos.x + viewPos.y * viewPos.y + viewPos.z * viewPos.z;
            entry->screen.y = screen.y;
            D_8007BB20++;
            entry->screen.z = screen.z;
            entry->source = source;
            entry->weight = *(f32 *)0x215E0C;
        }
    } else {
        source->visible = 0;
    }
    if (source->visible == 0) {
        f32 step = D_80052770[1];
        if (step < source->brightness) {
            source->brightness -= step;
        } else {
            source->brightness = 0.0f;
        }
    } else {
        f32 max = *(f32 *)0x215E10;
        source->brightness += (f32)D_80052770[1];
        if (max <= source->brightness) {
            source->brightness = max;
        }
    }
    if (source->visible != 0 || source->brightness != 0.0f) {
        D_8002C1B0 = func_80296738(7);
        if (D_8002C1B0 != 0) {
            f32 distanceSq;
            f32 near = *(f32 *)0x215E14;
            camera = D_8005EA2C;
            pos.x -= camera->pos.x;
            pos.y -= camera->pos.y;
            pos.z -= camera->pos.z;
            distanceSq = pos.x * pos.x;
            distanceSq += pos.y * pos.y;
            distanceSq += pos.z * pos.z;
            if (!(distanceSq > near)) {
                f32 far = *(f32 *)0x215E18;
                f32 intensity;
                f32 limit;
                f32 size;
                u32 alpha;
                if (far < distanceSq) {
                    distanceSq = far;
                }
                intensity = *(f32 *)0x215E1C * (distanceSq - near) * *(f32 *)0x215E20;
                limit = *(f32 *)0x215E24;
                if (!(limit <= intensity)) {
                    alpha = (s32)intensity;
                } else {
                    alpha = (s32)(intensity - limit); alpha = alpha | 0x80000000;
                }
                size = *(f32 *)0x215E28;
                func_8021E990(source->pos.x, source->pos.y, source->pos.z, size, size,
                              source->size * source->brightness * *(f32 *)0x215E2C,
                              source->red, source->green, source->blue, alpha & 0xFF, D_8002C1B0);
            }
        }
    }
}
