typedef struct {
    union {
        u32 word;
        struct {
            u8 type;
            u8 flags;
            s16 index;
        } fields;
    } header;
    union {
        u32 word;
        struct {
            u8 width;
            u8 height;
            u8 pad[2];
        } fields;
    } size;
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
    (entry)->size.fields.width = (temp) & 0x7F;                         \
    (entry)->size.word = ((entry)->size.word & (widthMask)) |            \
                         (((u32)(temp) << 8) & 0x8000);                 \
    (temp) = func_80104F44(stream);                                    \
    (entry)->size.fields.height = (temp) & 0x7F;                        \
    (entry)->size.word = ((entry)->size.word & ~0x80) | ((temp) & 0x80)

#define READ_INDEXED_LINK(entry, stream, temp, widthMask, withHeader)    \
    fileLink = (entry)->image.offset;                                  \
    func_80104E4C(stream, fileLink, 0);                                 \
    READ_IMAGE_SIZE(entry, stream, temp, widthMask);                    \
    if (withHeader) {                                                  \
        fileLink += 4;                                                 \
        func_80104E4C(stream, fileLink, 0);                             \
    }                                                                 \
    func_80104EC4(image, ((entry)->size.fields.width >> 1) *            \
                         (entry)->size.fields.height, 1, stream);     \
    (entry)->image.data = image;                                       \
    image += ((entry)->size.fields.width >> 1) *                       \
              (entry)->size.fields.height

#define READ_RGBA_LINK(entry, stream, temp, widthMask)                  \
    fileLink = (entry)->image.offset;                                  \
    func_80104E4C(stream, fileLink, 0);                                 \
    READ_IMAGE_SIZE(entry, stream, temp, widthMask);                    \
    (entry)->image.data = image;                                       \
    func_8022C360(stream, entry);                                      \
    (entry)->palette = image;                                         \
    image += (entry)->size.fields.width * (entry)->size.fields.height * 4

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
    bank = func_802304E0(0x4E20);
    paletteOffsets = (s32 *)(bank + 0x4000);
    clearBytes = count * 4;
    D_8005979C = bank;
    D_80059794 = bank;
    D_80059798 = bank + 0x2000;
    D_80059790 = bank;
    D_800597A0 = bank + 0x3D00;
    transformArgs = (u8 *)(bank + 0x4800);
    func_8011BA20((s8 *)paletteOffsets, 0, clearBytes);
    do { do { do { func_8011BA20((s8 *)(bank + 0x4400), 0, clearBytes); } while (0); } while (0); } while (0);
    D_8002D1F0++;
    D_8002D1F4 += tableBytes + allocSize;

    for (i = 0; i < count; i++) {
        func_80104E4C(stream, cursor, 0);
        type = func_80104F44(stream);
        switch ((u8)type) {
        case 3:
            entry = &entries[i];
            entry->header.fields.type = type;
            READ_IMAGE_SIZE(entry, stream, sizeByte, 0xFFFF7FFF);
            func_80104EC4(&paletteIndex, 2, 1, stream);
            func_80104EC4(image, (entry->size.fields.width >> 1) *
                          entry->size.fields.height, 1, stream);
            entry->image.data = image;
            paletteOffsets[i] = paletteBase + paletteIndex * 32;
            entry->palette = palette;
            palette += 32;
            image += (entry->size.fields.width >> 1) * entry->size.fields.height;
            cursor += 5 + (entry->size.fields.width >> 1) * entry->size.fields.height;
            break;
        case 4:
            entry = &entries[i];
            entry->header.fields.type = type;
            READ_IMAGE_SIZE(entry, stream, sizeByte, 0xFFFF7FFF);
            entry->image.data = image;
            cursor += func_8022C360(stream, entry);
            entry->palette = image;
            image += entry->size.fields.width * entry->size.fields.height * 4;
            break;
        case 0:
            entries[i].header.fields.type = 0;
            goto solidColor;
        case 2:
            entries[i].header.fields.type = 2;
solidColor:
            entries[i].size.fields.width = 16;
            entries[i].size.fields.height = 2;
            func_80104EC4(&paletteIndex, 2, 1, stream);
            for (row = 0; row < 16; row++) {
                ((u16 *)palette)[row] = paletteIndex;
                image[row] = 0;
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
            entry = &entries[i];
            entry->header.fields.type = type;
            func_80104EC4(&paletteIndex, 2, 1, stream);
            func_80104EC4(&entry->image.offset, 4, 1, stream);
            paletteOffsets[i] = paletteBase + paletteIndex * 32;
            entry->palette = palette;
            palette += 32;
            cursor += 7;
            break;
        case 11:
            entry = &entries[i];
            entry->header.fields.type = type;
            transformArgs[i] = func_80104F44(stream);
            func_80104EC4(&paletteIndex, 2, 1, stream);
            func_80104EC4(&entry->image.offset, 4, 1, stream);
            paletteOffsets[i] = paletteBase + paletteIndex * 32;
            entry->palette = palette;
            palette += 32;
            cursor += 8;
            break;
        case 12:
            entry = &entries[i];
            entry->header.fields.type = type;
            transformArgs[i] = func_80104F44(stream);
            func_80104EC4(&paletteIndex, 2, 1, stream);
            func_80104EC4(&entry->image.offset, 4, 1, stream);
            paletteOffsets[i] = paletteBase + paletteIndex * 32;
            entry->palette = palette;
            palette += 32;
            cursor += 8;
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
            entries[i].header.fields.type = type;
            func_80104EC4(&entries[i].image.offset, 4, 1, stream);
            cursor += 5;
            break;
        case 28:
        case 29:
            entry = &entries[i];
            entry->header.fields.type = type;
            transformArgs[i] = func_80104F44(stream);
            func_80104EC4(&entry->image.offset, 4, 1, stream);
            cursor += 6;
            break;
        case 1:
            entries[i].header.fields.type = 1;
            func_80104EC4(&fileLink, 4, 1, stream);
            func_80104E4C(stream, fileLink, 0);
            entry = &entries[i];
            READ_IMAGE_SIZE(entry, stream, sizeByte, 0xFFFF7FFF);
            entry->image.data = image;
            func_8022C360(stream, entry);
            entry->palette = image;
            image += entry->size.fields.width * entry->size.fields.height * 4;
            row = 0;
            if (row < entry->size.fields.width)
            {
            do
            {
                for (col = 0; col < entry->size.fields.width; col++) {
                    sizeByte = func_80104F44(stream);
                    entry->image.data[(row * entry->size.fields.width + col) * 4 + 3] = sizeByte;
                }
            next_row:
              row++;
            }
            while (row < entry->size.fields.width);
            }
            cursor += 5 + entries[i].size.fields.width * entries[i].size.fields.height;
            break;
        case 30:
            repeat = (u8)func_80104F44(stream);
            cursor += 2;
            func_8011BA20((s8 *)&entries[i], 0, repeat * 16);
            i = i - 1 + repeat;
            break;
        }
    }

    for (i = 0; i < count; i++) {
        entry = &entries[i];
        type = entry->header.fields.type;
        switch (type) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            entry->header.fields.type = 0;
            goto indexedWithHeader;
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
            entry->header.fields.type = 2;
indexedWithHeader:
            READ_INDEXED_LINK(entry, stream, sizeByte, 0xFFFF7FFF, 1);
            switch ((u8)type) {
            case 6:
            case 23: func_8022BACC((u8 *)entry); break;
            case 7:
            case 24: func_8022BB90((u8 *)entry); break;
            case 8:
            case 25: func_8022BC48((u8 *)entry); break;
            case 9:
            case 26: func_8022B954((u8 *)entry); break;
            case 10:
            case 27: func_8022BA1C((u8 *)entry); break;
            }
            break;
        case 11:
        case 12:
            entry->header.fields.type = 0;
            goto indexedWithoutHeader;
        case 28:
        case 29:
            entry->header.fields.type = 2;
indexedWithoutHeader:
            READ_INDEXED_LINK(entry, stream, sizeByte, 0xFFFF7FFF, 0);
            switch ((u8)type) {
            case 11:
            case 28: func_8022C110(entry, transformArgs[i]); break;
            case 12:
            case 29: func_8022C1CC(entry, transformArgs[i]); break;
            }
            break;
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            entry->header.fields.type = 1;
            READ_RGBA_LINK(entry, stream, sizeByte, 0xFFFF7FFF);
            switch ((u8)type) {
            case 14: func_8022BE9C((u8 *)entry); break;
            case 15: func_8022BF74((u8 *)entry); break;
            case 16: func_8022C02C((u8 *)entry); break;
            case 17: func_8022BD18((u8 *)entry); break;
            case 18: func_8022BDE0((u8 *)entry); break;
            }
            break;
        case 13:
            entry->header.fields.type = 1;
            READ_RGBA_LINK(entry, stream, sizeByte, 0xFFFF7FFF);
            break;
        case 19:
            entry->header.fields.type = 1;
            READ_RGBA_LINK(entry, stream, sizeByte, 0xFFFF7FFF);
            break;
        }

        headerMask = 0xFF80FFFF;
        entry->header.fields.index = -1;
        entry->header.word &= headerMask;
        sizeByte = func_8022C2A0(entry->size.fields.width);
        entry->size.word = (entry->size.word & ~0x7F00) | ((sizeByte & 0x7F) << 8);
        sizeByte = func_8022C2A0(entry->size.fields.height);
        entry->size.word = (entry->size.word & ~0x7F) | (sizeByte & 0x7F);
    }

    entry = entries;
    i = 0;
    if (i < count) {
        offset = paletteOffsets;
        for (; i < count; i++, entry++, offset++) {
            if (*offset != 0) {
                func_80104E4C(stream, *offset, 0);
                func_80104EC4(entry->palette, 32, 1, stream);
            }
        }
    }
    func_8022FE7C(D_8005979C);
    D_8002C1B4 = count;
    return entries;
}
