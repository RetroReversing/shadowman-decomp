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
void func_8022E848(Vec_func_802AEB60 *, Vec_func_802AEB60 *, f32, s32, s32, s32, s32, u8 *);
s32 effectGetHandle(s32);
extern s32 effectDrawList;
void func_802AEB60(Rec_func_802AEB60 *arg0)
{
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    u8 color[4];
    List_func_802AEB60 *list = arg0->list;
    u32 i;
    f32 temp;

    if (list == NULL) {
        return;
    }
    effectDrawList = effectGetHandle(0x26);
    if (effectDrawList == 0 || list->count == 0) {
        return;
    }
    temp = arg0->unk2C;
    if (temp == 0.0f) {
        color[0] = color[1] = color[2] = color[3] = 0;
    } else {
        f32 v = (arg0->unk30 / arg0->unk2C) * *(const f32 *)0x21675C;
        f32 limit = *(const f32 *)0x216760;
        u32 converted;
        if (!(limit <= v)) {
            converted = (s32)v;
        } else {
            converted = (s32)(v - limit) | 0x80000000;
        }
        color[0] = color[1] = color[2] = color[3] = converted;
    }

    i = 0;
    if (i < list->count - 1) {
        f32 limit = *(const f32 *)0x216764;
        u32 negBit = 0x80000000;
        do {
            u32 mode;
            if (i == 0) {
                mode = 0;
            } else if (i == list->count - 2) {
                mode = 3;
            } else {
                f32 value = arg0->unk34;
                if (!(limit <= value)) {
                    mode = (s32)value;
                    mode += i;
                } else {
                    mode = (s32)(value - limit);
                    mode |= negBit;
                    mode += i;
                }
                mode &= 1;
                mode++;
            }
            {
                Vec_func_802AEB60 *p0 = &list->pts[i];
                Vec_func_802AEB60 *p1 = &list->pts[i + 1];
                s32 weight = 0x40 - ((i << 6) / list->count);
                f64 weightDouble = weight;

                if (weight < 0) {
                    weightDouble += *(const f64 *)0x216768;
                } else {
                    dead_count_0++;
                }
                func_8022E848(p0, p1,
                              (f32)weightDouble, mode, 0xFF, 0x46, 0, color);
            }
            i++;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        } while (i < list->count - 1);
    }
}
