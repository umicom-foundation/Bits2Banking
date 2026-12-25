<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/006/script.md

PURPOSE:
  Record the demonstration of Umicom Framework practice. Reuse a free allocation slot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom Framework 006 · Reuse a free allocation slot

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [reuse.c](reuse.c) · [CMakeLists.txt](../CMakeLists.txt)

Use the [installed SDK instructions](../index.md). Create a new folder for this exercise. Save [CMakeLists.txt](../CMakeLists.txt) there with that exact name. Keep the terminal open in the folder. Save the example as `reuse.c`.

Once both files are in place, configure the project with the SDK path you set in the guide. Stop if CMake reports an error.

**Windows PowerShell**

```powershell
cmake -S . -B build -G Ninja "-DSDK=$Sdk"
```

**Bash**

```bash
cmake -S . -B build -G Ninja "-DSDK=$SDK"
```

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

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** Can I make a second request without raising the block limit?

**Sammy.** Give the first buffer back before requesting the second. This is appropriate when you have finished with the original contents. No data carries over. The same owner keeps the accounting history.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First block · 8 bytes. Release · 0 bytes. Next block · 16 bytes.](trace.svg)

**Sammy.** Take the only slot and write eight beside it. This is both the live size and the highest amount reached so far.

**Sammy.** Release the first block successfully. Clear the pointer and cross the address off your sheet. The slot is available again. The peak is still eight.

**Sammy.** Ask for sixteen. Only one block is now live. Since sixteen exceeds the earlier peak, we update the peak to sixteen too.

**Adam.** Do the two requests ever add up to twenty-four live bytes?

**Sammy.** Look at the order. We gave back the eight before requesting the sixteen. The two lifetimes don’t overlap. A copy-resize operation from the earlier lesson needed space for both at once.

## 1:40–2:36 · Check the result

*Zoom in on this line in `reuse.c`.*

```c
first = NULL;
```

**Adam.** Why set first to null after release?

**Sammy.** The shared cleanup section checks which pointers still need attention. Once the first block is gone we must never pass its old address to release again. Clearing it makes that decision explicit.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for reuse.c.](screen.svg)

```text
Blocks 1 Live 16
Peak 16 Refusals 0
```

**Sammy.** There is one live block and no refusal. Releasing the first block makes room in the allocation table.

## 2:36–3:40 · Try the second example

**Adam.** What if the second buffer is smaller?

*Change the second request from `16U` to `4U`. Keep the first request at `8U`. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for reuse.c after the change.](practice.svg)

```text
Blocks 1 Live 4
Peak 8 Refusals 0
```

**Sammy.** Try four. The final live size is four but the highest live amount during this run was eight. That earlier allocation still matters to the peak even after we’ve released it.

**Sammy.** Compare this with the previous program. Identify the exact call that makes the second allocation possible.

## Reference for the recording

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

[Previous script](../005/script.md) · [Lesson index](../index.md) · [Umicom Framework course](../../../../../lessons/umicom-development/index.md)

[Next script · 007 · Resize a buffer with one occupied slot](../007/script.md)
