/* Handles one synth event for a voice: records or links the event data by type, then forwards the event to the object's handler callback. */
s32 handleSynthEvent(char *voice, s32 eventType, s32 *eventData) {
    char *node = voice;
    s32 *obj;
    s32 *tail;
    s32 (*handler)(s32 *, s32);

    switch (eventType) {
    case 1:
        *(s32 **)voice = eventData;
        break;
    case 3:
        tail = *(s32 **)(voice + 0x40);
        if (tail) {
            *tail = (s32)eventData;
        } else {
            *(s32 **)(voice + 0x3C) = eventData;
        }
        *(s32 **)(node + 0x40) = eventData;
        break;
    case 4: {
        s32 one = 1;
        node = *(char **)voice;
        *(s32 *)(voice + 0x38) = one;
        *(s32 *)(voice + 0x48) = 0;
        *(s16 *)(voice + 0x1A) = one;
        if (node) {
            obj = (s32 *)node;
            handler = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            handler(obj, 4);
        }
    } break;
    case 9:
        node = *(char **)voice;
        *(s32 *)(voice + 0x48) = 1;
        if (node) {
            obj = (s32 *)node;
            handler = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            handler(obj, 9);
        }
        break;
    default:
        obj = *(s32 **)voice;
        if (obj) {
            handler = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            handler(obj, eventType);
        }
        break;
    }
    return 0;
}
