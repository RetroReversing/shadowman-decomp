s32 func_80106EB4();
s32 listAppend(s32 *, s32);
s32 func_80107424(s32 *, s32);
s32 mapObjectPages(s16, s32, u8, u8 *);
s32 osSendMesg(s32 *, void *, s32);
s32 __osDispatchThread(void *);
s32 osInvalDCache(s32, s32);
s32 osInvalICache(s32, s32);
extern s32 D_8004C648, D_8004C798;

/* Finishes an object page request: maps the object's pages (or queues them when the
 * first byte is not 0xFF), invalidates the caches for the first page, then sends the
 * request to the dispatch message queue. */
void finishObjectPageRequest(void *req) {
    if (**(u8 **)((char *)req + 0x18) == 0xFF) {
        listAppend(&D_8004C798, *(s32 *)((char *)req + 0x10));
        mapObjectPages(*(s16 *)((char *)req + 0xE), *(s32 *)((char *)req + 0x10),
                       *(u8 *)((char *)*(void **)((char *)req + 0x14) + 0x17), *(u8 **)((char *)req + 0x18));
        osInvalDCache((u16)*(s16 *)((char *)req + 0xE) << 12, 0x1000);
        osInvalICache((u16)*(s16 *)((char *)req + 0xE) << 12, 0x1000);
        goto L_shared;
    }
    func_80107424(&D_8004C798, *(s32 *)((char *)req + 0x10));
L_shared:
    *(s16 *)((char *)*(void **)((char *)req + 0x14) + 0x12) = 2;
    __osDispatchThread(*(void **)((char *)req + 0x14));
    osSendMesg(&D_8004C648, req, 1);
}
