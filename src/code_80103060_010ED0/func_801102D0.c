#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
void *__allocParam();
s32 func_80110A10(void *, s32);

typedef struct Filter { char pad[8]; void (*setParam)(void *, s32, void *); } Filter;
typedef struct PVoice { char pad0[0xC]; Filter *channelKnob; char pad[0xC8]; s32 offset; } PVoice;
typedef struct Voice { char pad[8]; PVoice *pvoice; } Voice;
typedef struct Param { struct Param *next; s32 delta; s16 type; s32 data; s32 moredata; } Param;
typedef struct Synth { char pad[0x1C]; s32 paramSamples; } Synth;

void func_801102D0(Synth *synth, Voice *v, s16 volume, s32 t)
{
    Param *update;
    Filter *f;
    s32 delta;

    if (v->pvoice) {
        update = __allocParam();
        if (update != 0) {
            s32 now = synth->paramSamples;
            delta = v->pvoice->offset;
            update->type = 0xB;
            update->data = volume;
            update->delta = now + delta;
            update->moredata = func_80110A10(synth, t);
            update->next = 0;
            f = v->pvoice->channelKnob;
            (*f->setParam)(f, 3, update);
        }
    }
}

