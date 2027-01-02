# 0x464cf0 Obj464cf0::Function464cf0

<!-- tags: wall/register-schedule -->

- Function: 0x464cf0 Obj464cf0::Function464cf0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 201/912 (aligned_matching_bytes)
- Attempts: 3

## What differed

The controller and process use different saved locals, with a different cleanup path for unsuccessful searches.

## Spellings tried that did not help

Used scoped entry ownership, a shared default manager, a local picker and separate early exits for unsuccessful selections.

## Spelling that fixed it

Unsolved. The lifetime of the selected entry and the static initialization branches may change which locals survive calls.
