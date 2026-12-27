typedef struct { s16 anim; s16 blend; } Link;
typedef struct { u8 p0[8]; Link *link; u8 p1[0x1C]; void (*fn)(void); s16 seq; s16 mode; u8 p2[8]; } Anim;
typedef struct { u8 p0[8]; s16 *len; } Seq;
typedef struct {
    s16 ids[3];
    s16 delay[3];
    u8 p0[6];
    s16 times[3];
    u16 flags[3];
    u8 p1[0xC];
    u16 elapsed[3];
    Anim *anims;
    Seq *seqs;
    s16 next[3];
} Obj;
extern s32 gFragDecaySteps;
extern s32 gPlayerMotion;
extern s32 gEffectCount;
extern u8 levelTarget[];
void updateCacheEntry(Seq *);
void mtxFromAngles(f32 *, f32 *);
void applyActorScale(void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void runAnimEventSlots(Obj *, u8 *);

/* Advances the three animation slots of an actor: runs slot callbacks, ticks the sequence timers, and queues the linked effect when a sequence ends. */ void updateActorAnimSlots(u8 *arg0, Obj *obj) {
    s32 i;

    gPlayerMotion = (s32)arg0;
    mtxFromAngles((f32 *)(arg0 + 0x18), (f32 *)(arg0 + 0x34));
    if (arg0 == levelTarget) {
        applyActorScale(arg0);
    }
    for (i = 0; i < 3; i++) {
        if (obj->ids[i] != -1) {
            Anim *a = (Anim *)(obj->ids[i] * sizeof(Anim) + (u32)obj->anims);
            if (a->fn != 0) {
                a->fn();
            }
            obj->flags[i] &= ~2;
            updateCacheEntry(&obj->seqs[obj->anims[obj->ids[i]].seq]);
            obj->elapsed[i] += gFragDecaySteps;
            if (obj->ids[i] >= 0) {
                if (obj->delay[i] == 0) {
                    s32 seq = obj->anims[obj->ids[i]].seq;
                    if (seq >= 0) {
                        s16 *len = obj->seqs[seq].len;
                        Link *link = a->link;
                        obj->times[i] += gFragDecaySteps * (gEffectCount + 5);
                        if (*len < obj->times[i]) {
                            switch (a->mode) {
                            case 1:
                                obj->times[i] = obj->times[i] - *len + 10;
                                runAnimEventSlots(obj, arg0);
                                obj->next[i] = 0;
                                break;
                            case 0:
                                runAnimEventSlots(obj, arg0);
                                obj->flags[i] |= 2;
                                obj->times[i] = *len;
                                if (link != 0 && link->anim >= 0) {
                                    queueEffectRequest(arg0, obj, link->anim, 10, link->blend, i);
                                }
                                break;
                            }
                        }
                    }
                } else {
                    obj->delay[i] -= gFragDecaySteps * (gEffectCount + 5);
                    if (obj->delay[i] < 0) {
                        obj->delay[i] = 0;
                    }
                }
            }
        }
    }
}
