<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/006/lesson.md

PURPOSE:
  Guide the learner through Umicom Framework practice. Reuse a free allocation slot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 006 · Reuse a free allocation slot

[Video script](script.md) · [reuse.c](reuse.c) · [CMakeLists.txt](../CMakeLists.txt) · [Umicom Framework course](../../../../../lessons/umicom-development/index.md)

**Can I make a second request without raising the block limit?**

Give the first buffer back before requesting the second. This is appropriate when you have finished with the original contents. No data carries over. The same owner keeps the accounting history.

## 1. Work it out first

1. **First block.** Take the only slot and write eight beside it. This is both the live size and the highest amount reached so far.
2. **Release.** Release the first block successfully. Clear the pointer and cross the address off your sheet. The slot is available again. The peak is still eight.
3. **Next block.** Ask for sixteen. Only one block is now live. Since sixteen exceeds the earlier peak, we update the peak to sixteen too.

![First block · 8 bytes. Release · 0 bytes. Next block · 16 bytes.](trace.svg)

**Do the two requests ever add up to twenty-four live bytes?**

Look at the order. We gave back the eight before requesting the sixteen. The two lifetimes don’t overlap. A copy-resize operation from the earlier lesson needed space for both at once.

## 2. Prepare the Umicom Framework example

Use the [installed SDK instructions](../index.md). Create a new folder for this exercise. Save [CMakeLists.txt](../CMakeLists.txt) there with that exact name. Keep the terminal open in the folder. Save the example as `reuse.c`.

```c
#include "umicom/base/budget_allocator.h"
#include <stdio.h>

int main(void)
{
    UmiBudgetAllocator *owner = NULL;
    UmiBudgetAllocatorSnapshot state;
    void *first = NULL;
    void *second = NULL;
    int result = 1;
    if (umi_budget_allocator_create(NULL, 32U, 1U, &owner) != UMI_STATUS_OK)
        return 1;
    if (umi_budget_allocator_allocate(owner, 8U, &first) != UMI_STATUS_OK)
        goto cleanup;
    // Release the only slot before asking for a different buffer.
    if (umi_budget_allocator_release(owner, first) != UMI_STATUS_OK)
        goto cleanup;
    first = NULL;
    if (umi_budget_allocator_allocate(owner, 16U, &second) != UMI_STATUS_OK)
        goto cleanup;
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    printf("Blocks %zu Live %zu\n", state.live_blocks, state.live_bytes);
    printf("Peak %zu Refusals %llu\n", state.peak_bytes,
           (unsigned long long)state.capacity_refusals);
    result = 0;
cleanup:
    if (second && umi_budget_allocator_release(owner, second) != UMI_STATUS_OK)
        result = 1;
    if (first && umi_budget_allocator_release(owner, first) != UMI_STATUS_OK)
        result = 1;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_OK) result = 1;
    return result;
}
```

**Why set first to null after release?**

```c
first = NULL;
```

The shared cleanup section checks which pointers still need attention. Once the first block is gone we must never pass its old address to release again. Clearing it makes that decision explicit.

## 3. Run the example

Once both files are in place, configure the project with the SDK path you set in the guide. Stop if CMake reports an error.

**Windows PowerShell**

```powershell
cmake -S . -B build -G Ninja "-DSDK=$Sdk"
```

**Bash**

```bash
cmake -S . -B build -G Ninja "-DSDK=$SDK"
```

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
cmake --build build --target reuse
.\build\reuse.exe
```

**Bash**

```bash
cmake --build build --target reuse
./build/reuse
```

![Editor and PowerShell mock-up for reuse.c.](screen.svg)

### Expected result

```text
Blocks 1 Live 16
Peak 16 Refusals 0
```

There is one live block and no refusal. Releasing the first block makes room in the allocation table.

## 4. Try it yourself

**What if the second buffer is smaller?**

1. Change the second request from `16U` to `4U`. Keep the first request at `8U`.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for reuse.c after the change.](practice.svg)

```text
Blocks 1 Live 4
Peak 8 Refusals 0
```

Try four. The final live size is four but the highest live amount during this run was eight. That earlier allocation still matters to the peak even after we’ve released it.

**Check your understanding.** Compare this with the previous program. Identify the exact call that makes the second allocation possible.

## If you get a different result

If a release fails, stop and check the original owner and pointer. Clearing the pointer alone cannot return a block.

[Previous lesson](../005/lesson.md) · [Lesson index](../index.md) · [Umicom Framework course](../../../../../lessons/umicom-development/index.md)

[Next lesson · 007 · Resize a buffer with one occupied slot](../007/lesson.md)
