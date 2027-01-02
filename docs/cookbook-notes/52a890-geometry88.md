# 0x52a890 Obj52a890::Function52a890

<!-- tags: construct/float -->

- Function: 0x52a890 Obj52a890::Function52a890
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 679/922 (aligned_matching_bytes)
- Attempts: 5

## What differed

The horizontal differences and height copy are ordered differently and preserve different floating point values.

## Spellings tried that did not help

Used fast grid rounding, componentwise coordinate copies, named differences and separate resets for the two offsets.

## Spelling that fixed it

Unsolved. The point type may have used its own subtraction and assignment helpers rather than aggregate copies.
