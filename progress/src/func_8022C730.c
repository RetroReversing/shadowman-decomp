typedef struct {
    u8 type;
    u32 flag : 1;
    u32 unk : 7;
    s16 index;
    u8 width;
    u8 height;
    u32 wflag : 1;
    u32 wlog : 7;
    u32 hflag : 1;
    u32 hlog : 7;
    u8 *palette;
    union {
        s32 offset;
        u8 *data;
    } image;
} ImageEntry;

s32 func_80103878(s32, s32, s32);
s32 func_801043F8(s32, s32, s32);
s32 func_80104E4C(s32 *, s32, s32);
s32 func_80104EC4(void *, s32, s32, s32 *);
s32 func_80104F44(s32 *);
s8 *func_8011BA20(s8 *, s8, s32);
s32 func_8022C2A0(s32);
u16 func_8022C360(s32 *, ImageEntry *);
void func_8022BACC(u8 *);
void func_8022BB90(u8 *);
void func_8022BC48(u8 *);
void func_8022B954(u8 *);
void func_8022BA1C(u8 *);
void func_8022C110(ImageEntry *, u8);
void func_8022C1CC(ImageEntry *, u8);
void func_8022BE9C(u8 *);
void func_8022BF74(u8 *);
void func_8022C02C(u8 *);
void func_8022BD18(u8 *);
void func_8022BDE0(u8 *);
void func_8022FE7C(s32);
s32 func_802304E0(s32);

extern u32 D_8002C1B4;
extern s32 D_8002D1F0;
extern s32 D_8002D1F4;
extern s32 *D_8002D1F8;
extern s32 D_80059790;
extern s32 D_80059794;
extern s32 D_80059798;
extern s32 D_8005979C;
extern s32 D_800597A0;

#define READ_IMAGE_SIZE(entry, stream, temp, widthMask)                  \
    (temp) = func_80104F44(stream);                                    \
    (entry)->width = (temp) & 0x7F;                         \
    (entry)->wflag = (temp) >> 7;                                      \
    (temp) = func_80104F44(stream);                                    \
    (entry)->height = (temp) & 0x7F;                        \
    (entry)->hflag = (temp) >> 7

#define READ_INDEXED_LINK(entry, stream, temp, widthMask, withHeader)    \
    fileLink = (entry)->image.offset;                                  \
    func_80104E4C(stream, fileLink, 0);                                 \
    READ_IMAGE_SIZE(entry, stream, temp, widthMask);                    \
    if (withHeader) {                                                  \
        fileLink += 4;                                                 \
        func_80104E4C(stream, fileLink, 0);                             \
    }                                                                 \
    func_80104EC4(image, ((entry)->width >> 1) *            \
                         (entry)->height, 1, stream);     \
    (entry)->image.data = image;                                       \
    image += ((entry)->width >> 1) *                       \
              (entry)->height

#define READ_RGBA_LINK(entry, stream, temp, widthMask)                  \
    fileLink = (entry)->image.offset;                                  \
    func_80104E4C(stream, fileLink, 0);                                 \
    READ_IMAGE_SIZE(entry, stream, temp, widthMask);                    \
    (entry)->image.data = image;                                       \
    func_8022C360(stream, entry);                                      \
    (entry)->palette = image;                                         \
    image += (entry)->width * (entry)->height * 4

