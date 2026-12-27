extern s32 readStreamU8(s32);
/* Reads a big-endian 32-bit value from the stream one byte at a time. */ s32 readStreamS32(s32 stream)
{
    s32 value;
    s32 byte;

    value |= 0xFF;
    byte = readStreamU8(stream);
    value &= 0xFFFFFF;
    value |= byte << 24;
    byte = readStreamU8(stream);
    value &= 0xFF00FFFF;
    value |= (byte & 0xFF) << 16;
    byte = readStreamU8(stream);
    value &= 0xFFFF00FF;
    return value | ((byte & 0xFF) << 8);
}
