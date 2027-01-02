# 0x1b3d80 Obj1b3d80::Function1b3d80

<!-- tags: wall/register-schedule -->

- Function: 0x1b3d80 Obj1b3d80::Function1b3d80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 429/954 (aligned_matching_bytes)
- Attempts: 4

## What differed

Velocity copies spill to locals instead of staying live through the resize. The heap cleanup call also resolves directly.

## Spellings tried that did not help

Used the shared slab allocator and scratch arrays, placing motion snapshots at the append site and in the visitor.

## Spelling that fixed it

Unsolved. The allocator and snapshot copy boundaries expose different aliasing and virtual dispatch information.
