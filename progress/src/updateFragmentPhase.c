typedef struct Q { char pad[0x1C]; f32 f1C; } Q;
typedef struct P { char pad[0x10]; Q *q; } P;
typedef struct O2 { char pad[0x20]; f32 f20; char pad2[0x44]; P *p; s32 *r; char pad3[0xA]; s16 st; } O2;
typedef struct A { char pad[8]; O2 *o; } A;
extern s32 lastFragUpdateFrame;
extern s32 gFrameCounter;
extern s32 gFragDecaySteps;
void recordObjImpact(O2 *, s32);
/* Advances the fragment object's phase once per frame: phase 0 sets its start value, phase 1 counts a timer down before decaying, phase 2 records the impact; state 0x7F clears the fade. */ void updateFragmentPhase(A *owner) {
    O2 *o;
    Q *q;
    s32 *r;
    u32 phase;
    if (lastFragUpdateFrame == gFrameCounter) return;
    o = owner->o;
    lastFragUpdateFrame = gFrameCounter;
    if (o->st == 0x7F) {
        q = o->p->q;
        q->f1C = 0;
    } else if (o->st == 0) {
        o->f20 = *(f32 *)0x2030C0;
    } else if (o->st == 1) {
        r = o->r;
        q = o->p->q;
        phase = r[0];
        switch (phase) {
        case 0:
            {f32 f = *(f32 *)0x2030C4;
            r[0] = 1;
            r[1] = 0x168;
            q->f1C = f;}
            break;
        case 1:
            r[1] -= gFragDecaySteps;
            if (r[1] < 0) {
                q->f1C = 0;
                r[0] = 2;
            }
            break;
        case 2:
            recordObjImpact(o, 0x7F);
            o->st = phase;
            break;
        default:
            break;
        }
    }
}
