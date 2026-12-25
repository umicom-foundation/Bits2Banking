<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/008/lesson.md

PURPOSE:
  Guide the learner through Inspect a refused resize without losing the buffer · Umicom Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom Framework 008 · Inspect a refused resize without losing the buffer

[Video script](script.md) · [invalid.c](invalid.c) · [CMakeLists.txt](../CMakeLists.txt) · [Previous lesson](../007/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**If a resize request is invalid, who still owns the first eight bytes?**

Keep the small allocation from the last exercise. This time ask the Framework budget allocator to resize it to zero bytes. We will check its status before we try to use the buffer again.

## 1. Before you run it

![Allocate · 8 bytes. Request · 0 bytes. Inspect · live 8, invalid 1](trace.svg)

1. **Allocate.** Reserve eight bytes and write a capital A into the first one. Keep the owner alive.
2. **Request.** The Framework rejects a zero size. It counts the request as invalid and leaves the existing block alone.
3. **Inspect.** Read the snapshot before releasing the block. Check the original letter as well as the counters.

**Is a request for zero the same as releasing the allocation?**

In this API the two operations have different contracts. Use the explicit release function when you are finished with the block.

### One original block, two possible requests

![A zero size is rejected before any replacement is allocated. A valid sixteen byte request temporarily requires eight plus sixteen bytes, leaving sixteen live after the copy.](diagram.svg)

## 2. Try it on your computer

Use the installed SDK setup from the course index. Save `invalid.c` and the linked CMake file in a fresh directory. In PowerShell use `cmake -S . -B build -G Ninja "-DSDK=$Sdk"`. In Bash use `cmake -S . -B build -G Ninja "-DSDK=$SDK"`. Build with `cmake --build build --target invalid`. After success run `.\build\invalid.exe` or `./build/invalid`. Stop on any error. The second run changes the request to a valid size. The program accepts only the success and invalid-argument paths for inspection.

```c
#include "umicom/base/budget_allocator.h"
#include <stdio.h>
#include <inttypes.h>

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
    // Keep the live pointer in one slot on either documented outcome.
    UmiStatus status = umi_budget_allocator_resize(owner, block, 0U, &block);
    if (status != UMI_STATUS_OK && status != UMI_STATUS_INVALID_ARGUMENT)
        goto cleanup;
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    puts(status == UMI_STATUS_OK ? "Accepted" : "Invalid size");
    printf("First %c Live %zu\n", ((char *)block)[0], state.live_bytes);
    printf("Invalid %" PRIu64 "\n", state.invalid_requests);
    result = 0;
cleanup:
    if (block && umi_budget_allocator_release(owner, block) != UMI_STATUS_OK)
        result = 1;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_OK) result = 1;
    return result;
}
```

**How can a failed request leave a useful result?**

It tells us exactly which argument was invalid while the original allocation is still available for recovery or release.

### Follow the ownership of block

1. After allocation draw one box labelled eight bytes and write A in its first cell. Draw the variable `block` pointing to that box.
2. At the zero-size request, leave the arrow where it is. The status changes and the invalid counter increases. No replacement is allocated.
3. At cleanup follow `block` to the one live allocation. Release that allocation before destroying the owner. Do the same on the successful run using the updated pointer.

![Umicom Framework example with the expected result](screen.svg)

### Expected result

```text
Invalid size
First A Live 8
Invalid 1
```

## 3. What happens to the letter after a valid resize?

Change only the resize argument from `0U` to `16U`. Build the invalid target again and run the updated program.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Accepted
First A Live 16
Invalid 0
```

The replacement fits alongside the original within the thirty-two byte budget. The first byte is copied. Each launch creates a new owner, so the earlier invalid count is absent.

### If your result differs

If CMake cannot find the target, use the linked course CMake file beside `invalid.c` and configure the fresh directory again. If the program exits early, check the status before reading any snapshot.

## 4. Check your understanding

After a successful resize, which pointer should we release?

**Worked answer.** Release the updated block through its owner once. The previous allocation may already have been freed. Never release a saved alias as well.

[Video script](script.md) · [Previous lesson](../007/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 009 · Retry a resize after a capacity refusal](../009/lesson.md)
