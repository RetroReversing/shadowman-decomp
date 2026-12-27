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

s32 allocZeroed(s32, s32, s32);
s32 allocZeroedBlock(s32, s32, s32);
s32 seekStream(s32 *, s32, s32);
s32 streamRead(void *, s32, s32, s32 *);
s32 readStreamByte(s32 *);
s8 *memsetBytes(s8 *, s8, s32);
s32 imageBankBitToIndex(s32);
u16 readImageBlock(s32 *, ImageEntry *);
void rotateImage90Clockwise(u8 *);
void rotateImage180(u8 *);
void rotateImageToBuffer(u8 *);
void mirrorImageBankRows(u8 *);
void flipImageVertically(u8 *);
void scrollImageRows(ImageEntry *, u8);
void scrollImageBank(ImageEntry *, u8);
void rotateImage90Ccw(u8 *);
void reverseImagePixels(u8 *);
void rotateImage90(u8 *);
void mirrorImageRows(u8 *);
void flipImageRows(u8 *);
void releaseCacheSlotsByOwner(s32);
s32 allocCacheBlock(s32);

extern u32 blobEntryCount;
extern s32 D_8002D1F0;
extern s32 D_8002D1F4;
extern s32 *gPackedFileState;
extern s32 imageReadBuffer;
extern s32 gImageScratchPixels;
extern s32 gRotatedImagePixels;
extern s32 gImageScratchBuffer;
extern s32 expandedPalette;

#define READ_IMAGE_SIZE(entry, stream, temp, widthMask)                  \
    (temp) = readStreamByte(stream);                                    \
    (entry)->width = (temp) & 0x7F;                         \
    (entry)->wflag = (temp) >> 7;                                      \
    (temp) = readStreamByte(stream);                                    \
    (entry)->height = (temp) & 0x7F;                        \
    (entry)->hflag = (temp) >> 7

#define READ_INDEXED_LINK(entry, stream, temp, widthMask, withHeader)    \
    fileLink = (entry)->image.offset;                                  \
    seekStream(stream, fileLink, 0);                                 \
    READ_IMAGE_SIZE(entry, stream, temp, widthMask);                    \
    if (withHeader) {                                                  \
        fileLink += 4;                                                 \
        seekStream(stream, fileLink, 0);                             \
    }                                                                 \
    streamRead(image, ((entry)->width >> 1) *            \
                         (entry)->height, 1, stream);     \
    (entry)->image.data = image;                                       \
    image += ((entry)->width >> 1) *                       \
              (entry)->height

#define READ_RGBA_LINK(entry, stream, temp, widthMask)                  \
    fileLink = (entry)->image.offset;                                  \
    seekStream(stream, fileLink, 0);                                 \
    READ_IMAGE_SIZE(entry, stream, temp, widthMask);                    \
    (entry)->image.data = image;                                       \
    readImageBlock(stream, entry);                                      \
    (entry)->palette = image;                                         \
    image += (entry)->width * (entry)->height * 4

