void *allocFreeParam();

/* Sends a type-7 message carrying value and a time offset to the owner's target through its handler table (method 3). */ void sendTargetValueMessage(void *self, void *owner, f32 value) {
    void *msg;
    void *handler;
    if (*(void **)((char *)owner + 8) != NULL) {
        msg = allocFreeParam();
        if (msg != NULL) {
            *(s32 *)((char *)msg + 4) = *(s32 *)((char *)self + 0x1C) + *(s32 *)((char *)(*(void **)((char *)owner + 8)) + 0xD8);
            *(s16 *)((char *)msg + 8) = 7;
            *(f32 *)((char *)msg + 0xC) = value;
            *(s32 *)((char *)msg + 0) = 0;
            handler = *(void **)((char *)(*(void **)((char *)owner + 8)) + 0xC);
            (*(s32 (**)(void *, s32, void *))((char *)handler + 8))(handler, 3, msg);
        }
    }
}
