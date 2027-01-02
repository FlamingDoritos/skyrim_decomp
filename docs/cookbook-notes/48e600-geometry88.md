# 0x48e600 Obj48e600::Function48e600

<!-- tags: wall/register-schedule -->

- Function: 0x48e600 Obj48e600::Function48e600
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 497/918 (aligned_matching_bytes)
- Attempts: 3

## What differed

The point differences are calculated in a different order and an extra scratch allocator cleanup remains.

## Spellings tried that did not help

Compared direct and scoped handle resolution, fast angle calculations and two scratch array implementations.

## Spelling that fixed it

Unsolved. The point subtraction helper and scratch array destructor may have had different inline definitions.
