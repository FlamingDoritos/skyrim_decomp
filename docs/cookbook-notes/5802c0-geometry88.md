# 0x5802c0 Obj5802c0::Function5802c0

<!-- tags: construct/loop -->

- Function: 0x5802c0 Obj5802c0::Function5802c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 55/892 (aligned_matching_bytes)
- Attempts: 4

## What differed

The dispatch layout and string comparison loop differ, and the request initialization is shorter.

## Spellings tried that did not help

Used a shared owning string, a case-insensitive comparison, a nested command switch and a guarded host dispatch.

## Spelling that fixed it

Unsolved. The original command and string helpers may have been inlined at different boundaries.
