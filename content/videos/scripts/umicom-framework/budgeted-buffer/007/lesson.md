<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/007/lesson.md

PURPOSE:
  Guide the learner through Resize a buffer with one occupied slot · Umicom Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom Framework 007 · Resize a buffer with one occupied slot

[Video script](script.md) · [slot.c](slot.c) · [CMakeLists.txt](../CMakeLists.txt) · [Previous lesson](../006/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Can I enlarge the only block when every allocation slot is taken?**

The last exercise released the first block before allocating another. A resize can reuse the existing ownership slot. The allocator must still have room for both byte buffers while it copies.

## 1. Before you run it

![Allocate eight bytes · 8 live · 1 slot. Request a resize · 8 + 24 = 32. Read the snapshot · 24 live · 32 peak](trace.svg)

1. **Allocate eight bytes.** Set the byte limit to thirty-two and the block limit to one. Request eight bytes. Put a known character in the first byte.
2. **Request a resize.** The allocator checks the old live bytes plus the requested replacement size. Exactly thirty-two fits. The tracked block keeps its slot.
3. **Read the snapshot.** After the copy, read through the updated pointer. Check the character, the number of live blocks and the highest byte count. Release only the current pointer.

**Is a resize just another allocation request?**

A separate request would need another tracked slot. The resize replaces the entry already owned by this pointer. The temporary extra bytes still contribute to the peak.

## 2. Try it on your computer

Use the installed SDK setup from the course index. Save `slot.c` and the linked CMake file in a fresh directory. In PowerShell use `cmake -S . -B build -G Ninja "-DSDK=$Sdk"`. In Bash use `cmake -S . -B build -G Ninja "-DSDK=$SDK"`. Build with `cmake --build build --target slot`. After success run `.\build\slot.exe` or `./build/slot`. Stop on any error.

```c
#include "umicom/base/budget_allocator.h"
#include <stdio.h>

int main(void)
{
    UmiBudgetAllocator *owner = NULL;
    UmiBudgetAllocatorSnapshot state;
    void *block = NULL;
    int result = 1;
    if (umi_budget_allocator_create(NULL, 32U, 1U, &owner) != UMI_STATUS_OK)
        return 1;
    if (umi_budget_allocator_allocate(owner, 8U, &block) != UMI_STATUS_OK)
        goto cleanup;
    ((char *)block)[0] = 'A';
    // Reuse the owner slot. On success only the updated pointer is valid.
    if (umi_budget_allocator_resize(owner, block, 24U, &block) != UMI_STATUS_OK)
        goto cleanup;
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    printf("First %c Blocks %zu\n", ((char *)block)[0], state.live_blocks);
    printf("Live %zu Peak %zu\n", state.live_bytes, state.peak_bytes);
    result = 0;
cleanup:
    if (block && umi_budget_allocator_release(owner, block) != UMI_STATUS_OK)
        result = 1;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_OK) result = 1;
    return result;
}
```

![Umicom Framework example with the expected result](screen.svg)

**Which of those two figures does the peak include?**

Both, while the allocator is making the copy. The owner can track a single slot and still need space for the two buffers during that operation.

### Expected result

```text
First A Blocks 1
Live 24 Peak 32
```

## 3. What happens if the replacement needs only sixteen bytes?

Change the resize argument from `24U` to `16U`. Rebuild the slot target and run it again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
First A Blocks 1
Live 16 Peak 24
```

The temporary total is now eight plus sixteen. The first byte was copied. Newly added bytes have no guaranteed content, so the example reads only the character it set.

### If your result differs

If the slot target is missing, check that slot.c was present before configuration. Use the CMake file supplied with this exercise.

## 4. Check your understanding

Could twenty-five bytes fit with the same starting block?

**Worked answer.** Eight plus twenty-five exceeds the byte limit. A refusal leaves the original block owned and available for release.

[Video script](script.md) · [Previous lesson](../006/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 008 · Inspect a refused resize without losing the buffer](../008/lesson.md)
