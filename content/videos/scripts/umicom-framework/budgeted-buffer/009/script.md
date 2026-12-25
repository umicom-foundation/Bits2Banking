<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/009/script.md

PURPOSE:
  Record the example for Retry a resize after a capacity refusal · Umicom Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom Framework 009 · Retry a resize after a capacity refusal

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 009](lesson.md) · [retry.c](retry.c) · [CMakeLists.txt](../CMakeLists.txt) · [Previous script](../008/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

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

**Demonstration notes**

1. Subtract the live eight from the limit of thirty-two. Compare the remaining twenty-four with the first request.
2. Read the first snapshot before the retry. Locate the letter written before either request.
3. After success compare the live count with the peak. The difference accounts for the original eight bytes.

## 0:00–0:28 · Request

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** The limit is thirty-two bytes. Why did a request for twenty-five bytes fail?

**Sammy.** We already own eight bytes. This allocator makes a replacement before it releases the original. That means we need room for both blocks during the copy. Follow the counters as we reduce the request by one byte.

## 0:28–1:13 · Retry

![Request · 8 + 25 = 33. Retry · 8 + 24 = 32. Inspect · live 24, peak 32](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The first request exceeds the budget by one byte. The original buffer still belongs to us.

**Sammy.** Ask for the largest replacement that fits alongside the original. Use the same pointer slot for the result.

**Sammy.** The old bytes have been released. The peak remembers the brief period when both allocations were present.

**Adam.** Why does the invalid request counter stay at zero?

**Sammy.** Twenty-five is a valid positive size. The owner just lacks capacity for it at that moment. The Framework records a capacity refusal separately from an invalid argument.

*Show the diagram on @image1. Point to the one-byte overrun and then remove it. Leave the budget boundary fixed.*

![A replacement of 25 bytes would bring the total to 33. A 24 byte replacement fits alongside the original eight within the 32 byte limit.](diagram.svg)

## 1:13–2:02 · Inspect

![Umicom Framework example with the expected result](screen.svg)

*Move the proposed block beside the original eight bytes before showing the peak.*

**Adam.** Why read the first letter immediately after the refusal?

**Sammy.** It lets us check that the original data is still accessible before we try another allocation.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
After refusal 8 bytes A
Live 24 Peak 32
Capacity 1 Invalid 0
```

**Adam.** What would the peak be if we asked for sixteen on the retry?

**Sammy.** Change only the second resize from `24U` to `16U`. Rebuild the retry target and run it again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
After refusal 8 bytes A
Live 16 Peak 24
Capacity 1 Invalid 0
```

**Sammy.** Eight plus sixteen gives twenty-four at the peak. The refused request never allocated its replacement, so thirty-three cannot appear as a measured peak.

**Adam.** Why release only one pointer after using two sizes?

**Sammy.** A successful resize replaces the old block. The updated pointer identifies the only remaining live allocation. Release it through the same owner.

**If the demonstration differs** · If you changed the first request to a size that succeeds, the program stops because its expected refusal did not occur. Restore `25U` before varying the retry.

[Lesson 009](lesson.md) · [Previous script](../008/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
