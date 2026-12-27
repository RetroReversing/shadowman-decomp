/* identical to findSkinZoneAtPoint (matched), with its names changed by decompdecomp */
typedef struct { char pad[0xC]; char *list; char pad2[0x12]; s16 count; } Hdr;
s32 pointInZoneBox(f32, f32, f32, void*);
extern Hdr *activeSkin;

/* Returns the id of the last zone box in the active skin that holds point (x, y, z), or -1 if none does. */ /* Returns the id of the first zone box in the active skin that holds point (x, y, z), or -1 if none does. */ s16 findZoneIdAtPoint(f32 x, f32 y, f32 z) {
    char *entry;
    s32 zoneId;
    s32 index;

    zoneId = -1;
    entry = activeSkin->list;
    for (index = 0; index < activeSkin->count; index++) {
        if (*(s16 *)entry == 0 && pointInZoneBox(x, y, z, entry + 4) != 0) {
            zoneId = *(s16 *)(entry + 2);
        }
        entry += 0x1C;
    }
    return zoneId;
}
