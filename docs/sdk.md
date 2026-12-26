# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 21: [alUnlink](../src/code_80103060_00FB60/alUnlink.c "[[alUnlink]]"), `alSndpPlay`, `alSndpSetFXMix`, `alSndpSetPan`, [alSndpSetPitch](../progress/src/alSndpSetPitch.c "[[alSndpSetPitch]]"), … | 2,020 bytes |
| naudio |  | 12: [alHeapInit](../src/code_80103060_00FB20/alHeapInit.c "[[alHeapInit]]"), [alLink](../src/code_80103060_00FB90/alLink.c "[[alLink]]"), [alEvtqNew](../src/code_80103060_010490/alEvtqNew.c "[[alEvtqNew]]"), [alEvtqNextEvent](../src/code_80103060_01050C/alEvtqNextEvent.c "[[alEvtqNextEvent]]"), `alEvtqFlush`, … | 1,232 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 6: `osUnmapTLB`, `osGetCount`, `__osGetSR`, `__osRestoreInt`, `__osSetCompare`, … | 140 bytes |
| libgcc C runtime | libgcc build A | 4: `func_8011CA50`, `func_8011D040`, `func_8011D5C0`, `func_8011DB50` | 5,596 bytes |
| libultra handwritten assembly | libultra 2.0I | 1: `__osDisableInt` | 32 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libc |  | 1: [memcpy](../src/code_80103060_019350/memcpy.c "[[memcpy]]") | 40 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x80107A60` | `osUnmapTLB` | `osUnmapTLB` | libultra handwritten assembly | Invalidates one TLB entry. | Exact bytes |
| `0x8010EF20` | [alHeapInit](../src/code_80103060_00FB20/alHeapInit.c "[[alHeapInit]]") | `alHeapInit` | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x8010EF60` | [alUnlink](../src/code_80103060_00FB60/alUnlink.c "[[alUnlink]]") | `alUnlink` | libultra | Removes an element from the audio library's doubly linked list. | Its name |
| `0x8010EF90` | [alLink](../src/code_80103060_00FB90/alLink.c "[[alLink]]") | `alLink` | naudio | Inserts an element into a doubly linked list after another. | Its name |
| `0x8010F890` | [alEvtqNew](../src/code_80103060_010490/alEvtqNew.c "[[alEvtqNew]]") | `alEvtqNew` | naudio | Initialises an event queue with a pool of event items. | Its name |
| `0x8010F90C` | [alEvtqNextEvent](../src/code_80103060_01050C/alEvtqNextEvent.c "[[alEvtqNextEvent]]") | `alEvtqNextEvent` | naudio | Takes the next event off an event queue and returns the time until it. | Its name |
| `0x8010FAB0` | `alEvtqFlush` | `alEvtqFlush` | naudio | Removes all events from an event queue. | Its name |
| `0x8010FB28` | [alEvtqFlushType](../src/code_80103060_0105A4/alEvtqFlushType.c "[[alEvtqFlushType]]") | `alEvtqFlushType` | naudio | Removes all events of a given type from an event queue. | Its name |
| `0x8010FC10` | `alSndpPlay` | `alSndpPlay` | libultra | Starts playing the sound player's current target sound. | Its name |
| `0x8010FC70` | `alSndpSetFXMix` | `alSndpSetFXMix` | libultra | Sets the effects (wet/dry) mix of the sound player's current target sound. | Its name |
| `0x8010FCC0` | `alSndpSetPan` | `alSndpSetPan` | libultra | Sets the stereo pan of the sound player's current target sound. | Its name |
| `0x8010FD10` | [alSndpSetPitch](../progress/src/alSndpSetPitch.c "[[alSndpSetPitch]]") | `alSndpSetPitch` | libultra | Sets the pitch ratio of the sound player's current target sound. | Its name |
| `0x8010FD70` | `alSndpSetVol` | `alSndpSetVol` | libultra | Sets the volume of the sound player's current target sound. | Its name |
| `0x8010FDC0` | `alSndpStop` | `alSndpStop` | libultra | Stops the sound player's current target sound. | Its name |
| `0x8010FE10` | [alSynAddPlayer](../src/code_80103060_010A10/alSynAddPlayer.c "[[alSynAddPlayer]]") | `alSynAddPlayer` | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x80110060` | `alSynFreeVoice` | `alSynFreeVoice` | libultra | Releases a physical voice back to the synthesizer's free pool. | Its name |
| `0x80110430` | [alSynStopVoice](../src/code_80103060_011030/alSynStopVoice.c "[[alSynStopVoice]]") | `alSynStopVoice` | libultra | Stops a synthesizer voice. | Its name |
| `0x80110938` | [\_\_allocParam](../src/code_80103060_011538/__allocParam.c "[[__allocParam]]") | `__allocParam` | libultra | Takes a parameter-update record from the synthesizer's free list for scheduling voice changes. | Its name |
| `0x8011097C` | [\_freePVoice](../src/code_80103060_01157C/_freePVoice.c "[[_freePVoice]]") | `_freePVoice` | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x801109BC` | [\_collectPVoices](../src/code_80103060_0115BC/_collectPVoices.c "[[_collectPVoices]]") | `_collectPVoices` | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x801110E4` | [alLoadNew](../src/code_80103060_011CE4/alLoadNew.c "[[alLoadNew]]") | `alLoadNew` | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x80111194` | [alMainBusNew](../src/code_80103060_011D94/alMainBusNew.c "[[alMainBusNew]]") | `alMainBusNew` | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x801111F0` | [alAuxBusNew](../src/code_80103060_011DF0/alAuxBusNew.c "[[alAuxBusNew]]") | `alAuxBusNew` | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x801112D8` | [alSaveNew](../src/code_80103060_011ED8/alSaveNew.c "[[alSaveNew]]") | `alSaveNew` | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x80115800` | `__osSiRawStartDma` | `__osSiRawStartDma` | libultra | Starts an SI DMA to or from PIF RAM without locking. | Its name |
| `0x80115ACC` | [osSpTaskStartGo](../src/code_80103060_0166CC/osSpTaskStartGo.c "[[osSpTaskStartGo]]") | `osSpTaskStartGo` | libultra | Starts the RSP running the loaded task. | Its name |
| `0x80115D00` | [osViBlack](../src/code_80103060_016900/osViBlack.c "[[osViBlack]]") | `osViBlack` | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x801161A0` | [osViSetEvent](../src/code_80103060_016DA0/osViSetEvent.c "[[osViSetEvent]]") | `osViSetEvent` | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x801163C0` | [osViSwapBuffer](../src/code_80103060_016FC0/osViSwapBuffer.c "[[osViSwapBuffer]]") | `osViSwapBuffer` | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x80116760` | [osCreateMesgQueue](../src/code_80103060_017360/osCreateMesgQueue.c "[[osCreateMesgQueue]]") | `osCreateMesgQueue` | libultra | Initialises a message queue over a caller-supplied array of message slots, empty and with no waiting threads. | Its name |
| `0x80117110` | [osSetTimer](../src/code_80103060_017D10/osSetTimer.c "[[osSetTimer]]") | `osSetTimer` | libultra | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Its name |
| `0x801174F8` | `__osTimerServicesInit` | `__osTimerServicesInit` | libultra | Initialises the timer list and counters at boot. | Its name |
| `0x8011754C` | [\_\_osSetTimerIntr](../src/code_80103060_01814C/__osSetTimerIntr.c "[[__osSetTimerIntr]]") | `__osSetTimerIntr` | libultra | Programs the CPU compare register for the next timer interrupt. | Its name |
| `0x801175AC` | [\_\_osInsertTimer](../src/code_80103060_0181AC/__osInsertTimer.c "[[__osInsertTimer]]") | `__osInsertTimer` | libultra | Inserts a timer into the timer list sorted by expiry and returns its time. | Its name |
| `0x80118310` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80118320` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80118330` | `__osDisableInt` | `__osDisableInt` | libultra handwritten assembly | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x80118350` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80118550` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x80118620` | `__osSetSR` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x801186A0` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x80118750` | [memcpy](../src/code_80103060_019350/memcpy.c "[[memcpy]]") | `memcpy` | libc | Copies a given number of bytes from source to destination and returns the destination. | Its name |
| `0x8011CA50` | `func_8011CA50` | `__divdi3` | libgcc C runtime |  | Its name |
| `0x8011D040` | `func_8011D040` | `__moddi3` | libgcc C runtime |  | Its name |
| `0x8011D5C0` | `func_8011D5C0` | `__udivdi3` | libgcc C runtime |  | Its name |
| `0x8011DB50` | `func_8011DB50` | `__umoddi3` | libgcc C runtime |  | Its name |
