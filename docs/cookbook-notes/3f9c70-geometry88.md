# 0x3f9c70 Obj3f9c70::Function3f9c70

<!-- tags: construct/loop -->

- Function: 0x3f9c70 Obj3f9c70::Function3f9c70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 474/893 (aligned_matching_bytes)
- Attempts: 5

## What differed

The action initialization mostly agrees, but the outer guard and the temporary share the null world differently through the loop.

## Spellings tried that did not help

Tried a movable world lock, shared object type lookup and separate game and physics actions with half precision damping.

## Spelling that fixed it

Unsolved. The lock likely transfers a world pointer and mode through a specialized assignment operation.
