typedef struct { f32 x, y, z; } V3;
typedef struct { char pad0[0x3C]; u16 flags; } Model;
typedef struct { char pad0[0x18]; V3 v18; V3 v24; char pad30[0x34]; Model *model; } Obj;
typedef struct { char pad0[0x8]; Obj *obj; char padC[0x4]; void *func; } Node;
typedef struct { char pad[0x2C]; } Def;
void moveNodeToListHead(void *, void *);
Node *spawnObjectFromDef(void *, void *, s32, s32, s32, void *);
extern Def D_2041F8[];
extern u8 D_2BF5B4[];
extern u8 D_2BF78C[];
extern void *D_80075510;
extern u8 stepperSoundOrigin[];
extern s32 D_8007BE14;
extern V3 D_8007BE38;
static inline void set(V3 *a, f32 x, f32 y, f32 z) { a->x = x; a->y = y; a->z = z; }
/* Spawns the two stepper helper objects at the stepper sound position and sets their start pose and model flags. */ void spawnStepperObjects(void) {
    Node *node;
    Obj *obj;
    node = spawnObjectFromDef(stepperSoundOrigin, stepperSoundOrigin - 0xC, 0x2E, 0, 0, &D_2041F8[0]);
    moveNodeToListHead(node, D_80075510);
    obj = node->obj;
    node->func = D_2BF5B4;
    obj->v24.x = 0.0f; obj->v24.y = 2.0f; obj->v24.z = 11.0f; obj->v18.x = 0.0f; obj->v18.y = 180.0f; obj->v18.z = 0.0f; D_8007BE14 = -1; obj->model->flags &= ~4; D_8007BE38.x = 0.0f; D_8007BE38.y = 8.0f; D_8007BE38.z = 7.0f;
    node = spawnObjectFromDef(stepperSoundOrigin, stepperSoundOrigin - 0xC, 0x2F, 0, 0, &D_2041F8[1]);
    moveNodeToListHead(node, D_80075510);
    obj = node->obj;
    node->func = D_2BF78C;
    obj->v24.x = -0.5f; obj->v24.y = 11.0f; obj->v24.z = 24.0f; obj->v18.x = 0.0f; obj->v18.y = 180.0f; obj->v18.z = 0.0f; obj->model->flags &= ~4;
}
