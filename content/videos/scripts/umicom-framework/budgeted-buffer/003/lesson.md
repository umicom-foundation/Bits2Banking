<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/003/lesson.md

PURPOSE:
  Guide the learner through Umicom Framework practice. Trace a successful copy and resize.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 003 · Trace a successful copy and resize

[Video script](script.md) · [shrink.c](shrink.c) · [CMakeLists.txt](../CMakeLists.txt) · [Umicom Framework course](../../../../../lessons/umicom-development/index.md)

**Can I reach twenty-four bytes with the same limit if I only need to keep seven bytes?**

The SDK example stores a six-letter string and its terminating zero. Those seven bytes fit in an eight-byte block. We’ll shrink to eight first, then request twenty-four. Only use this sequence when losing data beyond the smaller size is acceptable.

## 1. Work it out first

1. **First copy.** Keep the original sixteen bytes until the eight-byte replacement exists. The temporary total reaches twenty-four. After success use the new pointer. Eight bytes remain live.
2. **Second copy.** Clear the replacement variable. Now request twenty-four while holding eight. The combined request reaches the limit exactly. Check the result before assigning the new pointer.
3. **After success.** The old eight-byte block is gone. Compare the seven saved bytes before treating the result as a string. The largest amount held during these two operations was thirty-two.

![First copy · 16 + 8 = 24. Second copy · 8 + 24 = 32. After success · 24 live.](trace.svg)

**Could I do that with a full sixteen bytes of important data?**

No. The first resize would keep only the part that fits in eight. We’ve checked what we need to keep here. If all sixteen mattered we’d have to choose a different plan. A smaller temporary block is only useful when its contents will fit.

![With a 32-byte limit, 16 plus 24 cannot fit. Copying 16 to 8 needs 24 bytes and copying 8 to 24 needs 32.](../resize-budget.svg)

## 2. Prepare the Umicom Framework example

Use the [installed SDK instructions](../index.md). Create a new folder for this exercise. Save [CMakeLists.txt](../CMakeLists.txt) there with that exact name. Keep the terminal open in the folder. Save the example as `shrink.c`.

```c
#include "umicom/base/budget_allocator.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    UmiBudgetAllocator *owner = NULL;
    UmiBudgetAllocatorSnapshot state;
    void *buffer = NULL;
    void *next = NULL;
    int result = 1;
    if (umi_budget_allocator_create(NULL, 32U, 2U, &owner) != UMI_STATUS_OK)
        return 1;
    if (umi_budget_allocator_allocate(owner, 16U, &buffer) != UMI_STATUS_OK)
        goto cleanup;
    memcpy(buffer, "Umicom", 7U);
    if (umi_budget_allocator_resize(owner, buffer, 8U, &next) != UMI_STATUS_OK)
        goto cleanup;
    buffer = next;
    next = NULL;
    if (umi_budget_allocator_resize(owner, buffer, 24U, &next) != UMI_STATUS_OK)
        goto cleanup;
    buffer = next;
    if (memcmp(buffer, "Umicom", 7U) != 0) goto cleanup;
    puts((const char *)buffer);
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

**Why check the seven bytes before printing the string?**

```c
if (umi_budget_allocator_resize(owner, buffer, 24U, &next) != UMI_STATUS_OK)
```

The print operation needs to know where the string ends. We copied the terminating zero along with the letters. Comparing all seven bytes confirms that it is still there before we ask the output routine to read the string.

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
cmake --build build --target shrink
.\build\shrink.exe
```

**Bash**

```bash
cmake --build build --target shrink
./build/shrink
```

![Editor and PowerShell mock-up for shrink.c.](screen.svg)

### Expected result

```text
Umicom
Live 24 Peak 32
```

The string survives both copies. A successful resize invalidates previous views of the old buffer. The added bytes have unspecified contents. The code reads only the known, preserved portion.

## 4. Try it yourself

**If we finish with sixteen, will the peak go back to sixteen too?**

1. Change only the final resize request from `24U` to `16U`. Keep the intermediate request at 8.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for shrink.c after the change.](practice.svg)

```text
Umicom
Live 16 Peak 24
```

Draw the two copies again. Sixteen plus eight gives twenty-four. Eight plus sixteen also gives twenty-four. The last block has sixteen bytes. The peak records what we needed during the copies, even though we’ve already released the old blocks.

**Check your understanding.** Predict a last request of 20 bytes. Expect 20 live and a peak of 28 when the allocations succeed.

## If you get a different result

Keep the intermediate size at eight. If you omit the reset of `next`, the output variable may still hold a pointer when the next call starts. Use the two assignments shown.

[Previous lesson](../002/lesson.md) · [Lesson index](../index.md) · [Next lesson](../004/lesson.md)
