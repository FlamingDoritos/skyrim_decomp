# 0x92d3d0 FavoritesMenu::Function92d3d0

<!-- tags: wall/register-schedule -->

- Function: 0x92d3d0 FavoritesMenu::Function92d3d0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 968/968 (aligned_matching_bytes)
- Attempts: 6

## What differed

The row index was read before releasing the name, and the final pointer pair was copied with a different addressing pattern.

## Spellings tried that did not help

Used a separate favorite test, explicit equip state conversion and a shared array append with an entry constructor.

## Spelling that fixed it

Release the managed name before reading the array size. Fill both members of the new slot as in the existing pair insertion routine.
