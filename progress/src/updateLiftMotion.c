#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playPositionalSound(s32, void *, s32);
s32 stopSoundHandle(s32);
extern f32 gMotionStep;

typedef struct { s32 w[3]; } __repair_words3;

typedef struct { f32 x, y, z; } Vec3f;

/* Lift path: start is the raised height, end the lowered one. soundHandle is the motor sound (-1 when silent). */
typedef struct LiftRecord {
    Vec3f start;
    Vec3f end;
    s32 soundHandle;
} LiftRecord;

typedef struct LiftObj {
    u8 pad_00[0x24];
    f32 posX, posY, posZ;
    u8 pad_30[0x3C];
    LiftRecord *rec;
    u8 pad_70[0xA];
    s16 phase;
} LiftObj;

typedef struct {
    u8 pad_00[8];
    LiftObj *obj;
} LiftArg;

/* Moves a lift between its start and end heights, playing its motor sound while it moves. Phase 0 sets up the path, 1 raises it to the start, 2 lowers it to the end and then sets phase 1. */
void updateLiftMotion(LiftArg *arg0) {
    LiftObj *obj = arg0->obj;
    s16 phase = obj->phase;
    LiftRecord *rec = obj->rec;
    f32 posY;
    f32 newY;
    f32 limit;
    s32 handle;

    switch (phase) {
    case 0:
        *(__repair_words3 *)&rec->start = *(__repair_words3 *)&obj->posX;
        *(__repair_words3 *)&rec->end = *(__repair_words3 *)&obj->posX;
        rec->soundHandle = -1;
        rec->end.y = rec->end.y - *(f32 *)0x203404;
        obj->phase = 1;
        return;
    case 1:
        posY = obj->posY;
        if (posY < rec->start.y) {
            newY = posY + gMotionStep;
            obj->posY = newY;
            limit = rec->start.y;
            if (limit < newY) {
                obj->posY = limit;
                handle = rec->soundHandle;
                if (handle != -1) {
                    stopSoundHandle(handle);
                    rec->soundHandle = -1;
                    return;
                }
            } else if (rec->soundHandle == -1) {
                rec->soundHandle = playPositionalSound(0x1C9, &obj->posX, 1);
                return;
            }
        } else {
            return;
        }
        break;
    case 2:
        posY = obj->posY;
        if (rec->end.y < posY) {
            newY = posY - gMotionStep;
            obj->posY = newY;
            limit = rec->end.y;
            if (newY < limit) {
                obj->posY = limit;
                handle = rec->soundHandle;
                if (handle != -1) {
                    stopSoundHandle(handle);
                    rec->soundHandle = -1;
                }
            } else if (rec->soundHandle == -1) {
                rec->soundHandle = playPositionalSound(0x1C9, &obj->posX, 1);
            }
        }
        obj->phase = 1;
        break;
    }
}
