#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK releaseCacheRows(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_8022AD94(s32);                         /* extern */
M2C_UNK flushCacheEntries(M2C_UNK);                     /* extern */
M2C_UNK loadLevelVariant();                            /* extern */
extern M2C_UNK D_25EB34;
extern s8 gDrainFramesRequested;
extern M2C_UNK D_8002D5B0;
extern M2C_UNK D_8002DBB0;
extern M2C_UNK *gSpeechScriptBase;
extern s32 gTextMenuList;
extern s32 gTextMenu;

/* Closes the text menu: reloads the level variant when the default menu is open, sets gDrainFramesRequested, points gSpeechScriptBase at D_25EB34, then releases the menu's cache rows and flushes the cache entries. */
void closeTextMenu(void) {
    if (gTextMenu == &D_8002DBB0) {
        loadLevelVariant();
    }
    gDrainFramesRequested = 1;
    gSpeechScriptBase = &D_25EB34;
    func_8022AD94(gTextMenuList);
    releaseCacheRows(&D_8002D5B0, 0x3E);
    flushCacheEntries(1);
}
