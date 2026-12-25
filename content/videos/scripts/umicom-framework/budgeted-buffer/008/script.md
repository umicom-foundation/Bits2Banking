<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/008/script.md

PURPOSE:
  Record the example for Inspect a refused resize without losing the buffer · Umicom Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom Framework 008 · Inspect a refused resize without losing the buffer

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 008](lesson.md) · [invalid.c](invalid.c) · [CMakeLists.txt](../CMakeLists.txt) · [Previous script](../007/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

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

## 0:00–0:28 · Allocate

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** If a resize request is invalid, who still owns the first eight bytes?

**Sammy.** Keep the small allocation from the last exercise. This time ask the Framework budget allocator to resize it to zero bytes. We will check its status before we try to use the buffer again.

## 0:28–1:13 · Request

![Allocate · 8 bytes. Request · 0 bytes. Inspect · live 8, invalid 1](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Reserve eight bytes and write a capital A into the first one. Keep the owner alive.

**Sammy.** The Framework rejects a zero size. It counts the request as invalid and leaves the existing block alone.

**Sammy.** Read the snapshot before releasing the block. Check the original letter as well as the counters.

**Sara.** Is a request for zero the same as releasing the allocation?

**Sammy.** In this API the two operations have different contracts. Use the explicit release function when you are finished with the block.

*Show the diagram on @image1. Compare the live byte count after each call. Point at the temporary pair of buffers.*

![A zero size is rejected before any replacement is allocated. A valid sixteen byte request temporarily requires eight plus sixteen bytes, leaving sixteen live after the copy.](diagram.svg)

## 1:13–2:02 · Inspect

![Umicom Framework example with the expected result](screen.svg)

*Keep the first letter on screen and underline the change in live bytes.*

**Sara.** How can a failed request leave a useful result?

**Sammy.** It tells us exactly which argument was invalid while the original allocation is still available for recovery or release.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Invalid size
First A Live 8
Invalid 1
```

**Sara.** What happens to the letter after a valid resize?

**Sammy.** Change only the resize argument from `0U` to `16U`. Build the invalid target again and run the updated program.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Accepted
First A Live 16
Invalid 0
```

**Sammy.** The replacement fits alongside the original within the thirty-two byte budget. The first byte is copied. Each launch creates a new owner, so the earlier invalid count is absent.

**Sara.** After a successful resize, which pointer should we release?

**Sammy.** Release the updated block through its owner once. The previous allocation may already have been freed. Never release a saved alias as well.

**If the demonstration differs** · If CMake cannot find the target, use the linked course CMake file beside `invalid.c` and configure the fresh directory again. If the program exits early, check the status before reading any snapshot.

[Lesson 008](lesson.md) · [Previous script](../007/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 009 · Retry a resize after a capacity refusal](../009/script.md)
