# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| naudio |  | 12: [alHeapInit](../src/code_80103060_00FB20/alHeapInit.c "[[alHeapInit]]"), [alLink](../src/code_80103060_00FB90/alLink.c "[[alLink]]"), [alEvtqNew](../src/code_80103060_010490/alEvtqNew.c "[[alEvtqNew]]"), [alEvtqNextEvent](../src/code_80103060_01050C/alEvtqNextEvent.c "[[alEvtqNextEvent]]"), `alEvtqFlush`, … | 1,232 bytes | Its functions |
| libultra |  | 10: [alUnlink](../src/code_80103060_00FB60/alUnlink.c "[[alUnlink]]"), `alSndpPlay`, `alSndpSetFXMix`, `alSndpSetPan`, [alSndpSetPitch](../progress/src/alSndpSetPitch.c "[[alSndpSetPitch]]"), … | 880 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| DEAN audio | audio | 289 | 35,237,264 bytes | validated | `0x01143F98` | 0 | DEAN stream header, directory length and byte sum agree. |
| N64 VADPCM sample | audio | 563 | 4,101,651 bytes | tentative | `0x01AA8E60` | 0 | Relocated B1 wrapper, control graph and every ADPCM frame selector passed. Sample-table placement is inferred from adjacent aligned data; it is not confirmed by a named loader call. Static structure does not prove runtime use. Preview uses the bank nominal sample rate, without pitch, mixing or loop playback. |
| N64 sound-bank controls | audio | 3 | 312,924 bytes | validated | `0x01A8F6E0` | 0 | Relocated B1 wrapper, control graph and every ADPCM frame selector passed. Sample-table placement is inferred from adjacent aligned data; it is not confirmed by a named loader call. Static structure does not prove runtime use. Preview uses the bank nominal sample rate, without pitch, mixing or loop playback. |

## Samples

The recorded sounds in the banks above, by how they are encoded and the rate decompdecomp plays them at. Not every format stores its rate, so check it in the code before relying on it.

