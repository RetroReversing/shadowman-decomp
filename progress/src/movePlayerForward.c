void mtxMulPoint(f32, f32, f32, f32 *, void *);
void addPlayerHeading(f32);
void playerApplyMoveStep(f32, f32, f32, s32);
extern void *gPlayerMotion;
extern void *gPlayerActor;
typedef struct {
    u8 pad[12];
    f32 x, y, z;
} Position908C0;

/* Moves the player forward by distance along its heading: transforms (0, 0, distance) by the motion matrix, updates the motion position, applies the move step, and adds the heading turn when the actor's flag byte at 0x39 is set. */
void movePlayerForward(f32 distance)
{
    f32 out[3];
    Position908C0 *p;

    mtxMulPoint(0.0f, 0.0f, distance, out, (char *)gPlayerMotion + 0x34);
    p = gPlayerMotion;
    p->x = out[0];
    playerApplyMoveStep(p->x, p->y, p->z = out[2], 0x10);
    if (*(u8 *)((char *)gPlayerActor + 0x39)) {
        addPlayerHeading(*(f32 *)0x2156B0);
    }
}
