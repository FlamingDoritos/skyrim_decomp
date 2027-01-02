# 0x61de80 Obj61de80::Function61de80

<!-- tags: wall/register-schedule -->

- Function: 0x61de80 Obj61de80::Function61de80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 571/933 (aligned_matching_bytes)
- Attempts: 6

## What differed

The final bucket lookup is direct, and the variable and chain traversal use different registers.

## Spellings tried that did not help

Passed the scrap heap into the pending table, reused its allocation size and recomputed the array end during insertion.

## Spelling that fixed it

Unsolved. The local map exposes its concrete type to the optimizer during the final scan.
