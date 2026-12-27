typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec_func_802AEB60;
typedef struct 
{
  u32 count;
  u32 unk4;
  Vec_func_802AEB60 pts[1];
} List_func_802AEB60;
typedef struct 
{
  u8 pad0[0xC];
  List_func_802AEB60 *list;
  u8 pad10[0x1C];
  f32 unk2C;
  f32 unk30;
  f32 unk34;
} Rec_func_802AEB60;
void drawTrailSegment(Vec_func_802AEB60 *, Vec_func_802AEB60 *, f32, s32, s32, s32, s32, u8 *);
s32 effectGetHandle(s32);
extern s32 gGlowEffectHandle;
/* Draws a glowing trail through the list's points, one segment at a time, with the segment color faded by the trail's age ratio. Does nothing if the glow texture or points are missing. */
void drawGlowTrail(Rec_func_802AEB60 *trail)
{
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    u8 fadeColor[4];
    List_func_802AEB60 *list = trail->list;
    u32 i;
    f32 lifetime;

    if (list == NULL) {
        return;
    }
    gGlowEffectHandle = effectGetHandle(0x26);
    if (gGlowEffectHandle == 0 || list->count == 0) {
        return;
    }
    lifetime = trail->unk2C;
    if (lifetime == 0.0f) {
        fadeColor[0] = fadeColor[1] = fadeColor[2] = fadeColor[3] = 0;
    } else {
        f32 ratio = (trail->unk30 / trail->unk2C) * *(const f32 *)0x21675C;
        f32 limit = *(const f32 *)0x216760;
        u32 converted;
        if (!(limit <= ratio)) {
            converted = (s32)ratio;
        } else {
            converted = (s32)(ratio - limit) | 0x80000000;
        }
        fadeColor[0] = fadeColor[1] = fadeColor[2] = fadeColor[3] = converted;
    }

    i = 0;
    if (i < list->count - 1) {
        f32 limit = *(const f32 *)0x216764;
        u32 negBit = 0x80000000;
        do {
            u32 segMode;
            if (i == 0) {
                segMode = 0;
            } else if (i == list->count - 2) {
                segMode = 3;
            } else {
                f32 value = trail->unk34;
                if (!(limit <= value)) {
                    segMode = (s32)value;
                    segMode += i;
                } else {
                    segMode = (s32)(value - limit);
                    segMode |= negBit;
                    segMode += i;
                }
                segMode &= 1;
                segMode++;
            }
            {
                Vec_func_802AEB60 *ptA = &list->pts[i];
                Vec_func_802AEB60 *ptB = &list->pts[i + 1];
                s32 weight = 0x40 - ((i << 6) / list->count);
                f64 weightF64 = weight;

                if (weight < 0) {
                    weightF64 += *(const f64 *)0x216768;
                } else {
                    dead_count_0++;
                }
                drawTrailSegment(ptA, ptB,
                              (f32)weightF64, segMode, 0xFF, 0x46, 0, fadeColor);
            }
            i++;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        } while (i < list->count - 1);
    }
}
