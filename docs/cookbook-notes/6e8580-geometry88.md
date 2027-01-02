# 0x6e8580 Obj6e8580::Function6e8580

<!-- tags: wall/register-schedule -->

- Function: 0x6e8580 Obj6e8580::Function6e8580
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 158/920 (aligned_matching_bytes)
- Attempts: 2

## What differed

The two retained references occupy different local slots and the action switch shares different cleanup paths.

## Spellings tried that did not help

Used scoped primary and alternate handles with a package action switch and both conditional and explicit fallback assignments.

## Spelling that fixed it

Unsolved. The order of ownership transfers and fallback assignments may affect reference lifetimes across the switch.
