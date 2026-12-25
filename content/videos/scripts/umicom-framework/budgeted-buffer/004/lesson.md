<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/004/lesson.md

PURPOSE:
  Guide the learner through Umicom Framework practice. Release the last buffer before closing its owner.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 004 · Release the last buffer before closing its owner

[Video script](script.md) · [release.c](release.c) · [CMakeLists.txt](../CMakeLists.txt) · [Umicom Framework course](../../../../../lessons/umicom-development/index.md)

**What happens if I close the allocator while a buffer is still in use?**

The owner keeps track of allocations. Destroying it while a live block remains returns `UMI_STATUS_BUSY`. We’ll deliberately take this path, release the block and check what remains before trying again.

## 1. Work it out first

1. **First close.** Request one block. Follow the first call to destroy. The owner still has a live allocation. Check the status before continuing. The pointer to the owner is still needed.
2. **Release.** Pass the exact block address back to the same owner. On success clear the local pointer. Read a snapshot while the owner still exists. The live count should now be zero.
3. **Final close.** Follow the cleanup label. A cleared buffer is skipped. The last call to destroy can now release the tracking information and clear the owner pointer.

![First close · Busy. Release · Live becomes 0. Final close · Owner cleared.](trace.svg)

**Why not just set the buffer variable to null at the start?**

That would take away the address I need to return. It wouldn’t tell the owner to release the block. We need to make the release call first and check it. Then we can clear the pointer we’ve been using.

## 2. Prepare the Umicom Framework example

Use the [installed SDK instructions](../index.md). Create a new folder for this exercise. Save [CMakeLists.txt](../CMakeLists.txt) there with that exact name. Keep the terminal open in the folder. Save the example as `release.c`.

```c
#include "umicom/base/budget_allocator.h"
#include <stdio.h>

int main(void)
{
    UmiBudgetAllocator *owner = NULL;
    UmiBudgetAllocatorSnapshot state;
    void *buffer = NULL;
    int result = 1;
    if (umi_budget_allocator_create(NULL, 32U, 2U, &owner) != UMI_STATUS_OK)
        return 1;
    if (umi_budget_allocator_allocate(owner, 16U, &buffer) != UMI_STATUS_OK)
        goto cleanup;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_BUSY) goto cleanup;
    puts("Owner busy");
    if (umi_budget_allocator_release(owner, buffer) != UMI_STATUS_OK)
        goto cleanup;
    buffer = NULL;
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    printf("Live %zu Peak %zu\n", state.live_bytes, state.peak_bytes);
    result = 0;
cleanup:
    if (buffer && umi_budget_allocator_release(owner, buffer) != UMI_STATUS_OK)
        result = 1;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_OK) result = 1;
    return result;
}
```

**Why is there another release at the cleanup label?**

```c
if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_BUSY) goto cleanup;
```

A failed check can send us to cleanup early. If the block is still ours, that branch gives us a chance to return it. On the usual path we’ve already cleared the pointer, so the condition keeps us from releasing it twice.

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
cmake --build build --target release
.\build\release.exe
```

**Bash**

```bash
cmake --build build --target release
./build/release
```

![Editor and PowerShell mock-up for release.c.](screen.svg)

### Expected result

```text
Owner busy
Live 0 Peak 16
```

The peak remembers the allocation even when there are zero live bytes. The final destroy status contributes to the process exit code. Expect status 0 on success.

## 4. Try it yourself

**If I make the allocation smaller, will the first close succeed?**

1. Change `16U` to `8U` in the allocation. Leave both destruction calls in place.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for release.c after the change.](practice.svg)

```text
Owner busy
Live 0 Peak 8
```

There’s still a block in use. The first close checks whether anything is outstanding. Eight bytes still count. After releasing that block, live returns to zero just as before. The peak is the figure that changes.

**Check your understanding.** Trace both calls to destroy. The first should return busy and the second should succeed. Read the exit status immediately after the program.

## If you get a different result

If the peak is zero, check that the snapshot is from the same owner and that the allocation succeeded. Never use a pointer again after releasing its block.

[Previous lesson](../003/lesson.md) · [Lesson index](../index.md) · [Umicom Framework course](../../../../../lessons/umicom-development/index.md)

[Next lesson · Reach the block limit before the byte limit](../005/lesson.md)
