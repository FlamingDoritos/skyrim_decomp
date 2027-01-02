# 0x4f0530 Obj4f0530::Function4f0530

<!-- tags: wall/register-schedule -->

- Function: 0x4f0530 Obj4f0530::Function4f0530
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 657/912 (aligned_matching_bytes)
- Attempts: 8

## What differed

The search and cleanup agree at equal length. Both triangle centers use different coordinate temporaries and the first sum is reversed.

## Spellings tried that did not help

Used the common triangle center method at the start and three local vertex copies for the goal, with a separate thread ID lookup.

## Spelling that fixed it

Unsolved. The center helper may return by value at the start and take a destination for the goal, changing when the vertices are read.
