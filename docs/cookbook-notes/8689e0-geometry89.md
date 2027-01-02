# 0x8689e0 Obj8689e0::Function8689e0

<!-- tags: wall/register-schedule -->

- Function: 0x8689e0 Obj8689e0::Function8689e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 119/941 (aligned_matching_bytes)
- Attempts: 3

## What differed

The compiler stores the scaled coordinates separately and puts the ray and collector in different stack slots.

## Spellings tried that did not help

Used the shared vector layout, a ray collector with layer filtering and reference positions relative to the head or bounds.

## Spelling that fixed it

Unsolved. The vector conversion appears to require a packed assignment helper and the collector likely has a different base destructor.
