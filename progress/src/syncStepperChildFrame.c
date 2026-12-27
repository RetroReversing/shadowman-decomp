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

typedef struct { s32 frame; u8 p4[8]; s32 mode; struct Anim *anim; } Child;
typedef struct Anim { u8 p0[8]; s32 count; } Anim;
typedef struct { u8 p0[0x68]; Child *child; u8 p6C[0xE]; s16 unk7A; } StepperObj;
typedef struct { u8 p0[8]; StepperObj *obj; } StepperArg;

/* Sets the stepper's child animation to its last frame while the stepper
 * is in a state that needs it finished. */
void syncStepperChildFrame(StepperArg *arg)
{
    StepperObj *obj;
    Child *child;
    Anim *anim;
    s16 state;

    obj = arg->obj;
    if (obj != NULL) {
        child = obj->child;
        if (child != NULL) {
            anim = child->anim;
            if ((anim != NULL) && ((state = obj->unk7A, state == 2) || (state == 0x7F))) {
                child->frame = anim->count - 1;
            }
        }
    }
}
