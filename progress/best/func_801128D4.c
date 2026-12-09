typedef struct { s16 fc; } FxLp;
typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    FxLp *lp;
    void *rs;
} FxDelay;
typedef struct { u8 pad[0x20]; FxDelay *delay; } Fx;
typedef struct { u8 pad[0x44]; s32 outputRate; } FxGlobals;
extern FxGlobals *D_80027410;
void func_801113CC(FxLp *lp);

s32 func_801128D4(const void *filter, s32 paramID, const void *param) {
    Fx *f = (Fx *)filter;
    s32 p = (paramID - 2) % 8;
    s32 s = (paramID - 2) / 8;
    s32 val = *(s32 *)param;
    f32 temp;

    do { do { do { do { do { do { switch (p) {
    case 0:
        f->delay[s].input = val & ~7;
        break;
    case 1:
        f->delay[s].output = val & ~7;
        break;
    case 2:
        f->delay[s].ffcoef = val;
        break;
    case 3:
        f->delay[s].fbcoef = val;
        break;
    case 4:
        f->delay[s].gain = val;
        break;
    case 5:
        temp = *(f32 *)0x102398 * (f32)val;
        do { f->delay[s].rsinc = (temp + temp) / D_80027410->outputRate; } while (0);
        break;
    case 6: {
        u32 distance = f->delay[s].output - f->delay[s].input;
        f64 converted = (s32)distance;
        if ((s32)distance < 0)
            converted += *(f64 *)0x1023A0;
        f->delay[s].rsgain = (f32)val * (*(f32 *)0x1023A8 * (f32)converted);
        break;
    }
    case 7:
        if (f->delay[s].lp) {
            f->delay[s].lp->fc = val;
            func_801113CC(f->delay[s].lp);
        }
        break;
    } } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    return 0;
}
