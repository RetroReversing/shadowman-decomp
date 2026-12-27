typedef struct FragEffect { char pad[0x1C]; f32 intensity; } FragEffect;
typedef struct FragPart { char pad[0x10]; FragEffect *effect; } FragPart;
typedef struct FragObj {
    char pad[0x20];
    f32 f20;
    char pad24[0x44];
    FragPart *part;
    s32 *state;
    char pad3[0xA];
    s16 st;
} FragObj;
typedef struct FragArg { char pad[8]; FragObj *obj; } FragArg;

extern s32 gLastImpactFrame;
extern s32 gFrameCounter;
extern s32 gFragTimeSteps;
s32 queuePointEffect(void *, s32, s32);
void releaseSoundEntry(s32);
void recordObjImpact(FragObj *, s32);

/* Runs one step of a fragment's impact sequence, once per frame: starts the impact effect, counts it down by the frame time, then records the impact. */
void updateFragmentImpactState(FragArg *arg0) {
    FragObj *o;
    FragEffect *q;
    s32 *r;
    u32 t;
    if (gLastImpactFrame == gFrameCounter) return;
    o = arg0->obj;
    gLastImpactFrame = gFrameCounter;
    if (o->st == 0x7F) return;
    if (o->st != 1) return;
    r = o->state;
    q = o->part->effect;
    t = r[0];
    switch (t) {
    case 0: {
        f32 f = *(f32 *)0x2030BC;
        r[0] = 1;
        r[1] = 0x168;
        q->intensity = f;
        r[2] = queuePointEffect(o->pad24, 0x7F, 0x17B);
        break;
    }
    case 1:
        r[1] -= *(s32 *)((s8 *)&gFragTimeSteps + 4);
        if (r[1] < 0) {
            q->intensity = 0;
            r[0] = 2;
            if (r[2] != 0) releaseSoundEntry(r[2]);
            r[2] = 0;
        }
        break;
    case 2:
        recordObjImpact(o, 0x7F);
        o->st = t;
        break;
    default:
        break;
    }
}
