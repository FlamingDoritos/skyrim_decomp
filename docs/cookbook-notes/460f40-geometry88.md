# 0x460f40 Obj460f40::Function460f40

<!-- tags: wall/register-schedule -->

- Function: 0x460f40 Obj460f40::Function460f40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 445/916 (aligned_matching_bytes)
- Attempts: 3

## What differed

The target and failure flag use different saved locations and the transfer paths have different joins.

## Spellings tried that did not help

Resolved a handle into a scoped reference, tracked completion and retry separately, and tested an early completion return.

## Spelling that fixed it

Unsolved. The target reference and the provider context may have had narrower lifetimes in the original transfer helper.
