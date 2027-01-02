# 0x11f30e0 Obj11f30e0::Function11f30e0

<!-- tags: wall/register-schedule -->

- Function: 0x11f30e0 Obj11f30e0::Function11f30e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 552/949 (aligned_matching_bytes)
- Attempts: 4

## What differed

The two queue pushes expand together. Constructing the result after the search also changes how long the solution is retained.

## Spellings tried that did not help

Used the shared path result queue, a named failure result and a separate locked insertion for the synchronous path.

## Spelling that fixed it

Unsolved. The first result status appears to be set by a default constructor. An explicit temporary initial status would be overwritten.
