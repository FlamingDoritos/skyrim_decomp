# 0xccd950 BSAudioManager_cca730::~BSAudioManager_cca730

<!-- tags: construct/destructor, method/binding -->

- Function: 0xccd950 BSAudioManager_cca730::~BSAudioManager_cca730
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 333/333
- Attempts: one earlier give-up record

## What differed

The earlier record had two registers exchanged in the destructor, at 93.99% of the bytes. It does not name the recipe it used, so the
cause is unknown; a different recipe is the likely one.

## Spellings tried that did not help

- Twelve forms of the loop in the merged header.
- Comparing the function as the deleting destructor: it is the complete one.

## Spelling that fixed it

None was needed. The merged unit of `0xcca730` deletes the manager, so its object file already holds this destructor, and with the
recipe of that unit it is exact. The function only had to be listed there.

```cpp
// 0xccd950 BSAudioManager_cca730::~BSAudioManager_cca730
// CI hash: 0xccd950 ??1BSAudioManager_cca730@@QEAA@XZ
```

Look for a function in the objects of merged units before drafting it again.
