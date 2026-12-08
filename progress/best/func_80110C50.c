typedef union {
    s32 word;
    struct { s16 hi, lo; } halves;
} MotionWord;

typedef struct {
    s16 angle, complement;
    s16 coefficients[18];
    void *buffer;
    s32 active;
} MotionCurve;

typedef struct {
    u8 pad00[0x14];
    void *buffer;
    u8 pad18[8];
    s32 cursor, active;
    u8 pad28[0xC];
} MotionBuffer;

typedef struct {
    s32 start, end;
    s16 field08, field0A, field0C, pad0E;
    f32 rate, field14;
    s32 field18;
    f32 field1C;
    MotionCurve *curve;
    MotionBuffer *buffer;
} MotionRow;

typedef struct {
    s32 field00;
    char *field04;
    u8 pad08[0xC];
    s16 *values, *baseValues;
    u32 valueCount;
    MotionRow *rows;
    u8 rowCount;
    char *field28;
} MotionState;

typedef struct {
    u8 pad00[0x18];
    s32 divisor;
    u8 type;
    MotionWord *words;
} MotionInput;

extern MotionWord D_80027420[], D_80027488[], D_80027510[];
extern MotionWord D_80027538[], D_80027560[], D_80027588[];
extern char D_112530[], D_1128D4[], D_112E18[];
u32 func_8010EED0(s32, s32, void *, s32, s32);
void func_80112120(void *, s32, s32, s32);

void func_80110C50(MotionState *state, MotionInput *input, void *heap) {
    MotionWord *words;
    MotionRow *row;
    MotionCurve *curve;
    s32 index, i, k, j, next, rateIndex;
    s32 span;
    s16 half;
    f32 rate, factor;
    f64 length, scale, base, power;
    s16 *coef;
    u8 count;
    s16 *values;

    func_80112120(state, 0, (s32)D_112E18, 5);
    state->field04 = D_112530;
    state->field28 = D_1128D4;
    switch (input->type) {
    case 1: words = D_80027420; index = 2; break;
    case 2: words = D_80027488; index = 2; break;
    case 3: words = D_80027510; index = 2; break;
    case 4: words = D_80027538; index = 2; break;
    case 5: words = D_80027560; index = 2; break;
    case 6: words = input->words; index = 2; break;
    default: words = D_80027588; index = 2; break;
    }

    count = state->rowCount = (u8)words[0].halves.lo;
    state->valueCount = words[1].word;
    state->rows = (MotionRow *)func_8010EED0(0, 0, heap, count, sizeof(MotionRow));
    values = (s16 *)func_8010EED0(0, 0, heap, state->valueCount, sizeof(s16));
    state->values = values;
    state->baseValues = values;
    k = 0;
    if (state->valueCount != 0) {
        do {
            state->values[(u16)k++] = 0;
        } while ((u16)k < state->valueCount);
    }

    i = 0;
    if (state->rowCount != 0) {
        scale = *(f64 *)0x102198;
        do {
            row = &state->rows[(u16)i];
            row->start = words[(u16)index].word;
            next = index + 1;
            row->end = words[(u16)next].word;
            row->field0A = words[(u16)(next + 1)].halves.lo;
            row->field08 = words[(u16)(next + 2)].halves.lo;
            row->field0C = words[(u16)(next + 3)].halves.lo;
            rateIndex = next + 4;
            if (words[(u16)rateIndex].word != 0) {
                rate = (f32)words[(u16)rateIndex].word * *(f32 *)0x1021A0;
                span = row->end - row->start;
                length = span;
                row->rate = (rate + rate) / (f32)input->divisor;
                factor = (f32)words[(u16)(next + 5)].word;
                index = next + 6;
                if (span < 0) {
                    length += *(f64 *)0x1021A8;
                }
                factor *= (f32)length * *(f32 *)0x1021B0;
                row->field18 = 0;
                row->field14 = *(f32 *)0x1021B4;
                row->field1C = factor;
                row->buffer = (MotionBuffer *)func_8010EED0(0, 0, heap, 1, sizeof(MotionBuffer));
                row->buffer->buffer = (void *)func_8010EED0(0, 0, heap, 1, 0x20);
                row->buffer->cursor = 0;
                row->buffer->active = 1;
            } else {
                row->buffer = NULL;
                index = next + 6;
            }
            if (words[(u16)index].word != 0) {
                row->curve = (MotionCurve *)func_8010EED0(0, 0, heap, 1, sizeof(MotionCurve));
                row->curve->buffer = (void *)func_8010EED0(0, 0, heap, 1, 8);
                j = 7;
                row->curve->angle = words[(u16)index++].halves.lo;
                curve = row->curve;
                coef = &curve->coefficients[5];
                curve->active = 1;
                half = *(volatile s16 *)&curve->angle >> 1;
                curve->complement = 0x4000 - half;
                do {
                    coef[4] = 0;
                    coef--;
                } while (--j >= 0);
                power = (f64)half * *(f64 *)0x1021B8;
                j = 9;
                coef = &curve->coefficients[7];
                curve->coefficients[10] = half;
                base = power;
                do {
                    power *= base;
                    j++;
                    coef[4] = (s16)(s32)(power * scale);
                    coef++;
                } while (j != 16);
            } else {
                row->curve = NULL;
                index++;
            }
            i++;
        } while ((u16)i < state->rowCount);
    }
}
