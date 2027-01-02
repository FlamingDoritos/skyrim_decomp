# 0x4eded0 NavMeshSearchHide::BuildNodePath

<!-- tags: wall/register-schedule -->

- Function: 0x4eded0 NavMeshSearchHide::BuildNodePath
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: register-allocation
- Best score: 939/939 (aligned_matching_bytes)
- Attempts: 10

## What differed

The start node lookup was expanded and the distance calculation kept reloading the center through the search object.

## Spellings tried that did not help

Used shared A* search and triangle geometry. Tried a local upper bound and the shared node insertion template.

## Spelling that fixed it

Pass the center and bound into the heuristic, cache the new node while queuing it and use the out-of-line lookup for a packed triangle key.
