# 0x7338f0 Obj7338f0::Function7338f0

<!-- tags: wall/register-schedule -->

- Function: 0x7338f0 Obj7338f0::Function7338f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 534/921 (aligned_matching_bytes)
- Attempts: 2

## What differed

The scratch array cleanup stays out of line and the guard occupies a different local slot.

## Spellings tried that did not help

Used shared animation handles, smart pointers and a guard, then added an explicit scratch allocator constructor.

## Spelling that fixed it

Unsolved. The temporary batch likely used a reserve constructor and a simpler inline destruction path.
