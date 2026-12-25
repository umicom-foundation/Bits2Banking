<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/009/lesson.md

PURPOSE:
  Explain the worked example in Retry a resize after a capacity refusal · Umicom Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom Framework 009 · Retry a resize after a capacity refusal

[Video script](script.md) · [retry.c](retry.c) · [CMakeLists.txt](../CMakeLists.txt) · [Previous lesson](../008/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**The limit is thirty-two bytes. Why did a request for twenty-five bytes fail?**

We already own eight bytes. This allocator makes a replacement before it releases the original. That means we need room for both blocks during the copy. Follow the counters as we reduce the request by one byte.

## 1. Before you run it

![Request · 8 + 25 = 33. Retry · 8 + 24 = 32. Inspect · live 24, peak 32](trace.svg)

1. **Request.** The first request exceeds the budget by one byte. The original buffer still belongs to us.
2. **Retry.** Ask for the largest replacement that fits alongside the original. Use the same pointer slot for the result.
3. **Inspect.** The old bytes have been released. The peak remembers the brief period when both allocations were present.

**Why does the invalid request counter stay at zero?**

Twenty-five is a valid positive size. The owner just lacks capacity for it at that moment. The Framework records a capacity refusal separately from an invalid argument.

### Make room for the original during the copy

![A replacement of 25 bytes would bring the total to 33. A 24 byte replacement fits alongside the original eight within the 32 byte limit.](diagram.svg)

## 2. Try it on your computer

Use the installed SDK setup from the course index. Save `retry.c` and the linked CMake file in a fresh directory. In PowerShell use `cmake -S . -B build -G Ninja "-DSDK=$Sdk"`. In Bash use `cmake -S . -B build -G Ninja "-DSDK=$SDK"`. Build with `cmake --build build --target retry`. After success run `.\build\retry.exe` or `./build/retry`. Stop on any error. The example checks the specific refusal before trying again. Use the source and CMake file together.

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
    // Only retry a capacity refusal. Other failures need a different response.
    UmiStatus status = umi_budget_allocator_resize(owner, block, 25U, &block);
    if (status != UMI_STATUS_CAPACITY_EXCEEDED)
        goto cleanup;
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    printf("After refusal %zu bytes %c\n", state.live_bytes, ((char *)block)[0]);

    // Allow the old and new buffers to coexist during the copy.
    if (umi_budget_allocator_resize(owner, block, 24U, &block) != UMI_STATUS_OK)
        goto cleanup;
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    printf("Live %zu Peak %zu\n", state.live_bytes, state.peak_bytes);
    printf("Capacity %" PRIu64 " Invalid %" PRIu64 "\n",
           state.capacity_refusals, state.invalid_requests);
    result = 0;
cleanup:
    if (block && umi_budget_allocator_release(owner, block) != UMI_STATUS_OK)
        result = 1;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_OK) result = 1;
    return result;
}
```

### Follow the example

1. Subtract the live eight from the limit of thirty-two. Compare the remaining twenty-four with the first request.
2. Read the first snapshot before the retry. Locate the letter written before either request.
3. After success compare the live count with the peak. The difference accounts for the original eight bytes.

**Why read the first letter immediately after the refusal?**

It lets us check that the original data is still accessible before we try another allocation.

![Umicom Framework example with the expected result](screen.svg)

### Expected result

```text
After refusal 8 bytes A
Live 24 Peak 32
Capacity 1 Invalid 0
```

## 3. What would the peak be if we asked for sixteen on the retry?

Change only the second resize from `24U` to `16U`. Rebuild the retry target and run it again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
After refusal 8 bytes A
Live 16 Peak 24
Capacity 1 Invalid 0
```

Eight plus sixteen gives twenty-four at the peak. The refused request never allocated its replacement, so thirty-three cannot appear as a measured peak.

### If your result differs

If you changed the first request to a size that succeeds, the program stops because its expected refusal did not occur. Restore `25U` before varying the retry.

## 4. Check your understanding

Why release only one pointer after using two sizes?

**Worked answer.** A successful resize replaces the old block. The updated pointer identifies the only remaining live allocation. Release it through the same owner.

[Video script](script.md) · [Previous lesson](../008/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
