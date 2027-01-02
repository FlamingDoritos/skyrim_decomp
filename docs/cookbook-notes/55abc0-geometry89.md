# 0x55abc0 Obj55abc0::Function55abc0

<!-- tags: wall/register-schedule -->

- Function: 0x55abc0 Obj55abc0::Function55abc0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 968/968 (aligned_matching_bytes)
- Attempts: 10

## What differed

All instructions aligned, but the cleanup handler extended past the expected range, then the class deallocator lacked a binding.

## Spellings tried that did not help

Read alpha before the virtual call, passed an explicit string temporary and loaded each setting as a distinct object.

## Spelling that fixed it

Kept class allocation with global sized delete. Used distinct settings and the 32-bit flag index from BSShaderProperty.h.
