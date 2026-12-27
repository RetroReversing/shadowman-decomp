typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 button;
    s8 stick_x;
    s8 stick_y;
} JoybusPadBlock;
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errnum;
} ContPad;
extern u8 gJoybusDeviceTable[];
extern u8 gJoybusDeviceCount;

/* Copies each joybus device's pad state from the PIF response table into pads.
 * Entries with a nonzero error code keep the previous button and stick values. */
void readJoybusPads(ContPad *pads)
{
    u8 *entry = gJoybusDeviceTable;
    u8 *countPtr = &gJoybusDeviceCount;
    JoybusPadBlock block;
    s32 i;

    for (i = 0; i < *countPtr; i++, entry += sizeof(JoybusPadBlock), pads++) {
        block = *(JoybusPadBlock *)entry;
        pads->errnum = (block.rxsize & 0xC0) >> 4;
        if (pads->errnum == 0) {
            pads->button = block.button;
            pads->stick_x = block.stick_x;
            pads->stick_y = block.stick_y;
        }
    }
}
