<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/005/script.md

PURPOSE:
  Record the demonstration of Umicom Framework practice. Reach the block limit before the byte limit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom Framework 005 · Reach the block limit before the byte limit

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [blocks.c](blocks.c) · [CMakeLists.txt](../CMakeLists.txt)

Use the [installed SDK instructions](../index.md). Create a new folder for this exercise. Save [CMakeLists.txt](../CMakeLists.txt) there with that exact name. Keep the terminal open in the folder. Save the example as `blocks.c`.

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
cmake --build build --target blocks
.\build\blocks.exe
```

**Bash**

```bash
cmake --build build --target blocks
./build/blocks
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Sammy, we’ve only used eight bytes out of thirty-two. Why is the next request refused?

**Sammy.** The Framework allocator checks two limits. A byte limit controls the requested payload. A block limit controls how many separate allocations can stay live together. This time the owner allows just one block.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First request · 8 bytes. Second request · 4 bytes. After refusal · 1 live block.](trace.svg)

**Sammy.** Draw one empty slot. Put the first address in that slot. There’s still space in the byte budget but no spare slot for another live allocation.

**Sammy.** Add eight and four on paper. Twelve is within the limit. Now count the separate addresses we would need to keep. We would need two.

**Sammy.** Leave the first block in place. Check that the second output pointer remains null. Read the live count and the refusal count together.

**Islam.** Why didn’t the peak go up to twelve?

**Sammy.** We only drew the second block. The owner never granted it. The peak tracks successful allocations. A rejected request shows up in a different counter.

## 1:40–2:36 · Check the result

*Zoom in on this line in `blocks.c`.*

```c
if (umi_budget_allocator_create(NULL, 32U, 1U, &owner) != UMI_STATUS_OK)
```

**Islam.** Which argument tells the allocator how many blocks to allow?

**Sammy.** Look immediately after thirty-two. That one is the block limit. The last argument is where the new owner address goes. We check that creation succeeded before making the first request.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for blocks.c.](screen.svg)

```text
Blocks 1 Live 8
Peak 8 Refusals 1
```

**Sammy.** The owner still holds one block. The second allocation was refused even though twelve bytes would have fitted.

## 2:36–3:40 · Try the second example

**Islam.** What happens if I ask for sixteen bytes first?

*Change the first request from `8U` to `16U`. Keep the second at `4U`. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for blocks.c after the change.](practice.svg)

```text
Blocks 1 Live 16
Peak 16 Refusals 1
```

**Sammy.** The first block gets larger. There’s still only one slot. The four-byte request still needs another slot, so the refusal count stays at one. The live bytes and peak increase together.

**Sammy.** Trace `32U, 1U` in the create call. Predict what would change with two slots. This program deliberately requires a refusal.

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
    // Only one block is allowed, even if a second one fits in bytes.
    if (umi_budget_allocator_allocate(owner, 4U, &second)
            != UMI_STATUS_CAPACITY_EXCEEDED || second != NULL)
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

[Previous script](../004/script.md) · [Lesson index](../index.md) · [Next script](../006/script.md)
