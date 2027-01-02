# 0x4d5680 Obj4d5680::Function4d5680

<!-- tags: wall/register-schedule -->

- Function: 0x4d5680 Obj4d5680::Function4d5680
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 56/933 (aligned_matching_bytes)
- Attempts: 5

## What differed

The switch and cleanup paths differ. Initializing the result before queuing the operation also adds an extra write.

## Spellings tried that did not help

Separated the door operations and tried constructing one operation from the obstacle and the resolved mesh or assigning them separately.

## Spelling that fixed it

Unsolved. The original task seems to fill in the result only when the worker processes it. Copying an unset integer is unsafe.
