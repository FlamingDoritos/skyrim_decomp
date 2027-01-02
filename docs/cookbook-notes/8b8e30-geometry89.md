# 0x8b8e30 Obj8b8e30::Function8b8e30

<!-- tags: wall/register-schedule -->

- Function: 0x8b8e30 Obj8b8e30::Function8b8e30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 416/959 (aligned_matching_bytes)
- Attempts: 3

## What differed

The temporary endpoint record is largely eliminated and the local array occupies a different stack position.

## Spellings tried that did not help

Combined a typed handle lookup with a shared scatter iterator, an inline array and explicit coordinate copies.

## Spelling that fixed it

Unsolved. The record copy constructor allows scalar replacement across the append and the handle lifetime overlaps fewer locals.
