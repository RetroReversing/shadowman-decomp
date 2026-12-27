extern s32 audioSynthConfig;
void alSynNew(void);

/* Stores the synth config on first call and initializes the synth once; later calls do nothing. */ void audioSynthInitOnce(s32 config) {
    s32 *configSlot;
    if (config != 0) {
        configSlot = &audioSynthConfig;
    } else {
        configSlot = &audioSynthConfig;
    }
    if ((*configSlot) == 0) {
        (*configSlot) = config;
        alSynNew();
    }
}
