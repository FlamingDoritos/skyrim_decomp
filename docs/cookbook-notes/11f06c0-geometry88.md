# 0x11f06c0 Obj11f06c0::Function11f06c0

<!-- tags: construct/loop -->

- Function: 0x11f06c0 Obj11f06c0::Function11f06c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 684/929 (aligned_matching_bytes)
- Attempts: 9

## What differed

The table clear matches but the row passed to Insert is copied at a different point. This changes allocation through both loops.

## Spellings tried that did not help

Tried a shared mesh-index table, a pointer walk to clear cells and separate paths for diagonal entries and path search.

## Spelling that fixed it

Unsolved. A separate insertion wrapper may preserve the original row counter while passing its value by reference.
