#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } VecF158;
typedef struct { u8 pad0[0x10]; f32 velY; u8 pad14[0x10]; VecF158 pos; u8 pad30[0x4E]; s16 flags; } BodyF158;
typedef struct { u8 pad0[8]; BodyF158 *body; u8 padC[8]; s16 type; } ObjF158;
f32 func_802403D4(VecF158 *, VecF158 *, f32);
void func_80266D74(s32, void *);
extern f32 D_80074BC0;
extern s32 D_8006A588;
extern u8 D_24F0E4[];

void func_8024F158(ObjF158 *obj) {
    BodyF158 *body = obj->body;
    u8 splash = 0;
    VecF158 to;
    VecF158 from;
    s32 oldFlags;
    f32 height;
    f32 hit;

    if (body->velY < 0.0f) {
        if (obj->type == 0x17B) {
            if (*(f32 *)0x2030E8 <= body->velY) {
                splash = 1;
            }
        }
        oldFlags = body->flags;
        body->flags &= ~1;
        {
            f32 g = D_80074BC0;
            body->velY = body->velY - g;
        }
        to = body->pos;
        to.y += body->velY;
        height = *(f32 *)0x2030EC;
        from = body->pos;
        from.y += height;
        hit = func_802403D4(&from, &to, 1.0f);
        if (hit != 0.0f) {
            if (D_8006A588 != 0) {
                if (height < hit) {
                    body->pos.y -= hit - height;
                }
                body->velY = 0.0f;
            }
        } else {
            if (D_8006A588 != 0) {
                body->velY = 0.0f;
            } else {
                body->pos.y += body->velY;
            }
        }
        body->flags = oldFlags;
        if (splash) {
            func_80266D74(2, D_24F0E4);
        }
    }
}

