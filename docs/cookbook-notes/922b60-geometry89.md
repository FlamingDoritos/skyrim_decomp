# 0x922b60 Obj922b60::Function922b60

<!-- tags: wall/register-schedule -->

- Function: 0x922b60 Obj922b60::Function922b60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 553/1002 (aligned_matching_bytes)
- Attempts: 10

## What differed

The effect eligibility test is inlined on the second path but the lookup no longer repeats the inventory bounds test.

## Spellings tried that did not help

Tried shared small-array storage, separate known-effect and unrestricted paths and a common ingredient lookup.

## Spelling that fixed it

Unsolved. Resolving the ingredient entry separately from the effect itself may limit the propagation of the earlier bounds check.