ImageEntry *loadImageBank(s32 bank, ImageEntry *destination, u8 arena) {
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

    stream = gPackedFileState;
    seekStream(stream, 0, 0);
    streamRead(&paletteBase, 4, 1, stream);
    seekStream(stream, (bank + 1) * 10, 0);
    streamRead(&cursor, 4, 1, stream);
    count = (u8)readStreamByte(stream);
    if (count == 0) {
        count = 256;
    }
    paletteCount = (u8)readStreamByte(stream);
    streamRead(&allocSize, 4, 1, stream);

    if (destination == NULL) {
        if (arena == 1) {
            entries = (ImageEntry *)allocZeroed(count * 16 + allocSize, 3, 0);
        } else {
            entries = (ImageEntry *)allocZeroedBlock(count * 16 + allocSize, 3, 0);
        }
    } else {
        entries = destination;
    }

    tableBytes = count * sizeof(ImageEntry);
    palette = (u8 *)entries + tableBytes;
    image = palette + paletteCount * 32;
    base = allocCacheBlock(0x4E20);
    paletteOffsets = (s32 *)(base + 0x4000);
    clearBytes = count * 4;
    gImageScratchBuffer = base;
    gImageScratchPixels = base;
    gRotatedImagePixels = base + 0x2000;
    imageReadBuffer = base;
    expandedPalette = base + 0x3D00;
    flags = (s8 *)(base + 0x4400);
    transformArgs = (u8 *)(base + 0x4800);
    memsetBytes((s8 *)paletteOffsets, 0, clearBytes);
    memsetBytes(flags, 0, clearBytes);
    D_8002D1F0++;
    D_8002D1F4 += tableBytes + allocSize;

    for (i = 0; i < count; i++) {
        seekStream(stream, cursor, 0);
        type = readStreamByte(stream);
        switch ((u8)type) {
        case 0:
        case 2:
            entries[i].type = type;
            READ_IMAGE_SIZE((&entries[i]), stream, sizeByte, 0xFFFF7FFF);
            streamRead(&paletteIndex, 2, 1, stream);
            streamRead(image, (entries[i].width >> 1) *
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
            cursor += readImageBlock(stream, &entries[i]);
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
            streamRead(&paletteIndex, 2, 1, stream);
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
            streamRead(&paletteIndex, 2, 1, stream);
            streamRead(&entries[i].image.offset, 4, 1, stream);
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
            transformArgs[i] = readStreamByte(stream);
            streamRead(&paletteIndex, 2, 1, stream);
            streamRead(&entries[i].image.offset, 4, 1, stream);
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
            streamRead(&entries[i].image.offset, 4, 1, stream);
            cursor += 5;
            break;
        case 19:
        case 20:
            entries[i].type = type;
            transformArgs[i] = readStreamByte(stream);
            streamRead(&entries[i].image.offset, 4, 1, stream);
            cursor += 6;
            break;
        case 21:
            entries[i].type = 1;
            streamRead(&fileLink, 4, 1, stream);
            seekStream(stream, fileLink, 0);
            READ_IMAGE_SIZE((&entries[i]), stream, sizeByte, 0xFFFF7FFF);
            entries[i].image.data = image;
            readImageBlock(stream, &entries[i]);
            entries[i].palette = image;
            image += entries[i].width * entries[i].height * 4;
            row = 0;
            if (row < entries[i].width)
            {
            do
            {
                for (col = 0; col < entries[i].width; col++) {
                    sizeByte = readStreamByte(stream);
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
            col = (u8)readStreamByte(stream);
            cursor += 2;
            memsetBytes((s8 *)&entries[i], 0, col * 16);
            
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
            case 23: rotateImage90Clockwise((u8 *)&entries[i]); break;
            case 7:
            case 24: rotateImage180((u8 *)&entries[i]); break;
            case 8:
            case 25: rotateImageToBuffer((u8 *)&entries[i]); break;
            case 9:
            case 26: mirrorImageBankRows((u8 *)&entries[i]); break;
            case 10:
            case 27: flipImageVertically((u8 *)&entries[i]); break;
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
            case 28: scrollImageRows(&entries[i], transformArgs[i]); break;
            case 12:
            case 29: scrollImageBank(&entries[i], transformArgs[i]); break;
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
            case 14: rotateImage90Ccw((u8 *)&entries[i]); break;
            case 15: reverseImagePixels((u8 *)&entries[i]); break;
            case 16: rotateImage90((u8 *)&entries[i]); break;
            case 17: mirrorImageRows((u8 *)&entries[i]); break;
            case 18: flipImageRows((u8 *)&entries[i]); break;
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
        sizeByte = imageBankBitToIndex(entries[i].width);
        entries[i].wlog = sizeByte;
        sizeByte = imageBankBitToIndex(entries[i].height);
        entries[i].hlog = sizeByte;
    }

    for (i = 0; i < count; i++) {
        if (paletteOffsets[i] != 0) {
            seekStream(stream, paletteOffsets[i], 0);
            streamRead(entries[i].palette, 32, 1, stream);
        }
    }
    releaseCacheSlotsByOwner(gImageScratchBuffer);
    blobEntryCount = count;
    return entries;
}
