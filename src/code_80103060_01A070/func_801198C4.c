#include "decompdecomp_sync_0a5aa8fa8a3c3aac8e97.h"
#line 1 "func.c"
Acmd19 *func_801198C4(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd19 *p)
{
    Acmd19 *ptr = p;
    ALLoadFilter19 *f = (ALLoadFilter19 *)filter;
    s32 nbytes;
    s32 dramLoc;
    s32 dramAlign;
    s32 dmemAlign;
    s32 overFlow;
    s32 startZero;
    s32 nSam;
    s32 op;

    if (outCount == 0)
        return ptr;

    if ((f->lp.end < outCount + f->sample) && (f->lp.count)) {
        nSam = f->lp.end - f->sample;
        if (nSam > 0) {
            nbytes = nSam << 1;
            op = *outp;
            dramLoc = (f->dma)((s32)f->memin, nbytes, f->dmaState);
            dramAlign = dramLoc & 0x7;
            nbytes += dramAlign;
            aSetBuffer(ptr++, 0, *outp, 0, nbytes + 8 - (nbytes & 0x7));
            aLoadBuffer(ptr++, dramLoc - dramAlign);
        } else
            dramAlign = 0;

        *outp += dramAlign;

        f->memin = (s32)f->table->base + (f->lp.start << 1);
        f->sample = f->lp.start;
        op = *outp;

        while (outCount > nSam) {
            op += (nSam << 1);
            outCount -= nSam;
            if ((f->lp.count != -1) && (f->lp.count != 0))
                f->lp.count--;

            nSam = MIN(outCount, f->lp.end - f->lp.start);
            nbytes = nSam << 1;

            dramLoc = (f->dma)((s32)f->memin, nbytes, f->dmaState);
            dramAlign = dramLoc & 0x7;
            nbytes += dramAlign;
            if ((op & 0x7))
                dmemAlign = 8 - (op & 0x7);
            else
                dmemAlign = 0;

            aSetBuffer(ptr++, 0, op + dmemAlign, 0, nbytes + 8 - (nbytes & 0x7));
            aLoadBuffer(ptr++, dramLoc - dramAlign);

            if (dramAlign || dmemAlign) {
                aDMEMMove(ptr++, op + dramAlign + dmemAlign, op, nSam << 1);
            }
        }

        f->sample += outCount;
        f->memin += (outCount << 1);

        return ptr;
    }

    nbytes = outCount << 1;
    overFlow = f->memin + nbytes - ((s32)f->table->base + f->table->len);
    if (overFlow < 0)
        overFlow = 0;
    if (overFlow > nbytes)
        overFlow = nbytes;

    if (overFlow < nbytes) {
        if (outCount > 0) {
            nbytes -= overFlow;
            dramLoc = (f->dma)((s32)f->memin, nbytes, f->dmaState);
            dramAlign = dramLoc & 0x7;
            nbytes += dramAlign;
            aSetBuffer(ptr++, 0, *outp, 0, nbytes + 8 - (nbytes & 0x7));
            aLoadBuffer(ptr++, dramLoc - dramAlign);
        } else
            dramAlign = 0;
        *outp += dramAlign;
        f->sample += outCount;
        f->memin += outCount << 1;
    } else {
        f->memin += outCount << 1;
    }

    if (overFlow) {
        startZero = (outCount << 1) - overFlow;
        if (startZero < 0)
            startZero = 0;
        aClearBuffer(ptr++, startZero + *outp, overFlow);
    }

    return ptr;
}

