<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/004/script.md

PURPOSE:
  Record the demonstration of Umicom Framework practice. Release the last buffer before closing its owner.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom Framework 004 · Release the last buffer before closing its owner

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [release.c](release.c) · [CMakeLists.txt](../CMakeLists.txt)

Use the [installed SDK instructions](../index.md). Create a new folder for this exercise. Save [CMakeLists.txt](../CMakeLists.txt) there with that exact name. Keep the terminal open in the folder. Save the example as `release.c`.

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
cmake --build build --target release
.\build\release.exe
```

**Bash**

```bash
cmake --build build --target release
./build/release
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** What happens if I close the allocator while a buffer is still in use?

**Sammy.** The owner keeps track of allocations. Destroying it while a live block remains returns `UMI_STATUS_BUSY`. We’ll deliberately take this path, release the block and check what remains before trying again.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First close · Busy. Release · Live becomes 0. Final close · Owner cleared.](trace.svg)

**Sammy.** Request one block. Follow the first call to destroy. The owner still has a live allocation. Check the status before continuing. The pointer to the owner is still needed.

**Sammy.** Pass the exact block address back to the same owner. On success clear the local pointer. Read a snapshot while the owner still exists. The live count should now be zero.

**Sammy.** Follow the cleanup label. A cleared buffer is skipped. The last call to destroy can now release the tracking information and clear the owner pointer.

**Islam.** Why not just set the buffer variable to null at the start?

**Sammy.** That would take away the address I need to return. It wouldn’t tell the owner to release the block. We need to make the release call first and check it. Then we can clear the pointer we’ve been using.

## 1:40–2:36 · Check the result

*Zoom in on this line in `release.c`.*

```c
if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_BUSY) goto cleanup;
```

**Islam.** Why is there another release at the cleanup label?

**Sammy.** A failed check can send us to cleanup early. If the block is still ours, that branch gives us a chance to return it. On the usual path we’ve already cleared the pointer, so the condition keeps us from releasing it twice.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for release.c.](screen.svg)

```text
Owner busy
Live 0 Peak 16
```

**Sammy.** The peak remembers the allocation even when there are zero live bytes. The final destroy status contributes to the process exit code. Expect status 0 on success.

## 2:36–3:40 · Try the second example

**Islam.** If I make the allocation smaller, will the first close succeed?

*Change `16U` to `8U` in the allocation. Leave both destruction calls in place. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for release.c after the change.](practice.svg)

```text
Owner busy
Live 0 Peak 8
```

**Sammy.** There’s still a block in use. The first close checks whether anything is outstanding. Eight bytes still count. After releasing that block, live returns to zero just as before. The peak is the figure that changes.

**Sammy.** Trace both calls to destroy. The first should return busy and the second should succeed. Read the exit status immediately after the program.

## Reference for the recording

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

[Previous script](../003/script.md) · [Lesson index](../index.md) · [Umicom Framework course](../../../../../lessons/umicom-development/index.md)

[Next script · Reach the block limit before the byte limit](../005/script.md)
