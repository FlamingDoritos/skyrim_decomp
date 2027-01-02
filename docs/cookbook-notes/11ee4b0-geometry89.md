# 0x11ee4b0 Obj11ee4b0::Function11ee4b0

<!-- tags: construct/loop -->

- Function: 0x11ee4b0 Obj11ee4b0::Function11ee4b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 468/994 (aligned_matching_bytes)
- Attempts: 7

## What differed

A signed loop over raw triangle lists comes closest, but the two scratch arrays and the original corner use different saved slots.

## Spellings tried that did not help

Used shared scratch storage, changed the face searches and walked the three corners with an index or a pointer.

## Spelling that fixed it

Unsolved. Holding the source list across the two removal loops may change whether the corner itself needs to be saved.
