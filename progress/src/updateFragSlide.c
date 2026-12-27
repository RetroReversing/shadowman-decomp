typedef struct { u32 state; s32 timer; } FragAnim;
typedef struct { s32 unk0; s32 reload; s32 max; } FragAnimCfg;
typedef struct { s32 pos; s32 pad4; s32 padC; s32 pad10; FragAnimCfg *cfg; } FragAnimPos;
typedef struct { char pad[0x68]; FragAnimPos *pos; FragAnim *anim; } FragObj;
extern s32 gFragTimeSteps;
#define FRAG_TIME_STEP (*(s32 *)((char *)&gFragTimeSteps + 4))

/* Steps a fragment's slide animation. State 1 slides pos toward max - 1 and then holds in state 2; state 3 slides back to 0 and then returns to state 0. */
void updateFragSlide(void *owner) {
    FragObj *o = *(FragObj **)((char *)owner + 8);
    FragAnim *a = o->anim;
    FragAnimPos *b = o->pos;
    FragAnimCfg *c = b->cfg;
    s32 m;
    switch (a->state) {
    case 2:
        break;
    case 0:
        b->pos = 0;
        break;
    case 1:
        a->timer -= FRAG_TIME_STEP;
        if (a->timer <= 0) {
            b->pos += FRAG_TIME_STEP;
            a->timer = c->reload;
        }
        m = c->max - 1;
        if (b->pos >= m) {
            b->pos = m;
            a->state = 2;
        }
        break;
    case 3:
        a->timer -= FRAG_TIME_STEP;
        if (a->timer <= 0) {
            b->pos -= FRAG_TIME_STEP;
            a->timer = c->reload;
        }
        if (b->pos <= 0) {
            b->pos = 0;
            a->state = 0;
        }
        break;
    }
}
