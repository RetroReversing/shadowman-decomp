void *allocFreeParam(void);

/* Queues a type-3 parameter record for the source: its value is the absolute value of the signed byte rawValue, and its offset is the owner's base plus the source's 0xD8 field. */
void queueAbsParam(char *owner, char *source, s32 rawValue) {
    char *param;
    s32 value;
    s32 byteValue = rawValue;

    if (*(char **)(source + 8) != NULL) {
        param = allocFreeParam();
        if (param != NULL) {
            *(s32 *)(param + 4) = *(s32 *)(owner + 0x1C) + *(s32 *)(*(char **)(source + 8) + 0xD8);
            *(s16 *)(param + 8) = 0x10;
            if ((s8)byteValue < 0) {
                value = -(s8)byteValue;
            } else {
                value = byteValue & 0xFF;
            }
            *(s32 *)(param + 0xC) = value;
            *(s32 *)(param + 0) = 0;
            {
                char *handler = *(char **)(*(char **)(source + 8) + 0xC);
                void (*fn)(void *, s32, void *) = *(void (**)(void *, s32, void *))(handler + 8);
                fn(handler, 3, param);
            }
        }
    }
}
