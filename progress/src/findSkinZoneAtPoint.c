typedef struct { char pad[0xC]; char *list; char pad2[0x12]; s16 count; } SkinHeader;
s32 pointInZoneBox(f32, f32, f32, void*);
extern SkinHeader *activeSkin;

/* Returns the id of the last enabled zone (type 0) in the active skin whose box contains the
 * point, or -1 if none does. Zone entries are 0x1C bytes: type at 0, id at 2, box at 4. */
s16 findSkinZoneAtPoint(f32 x, f32 y, f32 z) {
    char *entry;
    s32 result;
    s32 i;

    result = -1;
    entry = activeSkin->list;
    for (i = 0; i < activeSkin->count; i++) {
        if (*(s16 *)entry == 0 && pointInZoneBox(x, y, z, entry + 4) != 0) {
            result = *(s16 *)(entry + 2);
        }
        entry += 0x1C;
    }
    return result;
}
