# 0x11dbca0 Obj11dbca0::Function11dbca0

<!-- tags: wall/register-schedule -->

- Function: 0x11dbca0 Obj11dbca0::Function11dbca0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 413/928 (aligned_matching_bytes)
- Attempts: 8

## What differed

The spline evaluation uses different temporaries for the clamped step and the running distance between successive nodes.

## Spellings tried that did not help

Used the shared path nodes and tangents with a separate parameter bound, chord distance and explicit point initializers.

## Spelling that fixed it

Unsolved. The step may be computed by a helper that applies the upper limit separately depending on the result of the distance query.
