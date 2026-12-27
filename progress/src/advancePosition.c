/* Adds the velocity vector (fields 0x24-0x26) to the position vector (fields 0x21-0x23) for one step. */ void advancePosition(void *obj) {
    f32 *fields = (f32 *)obj;

    fields[0x21] = fields[0x21] + fields[0x24];
    fields[0x22] = fields[0x22] + fields[0x25];
    fields[0x23] = fields[0x23] + fields[0x26];
}
