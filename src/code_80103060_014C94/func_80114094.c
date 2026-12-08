#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 button;
    s8 stick_x;
    s8 stick_y;
} ReadFmt;
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errnum;
} ContPad;
extern u8 D_8004EDF0[];
extern u8 D_8004EDEC;

void func_80114094(ContPad *data)
{
    u8 *ptr = D_8004EDF0;
    u8 *max = &D_8004EDEC;
    ReadFmt fmt;
    s32 i;

    for (i = 0; i < *max; i++, ptr += sizeof(ReadFmt), data++) {
        fmt = *(ReadFmt *)ptr;
        data->errnum = (fmt.rxsize & 0xC0) >> 4;
        if (data->errnum == 0) {
            data->button = fmt.button;
            data->stick_x = fmt.stick_x;
            data->stick_y = fmt.stick_y;
        }
    }
}

