# 0x9c7bc0 Obj9c7bc0::Function9c7bc0

<!-- tags: wall/register-schedule -->

- Function: 0x9c7bc0 Obj9c7bc0::Function9c7bc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 415/903 (aligned_matching_bytes)
- Attempts: 9

## What differed

The table walks agree apart from when they read the registration. The second and third locks stay out of line.

## Spellings tried that did not help

Used the three shared registration tables, spin lock guards and a table wrapper responsible for locking during clear.

## Spelling that fixed it

Unsolved. The two later tables may own a common locking policy that is expanded along with their clear methods.
