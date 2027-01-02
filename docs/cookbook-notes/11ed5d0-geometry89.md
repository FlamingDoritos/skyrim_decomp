# 0x11ed5d0 Obj11ed5d0::Function11ed5d0

<!-- tags: wall/register-schedule -->

- Function: 0x11ed5d0 Obj11ed5d0::Function11ed5d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 892/991 (aligned_matching_bytes)
- Attempts: 5

## What differed

The final vertex removal walks a cached data pointer. Looking up the array for each comparison adds a second running offset.

## Spellings tried that did not help

Used an adjacency helper like the recorded vertex collector, the shared scratch array and direct or indexed searches.

## Spelling that fixed it

Unsolved. The removal search may be an array member using its own index type while the neighbor search works on a local array.
