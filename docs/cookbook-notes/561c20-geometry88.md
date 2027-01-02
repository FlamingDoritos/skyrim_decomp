# 0x561c20 Obj561c20::Function561c20

<!-- tags: construct/loop -->

- Function: 0x561c20 Obj561c20::Function561c20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 465/934 (aligned_matching_bytes)
- Attempts: 3

## What differed

The buffer and source object use different saved locations, and count reads differ between the list loops.

## Spellings tried that did not help

Used shared save, lock and array helpers, compared typed list writers, then separated optional count handling from element writes.

## Spelling that fixed it

Unsolved. Array ownership and the scope of each list iterator may change how the compiler keeps the source and buffer alive.
