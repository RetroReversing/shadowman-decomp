void *func_80233CD8(s32, s32);
void func_80234A0C(void *, void *, void *, void *);
void func_8023A154(f32, f32, f32, void *, void *);
extern s32 activeTeam;
extern char D_8005E910[];
extern void *activeObject;
extern s32 activeModelBank;
typedef struct { f32 x, y, z; } V780;
typedef struct { char pad0[0x24]; V780 pos; } O780;
typedef struct {
    V780 pos;
    char padC[0x24];
    V780 d;
    char pad3C[0x30];
    f32 mtx[9];
    char pad90[0x3C];
    f32 unkCC;
    f32 unkD0;
} S780;
extern S780 *stepHeightState;

void func_80234780(void) {
    V780 origin, a, b, c, d;
    O780 *obj;
    f32 s;
    f32 t;

    obj = func_80233CD8(activeModelBank, activeTeam);
    s = 1.0f;
    activeObject = obj;
    stepHeightState->d.x = stepHeightState->pos.x - obj->pos.x;
    activeObject = obj;
    stepHeightState->d.y = stepHeightState->pos.y - obj->pos.y;
    stepHeightState->d.z = stepHeightState->pos.z - obj->pos.z;
    t = stepHeightState->unkD0 / stepHeightState->unkCC;
    origin.x = stepHeightState->d.x;
    origin.y = stepHeightState->d.y;
    origin.z = stepHeightState->d.z;
    func_8023A154(s, t, s, &a, stepHeightState->mtx);
    a.x += stepHeightState->d.x;
    a.y += stepHeightState->d.y;
    a.z += stepHeightState->d.z;
    func_8023A154(s, -t, s, &b, stepHeightState->mtx);
    b.x += stepHeightState->d.x;
    b.y += stepHeightState->d.y;
    b.z += stepHeightState->d.z;
    func_8023A154(-s, -t, s, &c, stepHeightState->mtx);
    c.x += stepHeightState->d.x;
    c.y += stepHeightState->d.y;
    c.z += stepHeightState->d.z;
    func_8023A154(-s, t, s, &d, stepHeightState->mtx);
    d.x += stepHeightState->d.x;
    d.y += stepHeightState->d.y;
    d.z += stepHeightState->d.z;
    func_80234A0C(&origin, &a, &b, D_8005E910);
    func_80234A0C(&origin, &c, &d, D_8005E910 + 0x28);
    func_80234A0C(&origin, &d, &a, D_8005E910 + 0x50);
    func_80234A0C(&origin, &b, &c, D_8005E910 + 0x78);
}
