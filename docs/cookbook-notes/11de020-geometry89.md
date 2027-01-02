# 0x11de020 Obj11de020::Function11de020

<!-- tags: wall/register-schedule -->

- Function: 0x11de020 Obj11de020::Function11de020
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 784/967 (aligned_matching_bytes)
- Attempts: 10

## What differed

The rectangle calculation agrees except for two saved bounds. The index insertion and duplicate scan use different temporaries.

## Spellings tried that did not help

Tried paired cell coordinate conversion, fast floating point division, placement construction and a reserved duplicate list.

## Spelling that fixed it

Unsolved. A common helper taking both converted coordinates and a sorted array wrapper could affect which bounds and counts survive calls.
