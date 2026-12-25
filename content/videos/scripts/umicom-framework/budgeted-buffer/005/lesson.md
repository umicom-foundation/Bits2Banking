<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/005/lesson.md

PURPOSE:
  Guide the learner through Umicom Framework practice. Reach the block limit before the byte limit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 005 · Reach the block limit before the byte limit

[Video script](script.md) · [blocks.c](blocks.c) · [CMakeLists.txt](../CMakeLists.txt) · [Umicom Framework course](../../../../../lessons/umicom-development/index.md)

**We’ve only used eight bytes out of thirty-two. Why is the next request refused?**

The Framework allocator checks two limits. A byte limit controls the requested payload. A block limit controls how many separate allocations can stay live together. This time the owner allows just one block.

## 1. Work it out first

1. **First request.** Draw one empty slot. Put the first address in that slot. There’s still space in the byte budget but no spare slot for another live allocation.
2. **Second request.** Add eight and four on paper. Twelve is within the limit. Now count the separate addresses we would need to keep. We would need two.
3. **After refusal.** Leave the first block in place. Check that the second output pointer remains null. Read the live count and the refusal count together.

![First request · 8 bytes. Second request · 4 bytes. After refusal · 1 live block.](trace.svg)

**Why didn’t the peak go up to twelve?**

We only drew the second block. The owner never granted it. The peak tracks successful allocations. A rejected request shows up in a different counter.

## 2. Prepare the Umicom Framework example

Use the [installed SDK instructions](../index.md). Create a new folder for this exercise. Save [CMakeLists.txt](../CMakeLists.txt) there with that exact name. Keep the terminal open in the folder. Save the example as `blocks.c`.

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

**Which argument tells the allocator how many blocks to allow?**

```c
if (umi_budget_allocator_create(NULL, 32U, 1U, &owner) != UMI_STATUS_OK)
```

Look immediately after thirty-two. That one is the block limit. The last argument is where the new owner address goes. We check that creation succeeded before making the first request.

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
cmake --build build --target blocks
.\build\blocks.exe
```

**Bash**

```bash
cmake --build build --target blocks
./build/blocks
```

![Editor and PowerShell mock-up for blocks.c.](screen.svg)

### Expected result

```text
Blocks 1 Live 8
Peak 8 Refusals 1
```

The owner still holds one block. The second allocation was refused even though twelve bytes would have fitted.

## 4. Try it yourself

**What happens if I ask for sixteen bytes first?**

1. Change the first request from `8U` to `16U`. Keep the second at `4U`.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for blocks.c after the change.](practice.svg)

```text
Blocks 1 Live 16
Peak 16 Refusals 1
```

The first block gets larger. There’s still only one slot. The four-byte request still needs another slot, so the refusal count stays at one. The live bytes and peak increase together.

**Check your understanding.** Trace `32U, 1U` in the create call. Predict what would change with two slots. This program deliberately requires a refusal.

## If you get a different result

If you see no report, verify that the block limit is one. A successful second request takes the unexpected-result path here.

[Previous lesson](../004/lesson.md) · [Lesson index](../index.md) · [Next lesson](../006/lesson.md)
