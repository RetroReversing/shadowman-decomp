void func_8023A0DC(f32, f32, f32, f32 *, void *);
void func_80270E0C(f32);
void playerApplyMoveStep(f32, f32, f32, s32);
extern void *gPlayerMotion;
extern void *gPlayerActor;
typedef struct {
    u8 pad[12];
    f32 x, y, z;
} Position908C0;
void func_802908C0(f32 arg0)
{
    f32 out[3];
    Position908C0 *p;

    func_8023A0DC(0.0f, 0.0f, arg0, out, (char *)gPlayerMotion + 0x34);
    p = gPlayerMotion;
    p->x = out[0];
    playerApplyMoveStep(p->x, p->y, p->z = out[2], 0x10);
    if (*(u8 *)((char *)gPlayerActor + 0x39)) {
        func_80270E0C(*(f32 *)0x2156B0);
    }
}
