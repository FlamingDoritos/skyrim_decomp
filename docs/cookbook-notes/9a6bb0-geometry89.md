# 0x9a6bb0 Obj9a6bb0::Function9a6bb0

<!-- tags: construct/loop -->

- Function: 0x9a6bb0 Obj9a6bb0::Function9a6bb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 663/973 (aligned_matching_bytes)
- Attempts: 2

## What differed

The two string length queries are both out of line and the description loop has different bounds checks.

## Spellings tried that did not help

Used the shared movie values and a mutable string with a long length sentinel and checked character replacement.

## Spelling that fixed it

Unsolved. A shared mutable string with a short length accessor could expose the ordinary length before checking for the sentinel.
