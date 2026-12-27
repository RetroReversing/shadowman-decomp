/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 initRncDecoder();
s32 closeFile();
s16 readStreamU8();
s16 readStreamS16();
s32 findEntryVariant();
s32 skipEntryVariants();
s32 loadRandomEntryList();
s32 sortEntryListByKey();

/* Opens a list in the stream and loads each entry: entries with the high bit set carry an extra variant byte; an unresolved entry is added as plain data. */ void loadEntryList(s32 arg0, s16 arg1, s32 arg2, s16 arg3, s32 arg4) {
    s16 count;
    s16 rawId;
    s16 variant;
    s16 index;
    s16 var_v0;
    s32 stream;
    s32 handle;

    if ((arg0 != 0) && (arg1 != -1)) {
        index = 0;
        stream = initRncDecoder(arg0, arg1);
        count = readStreamS16(stream);
        if (count > 0) {
            do {
                (void)&rawId;
                rawId = readStreamS16(stream);
                variant = 1;
                if (rawId & 0x8000) {
                    variant = readStreamU8(stream);
                }
                handle = findEntryVariant(rawId & 0x7FFF, arg2, arg3, arg4);
                if (handle == 0) {
                    skipEntryVariants(stream, variant);
                    var_v0 = index + 1;
                } else {
                    loadRandomEntryList(stream, variant, handle);
                    sortEntryListByKey(handle);
                    var_v0 = index + 1;
                }
                index = var_v0;
            } while (var_v0 < count);
        }
        closeFile(stream);
    }
}
