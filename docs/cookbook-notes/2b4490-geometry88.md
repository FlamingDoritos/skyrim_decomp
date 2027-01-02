# 0x2b4490 TESObjectLAND::Call2b4490

<!-- tags: wall/register-schedule -->

- Function: 0x2b4490 TESObjectLAND::Call2b4490
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 895/895 (aligned_matching_bytes)
- Attempts: 5

## What differed

The instance declaration changes saved registers. Grouping all four attributes also combines the pointer resets.

## Spellings tried that did not help

Used the shared land data destructor and memory contexts. Tested grouped buffers and the instance declaration in the caller.

## Spelling that fixed it

Use a static reset, individual pointers for the four distinct vertex attributes and an array for the four quadrants.
