# Collision

How the game tells what touches what: its collision data and the functions that test it.

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no collision format.

## The game's functions

The game's own code for collision, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80231380` | [computeModelBounds](../progress/src/computeModelBounds.c "[[computeModelBounds]]") | Computes a model's bounding box from its s16 vertices, stores the centre and a radius in bounds, then computes group spheres. Models with groups skip this. | Its description | Matched C |
| `0x802316D4` | [computeGroupBoundSpheres](../progress/src/computeGroupBoundSpheres.c "[[computeGroupBoundSpheres]]") | Gives each triangle group a bounding sphere: center at the middle of its bounding box, radius as the farthest vertex distance, with a flag bit when the radius is large. | Its description | Matched C |
| `0x80231A5C` | [objectClipTest](../progress/src/objectClipTest.c "[[objectClipTest]]") | Tests an object's bounding sphere against the active camera's frustum. Returns 1 if the sphere is fully outside, 2 if it straddles an edge, 4 if inside. | Its description | Matched C |
| `0x8023512C` | [collectSweepContacts](../progress/src/collectSweepContacts.c "[[collectSweepContacts]]") | Collects collision records of \`target\` that lie within the swept sphere of \`mover\`, appending them to sweepContacts (capped at 1000 entries). | Its description | Matched C |
| `0x80258170` | [updateLiftState](../progress/src/updateLiftState.c "[[updateLiftState]]") | Lift platform state machine: waits for its trigger, then eases its height toward the target height and moves its collision box with it until it arrives. | Its description | Matched C |
| `0x802A6808` | [updateCollisionOwner](../progress/src/updateCollisionOwner.c "[[updateCollisionOwner]]") | Per-frame collision update for one owner: dispatches contact callbacks for the nearest collision entry, then applies the owner's velocity to its position. | Its name | Matched C |
| `0x802A73A8` | [sweepOwnerMotion](../progress/src/sweepOwnerMotion.c "[[sweepOwnerMotion]]") | Sweeps an owner's motion this frame against the level mesh when its item flags ask for it, and records a collision entry when the sweep hits a tagged object. | Its description | Matched C |
| `0x802BAF28` | [updateAnchorCollision](../progress/src/updateAnchorCollision.c "[[updateAnchorCollision]]") | Keeps effectAnchor clear of the ground and walls: checks the terrain height below it in both mesh groups, then probes forward along its motion and applies the correction when it would hit something. | Its name | Matched C |
