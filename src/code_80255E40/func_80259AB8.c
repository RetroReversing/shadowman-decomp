#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 value[3][2]; } HeightTable80259;
typedef struct { s32 value[3][2]; } SurfaceTable80259;
typedef struct { f32 x, y, z; } Position80259;

typedef struct {
    s32 phase;
    s32 row;
    s32 timer;
    s32 column;
    s32 nextPhase;
} State80259;

typedef struct {
    u8 pad0[0x24];
    Position80259 pos;
    u8 pad30[0x2C];
    f32 height;
    u8 pad60[8];
    s32 *delay;
    State80259 *state;
    u8 pad70;
    u8 surface;
    u8 pad72[8];
    s16 event;
} Actor80259;

typedef struct {
    u8 pad0[8];
    Actor80259 *actor;
} Node80259;

typedef struct {
    f32 pad0;
    f32 height;
    f32 pad8[2];
    f32 nextHeight;
} HeightState80259;

typedef struct {
    u8 pad0[0xE8];
    f32 height;
} Scene80259;

extern HeightTable80259 D_2038E4;
extern SurfaceTable80259 D_2038FC;
extern u32 D_8002D4B4;
extern s32 D_80052774;
extern HeightState80259 *D_8005EA2C;
extern s32 D_80072C3C;
extern Scene80259 *D_80075558[];
extern Actor80259 D_80075568;
extern Position80259 D_8007558C;
extern Position80259 D_8007BDB8;

s32 func_80109318(s16, s32, s32);
void func_80109A78(s32);
void func_8023B094(void *);
void func_8025D79C(s32);

void func_80259AB8(Node80259 *node)
{
    HeightTable80259 heights = D_2038E4;
    SurfaceTable80259 surfaces = D_2038FC;
    Actor80259 *actor = node->actor;
    State80259 *state = actor->state;
    s32 phase = state->phase;
    s32 *delay = actor->delay;
    s32 row;
    s32 ticks;
    s32 ticks_4;
    s32 ticks_3;
    s32 remaining;
    f32 oldHeight;
    f32 newHeight;
    f32 delta;
    Actor80259 *player;
    HeightState80259 *heightState;

    switch (phase) {
    case 100:
        state->phase = state->nextPhase;
        actor->height = actor->pos.y = heights.value[state->row][state->column];
        actor->surface = surfaces.value[state->row][state->column];
        switch (state->phase) {
        case 1:
            *delay = 4;
            break;
        case 3:
            D_80072C3C = 0;
            *delay = 0;
            break;
        }
        func_8023B094(actor);
        break;

    case 0:
        row = actor->event;
        state->phase = 1;
        state->column = 0;
        state->row = row;
        actor->pos.y = heights.value[row][0];
        actor->event = 0;
        break;

    case 1:
        if (actor->event == 3) {
            switch (D_8002D4B4) {
    case 1:
        state->column = 0;
        actor->pos.y = heights.value[state->row][0];
        actor->surface = surfaces.value[state->row][state->column];
        *delay = 4;
        break;

    case 2:
        state->column = phase;
        actor->pos.y = heights.value[state->row][1];
        actor->surface = surfaces.value[state->row][state->column];
        *delay = 4;
        break;

    case 3:
        state->column = phase;
        state->phase = 2;
        func_80109318(0x15D, (s32)&D_8007558C, 0);
        break;

    case 4:
        state->column = 0;
        state->phase = 2;
        func_80109318(0x15D, (s32)&D_8007558C, 0);
        break;

}
            actor->event = 0;
        }
        break;

    case 2:
        ticks = *delay;
        if (ticks > 0) {
            *delay = ticks - 1;
            break;
        }
        player = &D_80075568;
        oldHeight = actor->pos.y;
        newHeight = heights.value[state->row][state->column];
        actor->pos.y = newHeight;
        delta = newHeight - oldHeight;
        player->pos.y += delta;
        D_8007BDB8 = player->pos;
        heightState = D_8005EA2C;
        heightState->height = heightState->nextHeight += delta;
        D_80075558[0]->height += delta;
        state->phase = 3;
        state->timer = 0x15E;
        player->surface = surfaces.value[state->row][state->column];
        actor->surface = surfaces.value[state->row][state->column];
        func_8025D79C(surfaces.value[state->row][state->column]);
        func_80109318(0x162, (s32)&player->pos, 0);
        D_80072C3C = func_80109318(0x160, (s32)&player->pos, 1);
        break;

    case 3:
        ticks_3 = state->timer;
        if (ticks_3 > 0) {
            remaining = ticks_3 - D_80052774;
            state->timer = remaining;
            if (ticks_3 >= 0x15 && remaining < 0x15) {
                func_80109A78(D_80072C3C);
                func_80109318(0x163, (s32)&D_8007558C, 0);
            } else if (D_80072C3C == 0) {
                D_80072C3C = func_80109318(0x160, (s32)&D_8007558C, 1);
            }
        } else {
            state->phase = 4;
        }
        break;

    case 4:
        ticks_4 = *delay;
        if (ticks_4 < 4) {
            *delay = ticks_4 + 1;
        } else {
            actor->event = 0;
            state->phase = 1;
            func_80109318(0x161, (s32)&D_8007558C, 0);
        }
        break;
    }
}