ImageEntry *func_8022C730(s32 bank, ImageEntry *destination, u8 arena) {
    s32 paletteBase;
    s32 cursor;
    s32 allocSize = 0;
    u16 paletteIndex;
    s32 fileLink;
    s32 *paletteOffsets;
    u8 *transformArgs;
    s32 *stream;
    u32 count;
    u32 paletteCount;
    u8 *palette;
    u8 *image;
    u32 i, row, col;
    
    u32 tableBytes;
    u32 clearBytes;
    ImageEntry *entries;
    ImageEntry *entry;
    s32 type;
    s32 sizeByte;
    u32 repeat;
    s32 *offset;
    u32 headerMask;
    s32 base;
    s8 *flags;
    u32 size;

    stream = D_8002D1F8;
    func_80104E4C(stream, 0, 0);
    func_80104EC4(&paletteBase, 4, 1, stream);
    func_80104E4C(stream, (bank + 1) * 10, 0);
    func_80104EC4(&cursor, 4, 1, stream);
    count = (u8)func_80104F44(stream);
    if (count == 0) {
        count = 256;
    }
    paletteCount = (u8)func_80104F44(stream);
    func_80104EC4(&allocSize, 4, 1, stream);

    if (destination == NULL) {
        if (arena == 1) {
            entries = (ImageEntry *)func_80103878(count * 16 + allocSize, 3, 0);
        } else {
            entries = (ImageEntry *)func_801043F8(count * 16 + allocSize, 3, 0);
        }
    } else {
        entries = destination;
    }

    tableBytes = count * sizeof(ImageEntry);
    palette = (u8 *)entries + tableBytes;
    image = palette + paletteCount * 32;
    base = func_802304E0(0x4E20);
    paletteOffsets = (s32 *)(base + 0x4000);
    clearBytes = count * 4;
    D_8005979C = base;
    D_80059794 = base;
    D_80059798 = base + 0x2000;
    D_80059790 = base;
    D_800597A0 = base + 0x3D00;
    flags = (s8 *)(base + 0x4400);
    transformArgs = (u8 *)(base + 0x4800);
    func_8011BA20((s8 *)paletteOffsets, 0, clearBytes);
    func_8011BA20(flags, 0, clearBytes);
    D_8002D1F0++;
    D_8002D1F4 += tableBytes + allocSize;

    for (i = 0; i < count; i++) {
        func_80104E4C(stream, cursor, 0);
        type = func_80104F44(stream);
        switch ((u8)type) {
        case 0:
        case 2:
            entries[i].type = type;
            READ_IMAGE_SIZE((&entries[i]), stream, sizeByte, 0xFFFF7FFF);
            func_80104EC4(&paletteIndex, 2, 1, stream);
            func_80104EC4(image, (entries[i].width >> 1) *
                          entries[i].height, 1, stream);
            entries[i].image.data = image;
            size = (entries[i].width >> 1) * entries[i].height;
            paletteOffsets[i] = paletteIndex * 32 + paletteBase;
            entries[i].palette = palette;
            palette += 32;
            image += size;
            cursor += 5 + size;
            break;
        case 1:
            entries[i].type = type;
            READ_IMAGE_SIZE((&entries[i]), stream, sizeByte, 0xFFFF7FFF);
            entries[i].image.data = image;
            cursor += func_8022C360(stream, &entries[i]);
            entries[i].palette = image;
            image += entries[i].width * entries[i].height * 4;
            break;
        case 3:
            entries[i].type = 0;
            goto solidColor;
        case 4:
            entries[i].type = 2;
solidColor:
            entries[i].width = 16;
            entries[i].height = 2;
            func_80104EC4(&paletteIndex, 2, 1, stream);
            for (col = 0; col < 16; col++) {
                ((u16 *)palette)[col] = paletteIndex;
                image[col] = 0;
            }
            entries[i].palette = palette;
            palette += 32;
            entries[i].image.data = image;
            image += 16;
            cursor += 3;
            break;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
            entries[i].type = type;
            func_80104EC4(&paletteIndex, 2, 1, stream);
            func_80104EC4(&entries[i].image.offset, 4, 1, stream);
            paletteOffsets[i] = paletteIndex * 32 + paletteBase;
            entries[i].palette = palette;
            palette += 32;
            cursor += 7;
            break;
        case 11:
        case 12:
        case 28:
        case 29:
            entries[i].type = type;
            transformArgs[i] = func_80104F44(stream);
            func_80104EC4(&paletteIndex, 2, 1, stream);
            func_80104EC4(&entries[i].image.offset, 4, 1, stream);
            paletteOffsets[i] = paletteIndex * 32 + paletteBase;
            entries[i].palette = palette;
            palette += 32;
            cursor += 8;
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            entries[i].type = type;
            func_80104EC4(&entries[i].image.offset, 4, 1, stream);
            cursor += 5;
            break;
        case 19:
        case 20:
            entries[i].type = type;
            transformArgs[i] = func_80104F44(stream);
            func_80104EC4(&entries[i].image.offset, 4, 1, stream);
            cursor += 6;
            break;
        case 21:
            entries[i].type = 1;
            func_80104EC4(&fileLink, 4, 1, stream);
            func_80104E4C(stream, fileLink, 0);
            READ_IMAGE_SIZE((&entries[i]), stream, sizeByte, 0xFFFF7FFF);
            entries[i].image.data = image;
            func_8022C360(stream, &entries[i]);
            entries[i].palette = image;
            image += entries[i].width * entries[i].height * 4;
            row = 0;
            if (row < entries[i].width)
            {
            do
            {
                for (col = 0; col < entries[i].width; col++) {
                    sizeByte = func_80104F44(stream);
                    entries[i].image.data[(row * entries[i].width + col) * 4 + 3] = sizeByte;
                }
            next_row:
              row++;
            }
            while (row < entries[i].width);
            }
            cursor += 5 + entries[i].width * entries[i].height;
            break;
        case 30:
            col = (u8)func_80104F44(stream);
            cursor += 2;
            func_8011BA20((s8 *)&entries[i], 0, col * 16);
            
            i += col - 1;
            break;
        }
    }

    for (i = 0; i < count; i++) {
        type = entries[i].type;
        switch (type) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            entries[i].type = 0;
            goto indexedWithHeader;
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
            entries[i].type = 2;
indexedWithHeader:
            READ_INDEXED_LINK((&entries[i]), stream, sizeByte, 0xFFFF7FFF, 1);
            switch ((u8)type) {
            case 6:
            case 23: func_8022BACC((u8 *)&entries[i]); break;
            case 7:
            case 24: func_8022BB90((u8 *)&entries[i]); break;
            case 8:
            case 25: func_8022BC48((u8 *)&entries[i]); break;
            case 9:
            case 26: func_8022B954((u8 *)&entries[i]); break;
            case 10:
            case 27: func_8022BA1C((u8 *)&entries[i]); break;
            }
            break;
        case 11:
        case 12:
            entries[i].type = 0;
            goto indexedWithoutHeader;
        case 28:
        case 29:
            entries[i].type = 2;
indexedWithoutHeader:
            READ_INDEXED_LINK((&entries[i]), stream, sizeByte, 0xFFFF7FFF, 0);
            switch ((u8)type) {
            case 11:
            case 28: func_8022C110(&entries[i], transformArgs[i]); break;
            case 12:
            case 29: func_8022C1CC(&entries[i], transformArgs[i]); break;
            }
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            entries[i].type = 1;
            READ_RGBA_LINK((&entries[i]), stream, sizeByte, 0xFFFF7FFF);
            switch ((u8)type) {
            case 14: func_8022BE9C((u8 *)&entries[i]); break;
            case 15: func_8022BF74((u8 *)&entries[i]); break;
            case 16: func_8022C02C((u8 *)&entries[i]); break;
            case 17: func_8022BD18((u8 *)&entries[i]); break;
            case 18: func_8022BDE0((u8 *)&entries[i]); break;
            }
            break;
        case 19:
        case 20:
            entries[i].type = 1;
            READ_RGBA_LINK((&entries[i]), stream, sizeByte, 0xFFFF7FFF);
            break;
        }

        entries[i].index = -1;
        entries[i].unk = 0;
        sizeByte = func_8022C2A0(entries[i].width);
        entries[i].wlog = sizeByte;
        sizeByte = func_8022C2A0(entries[i].height);
        entries[i].hlog = sizeByte;
    }

    for (i = 0; i < count; i++) {
        if (paletteOffsets[i] != 0) {
            func_80104E4C(stream, paletteOffsets[i], 0);
            func_80104EC4(entries[i].palette, 32, 1, stream);
        }
    }
    func_8022FE7C(D_8005979C);
    D_8002C1B4 = count;
    return entries;
}
