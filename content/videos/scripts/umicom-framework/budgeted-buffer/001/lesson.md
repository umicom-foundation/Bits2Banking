<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/001/lesson.md

PURPOSE:
  Guide the learner through Umicom Framework practice. Read a memory budget.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 001 · Read a memory budget

[Video script](script.md) · [measure.c](measure.c) · [CMakeLists.txt](../CMakeLists.txt) · [Umicom Framework course](../../../../../lessons/umicom-development/index.md)

**I allowed the program thirty-two bytes. Why does it show only sixteen in use?**

The Framework budget allocator keeps a record of the buffers it owns. A **buffer** is a block of memory. We’ll allow up to 32 requested bytes and two blocks, then ask for a single 16-byte block. Read the counters before releasing it.

## 1. Work it out first

1. **Byte limit.** Draw a rectangle with room for thirty-two bytes. This is the limit on the requested payload. It doesn’t measure everything the operating system uses to run the program.
2. **Live bytes.** Shade the first sixteen places. The program has one allocation. Look at the snapshot taken before cleanup. The live count tells us how much of that allowance we are using right now.
3. **Peak bytes.** Follow the allocations from the start. We haven’t used more than sixteen bytes at any point. Write sixteen as the highest amount reached so far. This is the peak.

![Byte limit · 32. Live bytes · 16. Peak bytes · 16.](trace.svg)

**Does the other sixteen belong to my buffer as well?**

No. It’s room in the budget for another request. The only block you can use is the one you asked for and received. Keeping those two figures separate helps when you read a memory report.

## 2. Prepare the Umicom Framework example

Use the [installed SDK instructions](../index.md). Create a new folder for this exercise. Save [CMakeLists.txt](../CMakeLists.txt) there with that exact name. Keep the terminal open in the folder. Save the example as `measure.c`.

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

**Why do we give the function the address of the buffer variable?**

```c
if (umi_budget_allocator_allocate(owner, 16U, &buffer) != UMI_STATUS_OK)
```

That variable starts as a null pointer. On success the allocator needs to give us the address of the new block. Passing the address of our variable gives it somewhere to put the answer. We check the status before we use it.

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
cmake --build build --target measure
.\build\measure.exe
```

**Bash**

```bash
cmake --build build --target measure
./build/measure
```

![Editor and PowerShell mock-up for measure.c.](screen.svg)

### Expected result

```text
Live 16 Peak 16
```

The snapshot copies the counters into `state`. These are requested payload sizes. Fixed metadata and the system allocator’s own overhead are separate. A request inside the limit can still fail.

## 4. Try it yourself

**What changes if I only ask for eight?**

1. In the allocation call change `16U` to `8U`. Leave the owner limit at 32.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for measure.c after the change.](practice.svg)

```text
Live 8 Peak 8
```

Watch the two columns. We start again with a new owner. This time live goes up to eight. That’s also the highest value in this run. The limit hasn’t moved. We’ve simply asked the allocator for a smaller block.

**Check your understanding.** Find the release call. Explain why the output still says eight even though cleanup follows. The snapshot came first.

## If you get a different result

If creation fails, check the positive byte and block limits and initialise `owner` to `NULL`. If the executable prints nothing, check its exit status before assuming a counter is zero.

[Previous topic](../../../../../lessons/umicom-development/06-use-an-installed-sdk.md) · [Lesson index](../index.md) · [Next lesson](../002/lesson.md)
