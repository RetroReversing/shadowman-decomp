/* identical to func_80257068 (matched), with its names changed by decompdecomp */
typedef struct { char pad[0xC]; char *list; char pad2[0x12]; s16 count; } Hdr;
s32 pointInZoneBox(f32, f32, f32, void*);
extern Hdr *activeSkin;

s16 func_802736D4(f32 arg0, f32 arg1, f32 arg2) {
    char *p;
    s32 res;
    s32 i;

    res = -1;
    p = activeSkin->list;
    for (i = 0; i < activeSkin->count; i++) {
        if (*(s16 *)p == 0 && pointInZoneBox(arg0, arg1, arg2, p + 4) != 0) {
            res = *(s16 *)(p + 2);
        }
        p += 0x1C;
    }
    return res;
}
