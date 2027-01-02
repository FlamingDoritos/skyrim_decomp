# 0x6d8eb0 Obj6d8eb0::Function6d8eb0

<!-- tags: wall/register-schedule -->

- Function: 0x6d8eb0 Obj6d8eb0::Function6d8eb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 110/921 (aligned_matching_bytes)
- Attempts: 3

## What differed

The actor and selected spell use different saved locations and the stage cases diverge around shared exits.

## Spellings tried that did not help

Tried a signed stage selector, direct threshold comparisons and both precise and fast floating point recipes.

## Spelling that fixed it

Unsolved. The lifetime of the selected spell and event may change the arrangement of the stage switch.
