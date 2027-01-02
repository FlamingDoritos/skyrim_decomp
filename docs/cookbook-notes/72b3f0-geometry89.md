# 0x72b3f0 Obj72b3f0::Function72b3f0

<!-- tags: wall/register-schedule -->

- Function: 0x72b3f0 Obj72b3f0::Function72b3f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 462/946 (aligned_matching_bytes)
- Attempts: 2

## What differed

The compiler keeps different registers for owner and context, and simplifies the test before reading each filter.

## Spellings tried that did not help

Separated the actor flag and alternate collision lookup, walked the type chain and split immediate from queued updates.

## Spelling that fixed it

Unsolved. The original collision test may belong to a separate dynamic cast and filter accessor.