| Codec | Rate (Hz) | Samples | That loop | Size |
| --- | --- | --- | --- | --- |
| N64 VADPCM | 22,050 | 511 | 0 | 3,434,166 bytes |
| Acclaim DEAN | 11,025 | 146 | 0 | 9,385,248 bytes |

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80107BC0` | [audioInit](../progress/src/audioInit.c "[[audioInit]]") | Sets up the audio heap, message queue and music state, then starts the audio manager with its voice and update limits and the output rate. | Its name | Matched C |
| `0x80107E64` | [musicPlayerUpdate](../progress/src/musicPlayerUpdate.c "[[musicPlayerUpdate]]") | Steps the background music player state machine: 0 idle (picks up a new command or queued track), 1 playing (applies volume and fades), 2 stopping, 3 looping/handoff, 4 starting a new stream. | Its name | Matched C |
| `0x8010836C` | [sndStartVoiceInSlot](../progress/src/sndStartVoiceInSlot.c "[[sndStartVoiceInSlot]]") |  | Its name | Matched C |
| `0x801085C4` | [sndMarkSlotsStopping](../progress/src/sndMarkSlotsStopping.c "[[sndMarkSlotsStopping]]") |  | Its name | Matched C |
| `0x80108630` | [updateSoundSlots](../progress/src/updateSoundSlots.c "[[updateSoundSlots]]") | Per-frame sound driver update: advances the music player, updates each of the 16 voice slots (waiting for playback to end, fading, or releasing), then handles queued sound messages, starting new voices in free slots. | Its name | Matched C |
| `0x80109318` | [playPositionalSound](../progress/src/playPositionalSound.c "[[playPositionalSound]]") |  | Its name | Matched C |
| `0x801096B0` | [updatePositionalSound](../progress/src/updatePositionalSound.c "[[updatePositionalSound]]") | Updates a positional sound each tick: fades or restarts it from its distance to the listener, switching to a different sound channel when it gets too far or too close. | Its name | Matched C |
| `0x80109A1C` | [releaseSoundEntry](../progress/src/releaseSoundEntry.c "[[releaseSoundEntry]]") |  | Its name | Matched C |
| `0x80109A78` | [stopSoundHandle](../progress/src/stopSoundHandle.c "[[stopSoundHandle]]") |  | Its name | Matched C |
| `0x8010AB90` | [audioManagerInit](../progress/src/audioManagerInit.c "[[audioManagerInit]]") | Sets up the audio manager: sizes the output buffer from the frame rate, allocates the DMA buffer pool, the ACMD and sample buffers, and the three audio task descriptors, then creates the message queues. | Its name | Matched C |
| `0x8010B17C` | `func_8010B17C` |  | Calls alLink, alUnlink | Matched C |
| `0x8010B31C` | [audioNodeListInit](../progress/src/audioNodeListInit.c "[[audioNodeListInit]]") |  | Its name | Matched C |
| `0x8010B354` | [func\_8010B354](../src/code_80103060_00BF54/func_8010B354.c "[[func_8010B354]]") |  | Calls alLink, alUnlink | Matched C |
| `0x8010CED8` | [updatePlayerSteering](../progress/src/updatePlayerSteering.c "[[updatePlayerSteering]]") | Steers the player motion each frame: mode 3 starts the stepper sound, mode 0 turns toward the command target and moves the motion along its path node. | Its description | Matched C |
| `0x8010D28C` | [findVisiblePathNode](../progress/src/findVisiblePathNode.c "[[findVisiblePathNode]]") | Finds the nearest path node in \`list\` that is within 300 units vertically and has a clear line of sight from both \`pos\` and the stepper sound point. Returns its index, or -1 when none qualifies. | Its description | Matched C |
| `0x8010F0E0` | [releaseSndVoice](../progress/src/releaseSndVoice.c "[[releaseSndVoice]]") |  | Its name | Matched C |
| `0x8010F130` | [sndVoiceBusy](../progress/src/sndVoiceBusy.c "[[sndVoiceBusy]]") |  | Its name | Matched C |
| `0x8010F160` | `func_8010F160` |  | Calls alEvtqNew, alEvtqNextEvent, alSynAddPlayer | Matched C |
| `0x8010F290` | `func_8010F290` |  | Calls alSynFreeVoice, alSynStopVoice | Not matched yet |
| `0x8010F6CC` | [func\_8010F6CC](../src/code_80103060_00FE90/func_8010F6CC.c "[[func_8010F6CC]]") |  | Calls alEvtqNextEvent | Matched C |
| `0x8010F758` | [func\_8010F758](../src/code_80103060_010358/func_8010F758.c "[[func_8010F758]]") |  | Calls alLink, alUnlink | Matched C |
| `0x8010F9A4` | [func\_8010F9A4](../src/code_80103060_0105A4/func_8010F9A4.c "[[func_8010F9A4]]") |  | Calls alLink, alUnlink | Matched C |
| `0x8010FD60` | [setCurrentSndVoice](../progress/src/setCurrentSndVoice.c "[[setCurrentSndVoice]]") |  | Its name | Matched C |
| `0x8010FF90` | `func_8010FF90` |  | Calls alLink, alUnlink | Matched C |
| `0x801104B0` | [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]") | Initializes a synth from its config: sets up the output, main and aux buses, the physical voice pool with its decoder/resampler/envelope chain, and the parameter update list. | Calls alAuxBusNew, alLink, alLoadNew and 2 more | Matched C |
| `0x80110784` | `func_80110784` |  | Calls _collectPVoices | Matched C |
| `0x80111470` | `func_80111470` |  | Calls _freePVoice | Not matched yet |
| `0x801119BC` | [processEnvMixer](../progress/src/processEnvMixer.c "[[processEnvMixer]]") | Runs the envelope mixer's source filter, then emits audio commands that mix its output into the buffers with the current pan/volume ramps. | Its description | Matched C |
| `0x801122B0` | [resampleFilterCmds](../progress/src/resampleFilterCmds.c "[[resampleFilterCmds]]") | Builds the audio command list for one resampler pass: runs the source filter, then adds resample commands that convert the output count at the current pitch ratio, keeping the fractional sample offset between passes. | Filed in audio | Matched C |
| `0x80112530` | [runReverbFilter](../progress/src/runReverbFilter.c "[[runReverbFilter]]") | Builds the RSP command list for one reverb pass: runs the source filter, then each all-pass/comb section of the delay network, and finally moves the mixed output into place. Advances the delay-line write pointer. | Its name | Matched C |
| `0x80112AB0` | [buildReverbDelayCmds](../progress/src/buildReverbDelayCmds.c "[[buildReverbDelayCmds]]") | Emits the audio command list for one reverb delay line: a resampled read when the delay has a resampler, otherwise a plain read. | Its name | Matched C |
| `0x80112CA8` | [saveReverbBuffer](../progress/src/saveReverbBuffer.c "[[saveReverbBuffer]]") |  | Its name | Matched C |
| `0x80112E2C` | [loadReverbBuffer](../progress/src/loadReverbBuffer.c "[[loadReverbBuffer]]") |  | Its name | Matched C |
| `0x80119480` | [emitAdpcmLoadCmds](../progress/src/emitAdpcmLoadCmds.c "[[emitAdpcmLoadCmds]]") | Emits the RSP audio commands that load and ADPCM-decode one buffer of a wave table into DMEM, handling loop restarts and the sample tail. | Its name | Matched C |
| `0x80119C48` | [buildAudioStreamCmds](../progress/src/buildAudioStreamCmds.c "[[buildAudioStreamCmds]]") | Builds audio RSP commands that stream sample data from the ROM into DMEM in chunks, one buffer load and move per chunk. | Its name | Matched C |
| `0x8022B388` | [updateBlinkCycle](../progress/src/updateBlinkCycle.c "[[updateBlinkCycle]]") | Advances the blink cycle one frame: when its timer runs out it switches the light on or off with the matching sound and moves the phase along. Returns 1 once the phase has run out of its range. | Its description | Matched C |
| `0x8022B5F0` | [audioThreadEntry](../progress/src/audioThreadEntry.c "[[audioThreadEntry]]") | Audio thread main loop: waits on its message queue, handles on/off and start/stop commands for the playback client, and serves the reply queue of each message. | Its name | Matched C |
| `0x80247F98` | [spawnSparkBurst](../progress/src/spawnSparkBurst.c "[[spawnSparkBurst]]") | Plays a spark sound on an emitter and spawns 4-15 randomly jittered particles around its position, then releases obj unless it is the shared entry. | Its description | Matched C |
| `0x80249B2C` | [updateStepperFragment](../progress/src/updateStepperFragment.c "[[updateStepperFragment]]") | Steps a stepper fragment toward its target height and plays its positional sound on arrival. | Its description | Matched C |
| `0x80249EA8` | [updateSwingingActor](../progress/src/updateSwingingActor.c "[[updateSwingingActor]]") | Swings an actor back and forth along x or z by a sine offset, plays a sound at each direction change, and draws its ground shadow. | Its description | Matched C |
| `0x8024A750` | [updateNearestTargetSound](../progress/src/updateNearestTargetSound.c "[[updateNearestTargetSound]]") | Sound state machine: finds the nearest matching target in the object's bucket, plays its sound on the trigger, and stops it once the target reaches state 6. | Its name | Matched C |
| `0x8024ACE0` | [updateSlidingPlatform](../progress/src/updateSlidingPlatform.c "[[updateSlidingPlatform]]") | Slides the platform out along its offset when the stepper sound position is near, returns it when released, and plays positional sounds on each transition. | Its description | Matched C |
| `0x8024B05C` | [updateLiftPlatform](../progress/src/updateLiftPlatform.c "[[updateLiftPlatform]]") | Runs one frame of a lift platform: finds its anchor switch, then moves it through idle, rising, falling and waiting-to-drop states, playing sounds. | Its description | Matched C |
| `0x8024B4B0` | [updateStepperAnimState](../progress/src/updateStepperAnimState.c "[[updateStepperAnimState]]") | Updates a stepper object's animation state machine from its distance to the stepper sound position: plays the open and close sounds and winds the animation frame forward or back. | Its description | Matched C |
| `0x8024B914` | [updateSteamVent](../progress/src/updateSteamVent.c "[[updateSteamVent]]") | State machine for a steam vent: rises to its full height, holds while emitting two puffs at mid-cycle, plays a sound, then resets and repeats. | Its description | Matched C |
| `0x8024C7BC` | [updateProximityTransition](../progress/src/updateProximityTransition.c "[[updateProximityTransition]]") | When the player gets close to a transition trigger, plays its sound, starts the fade, and queues the transition effect; then counts down and resets when released. | Its description | Matched C |
| `0x8024CC4C` | [updateCameraBehindActor](../progress/src/updateCameraBehindActor.c "[[updateCameraBehindActor]]") | While this actor is the selected control target in mode 0, swings the camera behind it when it faces the right way, or plays the cue sound otherwise. | Its description | Matched C |
| `0x8024DC54` | [updateOrbitMotion](../progress/src/updateOrbitMotion.c "[[updateOrbitMotion]]") | Advances an actor's orbiting motion through its phase machine (rest, ramp up, drift, ramp down), wraps its position into 0-360, and places the sound source on the orbit circle. | Its description | Matched C |
| `0x8024EE04` | [updateStepperPlatform](../progress/src/updateStepperPlatform.c "[[updateStepperPlatform]]") | Moves a stepper platform toward its target height, plays arrival and start sounds for nearby players, and pushes nearby objects while it moves. | Its description | Matched C |
| `0x8024F344` | [startStepperMove](../progress/src/startStepperMove.c "[[startStepperMove]]") | Starts a stepper move when it is idle: records the home angle, picks a sound for the stepper's kind and level, then sets the turn direction toward the sound source. Event 0x170 only plays its sound when game flag 0xA0 is set, otherwise it stays idle. | Its description | Matched C |
| `0x8024FB70` | [updateStepperObject](../progress/src/updateStepperObject.c "[[updateStepperObject]]") | Runs a stepper object's state machine: waits for game flag 0x9C, then moves it along its path toward the limit while the player is near, playing a sound on each move. | Its description | Matched C |
| `0x80250150` | [updateLookTargetTask](../progress/src/updateLookTargetTask.c "[[updateLookTargetTask]]") | Task update: on first run it starts the looping sound and the point effect; each frame it places the actor and camera look target from the tracked points D_8002DC8C and D_8002DCA4. | Its description | Matched C |
| `0x80250668` | [updateDoorMoverState](../progress/src/updateDoorMoverState.c "[[updateDoorMoverState]]") | Runs the door mover state machine: opens to its target height, waits for the trigger, then drops back down, playing the door sounds. | Its description | Matched C |
| `0x80250834` | [updateStepper](../progress/src/updateStepper.c "[[updateStepper]]") | Stepper platform: rises and falls between its home point and its start height, timed by the distance from the stepper sound position. Objects near the platform are pushed while it moves. | Its description | Matched C |
| `0x80251754` | [updateSpinnerState](../progress/src/updateSpinnerState.c "[[updateSpinnerState]]") | Runs a spinner's state machine: reads its command, starts a spin in the commanded direction with a sound, speeds up to full speed, and keeps its angle within one turn. | Its description | Matched C |
| `0x80251958` | [updateSpinner](../progress/src/updateSpinner.c "[[updateSpinner]]") | Spinner state machine: a trigger starts it turning in the chosen direction with a sound, then its speed decays until it stops. | Its description | Matched C |
| `0x8025260C` | [updateStepperLeg](../progress/src/updateStepperLeg.c "[[updateStepperLeg]]") | Runs the stepper leg cycle: holds at the start, waits for a step trigger, then lowers the leg over 0x190 frames with a step sound. | Its description | Matched C |
| `0x80252BF8` | [stepLiftPlatform](../progress/src/stepLiftPlatform.c "[[stepLiftPlatform]]") | Advances a lift platform by type: type 0 rests at its start height, type 1 moves between its rest and raised heights (states 1-4), type 100 starts the lower and 200 snaps it up; the lift's rise distance depends on the level, and sounds play at each move start and stop. | Its description | Matched C |
| `0x802530D0` | [updateMoverState](../progress/src/updateMoverState.c "[[updateMoverState]]") | Moving platform state machine: waits for flag 0x2D, eases toward its target height, then sets the flag and plays the arrival sound. | Its description | Matched C |
| `0x802532D0` | [updateSlideMoverState](../progress/src/updateSlideMoverState.c "[[updateSlideMoverState]]") | Advances a slide mover's state machine: sets its speed when it starts, plays the slide sound once the actor is in place, then moves the actor along its path until it reaches the target. | Its description | Matched C |
| `0x802543C4` | [runStepperState](../progress/src/runStepperState.c "[[runStepperState]]") | Runs the stepper's move state each frame: state 0 sets the travel range, states 1 and 2 move the stepper down or up to its limit and start the matching stepper sound when a trigger fires. | Its description | Matched C |
| `0x80256178` | [updateArmSwingMotion](../progress/src/updateArmSwingMotion.c "[[updateArmSwingMotion]]") | Animates the swinging arm parts from obj->phase: sets each part's pivot angle and height, and spawns sparks and sound effects at the swing extremes. | Its description | Matched C |
| `0x80257DCC` | [updateDropSequence](../progress/src/updateDropSequence.c "[[updateDropSequence]]") | Runs one step of a fragment's drop sequence: waits for its trigger, falls in timed stages with sounds, decays toward rest, then settles and marks the sequence done. | Its description | Matched C |
| `0x80259AB8` | [updateHeightStepper](../progress/src/updateHeightStepper.c "[[updateHeightStepper]]") | Drives a height platform through its phases: idle until event 3 starts a step, then it moves to the next height, plays its sounds, and returns. | Its description | Matched C |
| `0x8025EB34` | [resetSceneState](../progress/src/resetSceneState.c "[[resetSceneState]]") | Resets per-scene state: clears the pending sound and DMA handles, refreshes the flags and record tables for the current level, and tags the matching records. | Its description | Matched C |
| `0x80260888` | [collectSpirit](../progress/src/collectSpirit.c "[[collectSpirit]]") | Collects the spirit with the given key: logs its text, counts it for the current level, and updates the tier from the new total, playing the matching sound and effect. | Its description | Matched C |
| `0x80260AF0` | [playGlowStartSound](../progress/src/playGlowStartSound.c "[[playGlowStartSound]]") |  | Its name | Matched C |
| `0x80265B68` | [fireSpiritEffect](../progress/src/fireSpiritEffect.c "[[fireSpiritEffect]]") | Spawns a spirit effect for shot shotIndex, aimed from the effect matrix and the step-height state, and plays its sound; on success it resets the shot slot. | Its description | Matched C |
| `0x80265F64` | [spawnSlotEffect](../progress/src/spawnSlotEffect.c "[[spawnSlotEffect]]") | Spawns a spirit effect node for \`slot\` (0 or 1): aims it at the slot's target or along its matrix direction, sweeps the start point against the mesh, and plays the spirit sound when the spawn fails. | Its description | Matched C |
| `0x802662B4` | [updateSpiritEmitter](../progress/src/updateSpiritEmitter.c "[[updateSpiritEmitter]]") | Per-frame spirit emitter for effect slot arg0: aims a velocity from the effect frame or the stepper/camera target, spawns the spirit particle, and starts or stops its looping sound. | Its description | Matched C |
| `0x80267600` | [updateWaterSurfaceEffects](../progress/src/updateWaterSurfaceEffects.c "[[updateWaterSurfaceEffects]]") | Per-frame update of the water surface effects: tracks whether the effect anchor is under the water line, plays splash and wading sounds on entry and exit, spawns occasional ripples while wading, and runs the stepper's surface effects. | Its description | Matched C |
| `0x80267F78` | [spawnSurfaceEffect](../progress/src/spawnSurfaceEffect.c "[[spawnSurfaceEffect]]") | Spawns the footstep or landing effect and sound for the effect anchor when it touches a surface, choosing the effect by surface type and playing the matching positional sound. | Its description | Matched C |
| `0x8027F07C` | [updatePlayerRespawnCheck](../progress/src/updatePlayerRespawnCheck.c "[[updatePlayerRespawnCheck]]") | Ticks the player's post-hit cooldown, and when the player is out of range of the target (or on a random roll in level 0x17 after the respawn timer runs out) plays a sound, sets the player's state and starts a respawn. | Its description | Matched C |
| `0x80282740` | [updateEffectTargetAudio](../progress/src/updateEffectTargetAudio.c "[[updateEffectTargetAudio]]") | Plays random zap sounds while the effect target is near the player, with a cooldown, and a click sound when the player flag is set; resets state when the target is far away. | Its name | Matched C |
| `0x80285930` | [updatePlayerRecoveryState](../progress/src/updatePlayerRecoveryState.c "[[updatePlayerRecoveryState]]") | Per-frame player recovery: runs the motion update when active, otherwise counts down the respawn timer and plays the recovery sound cues. | Its description | Matched C |
| `0x8028C4B0` | [updatePlayerActorFrame](../progress/src/updatePlayerActorFrame.c "[[updatePlayerActorFrame]]") | Per-frame update for the player actor: decays its timer and plays the idle sound, runs the state-based sequence and damage, applies scale, and wraps its heading to 0-360 degrees. | Its description | Matched C |
| `0x80295544` | [ensureSwirlEffect](../progress/src/ensureSwirlEffect.c "[[ensureSwirlEffect]]") | Creates the swirl effect state on first use: random angles, directions and positions for 256 particles, then the start and per-level emitter sounds. | Its description | Matched C |
| `0x80295904` | [updateSwirlEffect](../progress/src/updateSwirlEffect.c "[[updateSwirlEffect]]") | Per-frame update of the swirl effect: phase 0 plays the rise sound and grows the scale until it reaches 0xA0; phase 1 spins each of the 256 particles toward the anchor and draws its billboard, shrinking the start index until the swirl has finished. | Its description | Matched C |
| `0x80295DBC` | [initSwirlEffect](../progress/src/initSwirlEffect.c "[[initSwirlEffect]]") | Creates the swirl effect state once: random angles, speeds, directions and positions, then plays the swirl sounds at the anchor and each texture point. | Its description | Matched C |
| `0x802A088C` | [updateStepperEffectState](../progress/src/updateStepperEffectState.c "[[updateStepperEffectState]]") | Runs one stepper effect: a timer counts down, and at zero the state flips. State 0 plays the step sound and arms the next timer; state 1 rolls a random timer, sparks and surface dust while the step cycle runs. The cooldown at +0x10 ticks down every frame. | Its description | Matched C |
| `0x802A0B68` | [updatePulseEmitter](../progress/src/updatePulseEmitter.c "[[updatePulseEmitter]]") | Pulses a sound on a timer: the emitter is on for its on-time, then off for its off-time. While on and the player is close, it spawns surface effects on a cooldown. | Its description | Matched C |
| `0x802A5EC4` | [spawnEffectNode](../progress/src/spawnEffectNode.c "[[spawnEffectNode]]") | Takes a node from the free list, fills it from the spawn definition and the caller's position and direction, and links it into the active list; plays the failure sound if the spawn is refused. | Its description | Matched C |
| `0x802A64B0` | [playSweepSlotSound](../progress/src/playSweepSlotSound.c "[[playSweepSlotSound]]") |  | Its name | Matched C |
| `0x802A6508` | [playTableSound](../progress/src/playTableSound.c "[[playTableSound]]") |  | Its name | Matched C |
| `0x802A6548` | [playSpiritSound](../progress/src/playSpiritSound.c "[[playSpiritSound]]") |  | Its name | Matched C |
| `0x802A75E4` | [bounceEffectOnSweepHit](../progress/src/bounceEffectOnSweepHit.c "[[bounceEffectOnSweepHit]]") | Reflects a moving effect off the surface it hit during a sweep. The velocity is rotated by a fixed transform, scaled by the type's bounce factor and the leftover travel distance, and a bounce sound plays unless the effect is silent. | Its description | Matched C |
| `0x802A811C` | [sweepContactEffect](../progress/src/sweepContactEffect.c "[[sweepContactEffect]]") | Plays the effect for one sweep event: 1 = dust/spark burst at the sweep point, 2 = a hit burst at the sweep state, 0 = a contact spark on the surface plus its sound (played once per effect, flagged in effect+0x50). Clears effect+0x30 when done. | Its description | Matched C |
| `0x802A8A60` | [updateSparkEffect](../progress/src/updateSparkEffect.c "[[updateSparkEffect]]") | Ticks a spark effect: spawns sparks while live, and when its life runs out, bursts a final shower, plays the sound and releases the effect. | Its description | Matched C |
| `0x802A95CC` | [sweepHitCallback](../progress/src/sweepHitCallback.c "[[sweepHitCallback]]") | Sweep-hit callback: applies the hit's state change, spawns impact particles (a burst plus scattered puffs when not blocked), and plays the impact sound once per object. | Its description | Matched C |
| `0x802AC6AC` | [updateProjectile](../progress/src/updateProjectile.c "[[updateProjectile]]") | Ticks a projectile: trails sparkles, and when it passes through a surface it bursts into sparks and sound, then releases once its timer runs out. | Its description | Matched C |
| `0x802ADA4C` | [triggerObjectEffectRing](../progress/src/triggerObjectEffectRing.c "[[triggerObjectEffectRing]]") | Once per idle object on a type 0 or 2 event: spawns a ring of five effect nodes around it, plays its table sound, queues a world event, and for type 2 runs the sweep handler. | Its description | Matched C |
| `0x802B6C20` | [handleSweepEffectEvent](../progress/src/handleSweepEffectEvent.c "[[handleSweepEffectEvent]]") | Handles one sweep effect event: type 0 aims the effect from the sweep's first point, type 2 and 3 play their sounds and reset the effect's state, and every event advances its frame counter. | Its description | Matched C |
| `0x802B6E54` | [playSweepHitSound](../progress/src/playSweepHitSound.c "[[playSweepHitSound]]") |  | Its name | Matched C |
| `0x802B7470` | [requestActorSoundNode](../progress/src/requestActorSoundNode.c "[[requestActorSoundNode]]") | Adds a sound node for an actor, or updates the existing node for it, for a request type; returns 1 when the request was accepted. | Its name | Matched C |
| `0x802CB828` | [findSweepHitSound](../progress/src/findSweepHitSound.c "[[findSweepHitSound]]") | Scans the sweep entries for one whose point lies inside the hit band and picks the sound for the sector its angle falls in. Queues the sound once per hit, and returns 1 while a hit is active and 0 otherwise. | Its name | Matched C |
| `0x802CBBA8` | [playStepperSounds](../progress/src/playStepperSounds.c "[[playStepperSounds]]") | Plays the stepper's movement sounds and queues its effect request, choosing the sound and effect from the stepper's position and the level's flags. | Its name | Matched C |
| `0x802D472C` | [sceneRunCommand](../progress/src/sceneRunCommand.c "[[sceneRunCommand]]") | Runs one entry of a scene command list: most opcodes call a helper and fall through to the next command; the rest update the scene's actor slots, sound and flags. Returns the next command. | Its description | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8010EF20` | [alHeapInit](../src/code_80103060_00FB20/alHeapInit.c "[[alHeapInit]]") | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x8010EF60` | [alUnlink](../src/code_80103060_00FB60/alUnlink.c "[[alUnlink]]") | libultra | Removes an element from the audio library's doubly linked list. | Its name |
| `0x8010EF90` | [alLink](../src/code_80103060_00FB90/alLink.c "[[alLink]]") | naudio | Inserts an element into a doubly linked list after another. | Its name |
| `0x8010F890` | [alEvtqNew](../src/code_80103060_010490/alEvtqNew.c "[[alEvtqNew]]") | naudio | Initialises an event queue with a pool of event items. | Its name |
| `0x8010F90C` | [alEvtqNextEvent](../src/code_80103060_01050C/alEvtqNextEvent.c "[[alEvtqNextEvent]]") | naudio | Takes the next event off an event queue and returns the time until it. | Its name |
| `0x8010FAB0` | `alEvtqFlush` | naudio | Removes all events from an event queue. | Its name |
| `0x8010FB28` | [alEvtqFlushType](../src/code_80103060_0105A4/alEvtqFlushType.c "[[alEvtqFlushType]]") | naudio | Removes all events of a given type from an event queue. | Its name |
| `0x8010FC10` | `alSndpPlay` | libultra | Starts playing the sound player's current target sound. | Its name |
| `0x8010FC70` | `alSndpSetFXMix` | libultra | Sets the effects (wet/dry) mix of the sound player's current target sound. | Its name |
| `0x8010FCC0` | `alSndpSetPan` | libultra | Sets the stereo pan of the sound player's current target sound. | Its name |
| `0x8010FD10` | [alSndpSetPitch](../progress/src/alSndpSetPitch.c "[[alSndpSetPitch]]") | libultra | Sets the pitch ratio of the sound player's current target sound. | Its name |
| `0x8010FD70` | `alSndpSetVol` | libultra | Sets the volume of the sound player's current target sound. | Its name |
| `0x8010FDC0` | `alSndpStop` | libultra | Stops the sound player's current target sound. | Its name |
| `0x8010FE10` | [alSynAddPlayer](../src/code_80103060_010A10/alSynAddPlayer.c "[[alSynAddPlayer]]") | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x80110060` | `alSynFreeVoice` | libultra | Releases a physical voice back to the synthesizer's free pool. | Its name |
| `0x80110430` | [alSynStopVoice](../src/code_80103060_011030/alSynStopVoice.c "[[alSynStopVoice]]") | libultra | Stops a synthesizer voice. | Its name |
| `0x8011097C` | [\_freePVoice](../src/code_80103060_01157C/_freePVoice.c "[[_freePVoice]]") | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x801109BC` | [\_collectPVoices](../src/code_80103060_0115BC/_collectPVoices.c "[[_collectPVoices]]") | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x801110E4` | [alLoadNew](../src/code_80103060_011CE4/alLoadNew.c "[[alLoadNew]]") | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x80111194` | [alMainBusNew](../src/code_80103060_011D94/alMainBusNew.c "[[alMainBusNew]]") | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x801111F0` | [alAuxBusNew](../src/code_80103060_011DF0/alAuxBusNew.c "[[alAuxBusNew]]") | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x801112D8` | [alSaveNew](../src/code_80103060_011ED8/alSaveNew.c "[[alSaveNew]]") | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
