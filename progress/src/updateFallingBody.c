typedef struct { f32 x, y, z; } VecF158;
typedef struct { u8 pad0[0x10]; f32 velY; u8 pad14[0x10]; VecF158 pos; u8 pad30[0x4E]; s16 flags; } BodyF158;
typedef struct { u8 pad0[8]; BodyF158 *body; u8 padC[8]; s16 type; } ObjF158;
f32 sweepSegmentFiltered(VecF158 *, VecF158 *, f32);
void visitTeamPointNodes(s32, void *);
extern f32 gMotionStep;
extern s32 sweepHitFlag;
extern u8 D_24F0E4[];

/* Applies gravity to a falling body and sweeps it down onto the floor. Stops at ground contact and, for the splash-type object, plays the splash when it hits water fast enough. */
void updateFallingBody(ObjF158 *obj) {
    BodyF158 *body = obj->body;
    u8 splash = 0;
    VecF158 segTo;
    VecF158 segFrom;
    s32 oldFlags;
    f32 probeHeight;
    f32 groundDist;

    if (body->velY < 0.0f) {
        if (obj->type == 0x17B) {
            if (*(f32 *)0x2030E8 <= body->velY) {
                splash = 1;
            }
        }
        oldFlags = body->flags;
        body->flags &= ~1;
        {
            f32 g = gMotionStep;
            body->velY = body->velY - g;
        }
        segTo = body->pos;
        segTo.y += body->velY;
        probeHeight = *(f32 *)0x2030EC;
        segFrom = body->pos;
        segFrom.y += probeHeight;
        groundDist = sweepSegmentFiltered(&segFrom, &segTo, 1.0f);
        if (groundDist != 0.0f) {
            if (sweepHitFlag != 0) {
                if (probeHeight < groundDist) {
                    body->pos.y -= groundDist - probeHeight;
                }
                body->velY = 0.0f;
            }
        } else {
            if (sweepHitFlag != 0) {
                body->velY = 0.0f;
            } else {
                body->pos.y += body->velY;
            }
        }
        body->flags = oldFlags;
        if (splash) {
            visitTeamPointNodes(2, D_24F0E4);
        }
    }
}
