typedef struct { f32 x, y, z; } Vec53F08;
typedef struct { u8 p0[0xC]; s16 x, y, z; u16 h; } Info53F08;
typedef struct { u8 p0[8]; s32 count; } Anim53F08;
typedef struct { s32 frame; u8 p4[8]; s32 mode; Anim53F08 *anim; } Child53F08;
typedef struct { s32 state; Vec53F08 pos; Vec53F08 a; Vec53F08 b; s32 down; s32 up; } State53F08;
typedef struct { u8 p0[0x24]; Vec53F08 home; u8 p30[4]; u8 unk34[0x24]; Vec53F08 vel; Info53F08 *info; Child53F08 *child; State53F08 *state; u8 p70[0xA]; s16 unk7A; } Obj53F08;
typedef struct { u8 p0[8]; Obj53F08 *obj; } Arg53F08;
void pushNearbyObjects(Obj53F08 *, f32);
void mtxMulPoint(f32, f32, f32, Vec53F08 *, void *);
f32 vecDistance(void *, Vec53F08 *);
extern char stepperSoundPos[];

/* Runs a piston-style platform: waits for its trigger, lowers while the player stands near, then rises again once the player moves away. */ void updatePistonState(Arg53F08 *arg) {
    Obj53F08 *obj = arg->obj;
    State53F08 *piston = obj->state;
    Child53F08 *childRec;

    if (piston->state >= 4 && piston->state <= 6) {
        pushNearbyObjects(obj, 40000.0f);
    }
    switch ((u32)piston->state) {
    case 0:
        mtxMulPoint(obj->info->x, obj->info->y - obj->info->h, obj->info->z, &piston->pos, obj->unk34);
        piston->pos.x += obj->vel.x;
        piston->pos.y += obj->vel.y;
        piston->pos.z += obj->vel.z;
        piston->a = obj->home;
        piston->b = obj->home;
        piston->a.y -= obj->info->h << 1;
        piston->down = (piston->b.y - piston->a.y) * *(f32 *)0x2033F4;
        piston->up = (piston->b.y - piston->a.y) * *(f32 *)0x2033F4;
        piston->state = 1;
        break;
    case 1:
        if (obj->unk7A == 1) {
            piston->state = 2;
        }
        break;
    case 2:
        childRec = obj->child;
        if (childRec != 0) {
            if (childRec->frame == 0) {
                childRec->mode = 2;
            } else if (childRec->frame >= childRec->anim->count - 1) {
                piston->state = 3;
            }
        } else {
            piston->state = 3;
        }
        break;
    case 3:
        if (vecDistance(stepperSoundPos, &piston->pos) < *(f32 *)0x2033F8) {
            piston->state = 4;
        }
        break;
    case 4:
        obj->home.y -= piston->down * gFragVelocityScale;
        if (obj->home.y <= piston->a.y) {
            obj->home.y = piston->a.y;
            piston->state = 5;
        }
        break;
    case 5:
        if (vecDistance(stepperSoundPos, &piston->pos) > *(f32 *)0x2033FC) {
            piston->state = 6;
        }
        break;
    case 6:
        if (vecDistance(stepperSoundPos, &piston->pos) > *(f32 *)0x203400) {
            obj->home.y += piston->up * gFragVelocityScale;
            if (piston->b.y <= obj->home.y) {
                obj->home.y = piston->b.y;
                piston->state = 3;
            }
        } else {
            piston->state = 4;
        }
        break;
    }
}
