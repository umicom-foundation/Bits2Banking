<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/002/lesson.md

PURPOSE:
  Guide the learner through Umicom Framework practice. Keep the original after a refused resize.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 002 · Keep the original after a refused resize

[Video script](script.md) · [refusal.c](refusal.c) · [CMakeLists.txt](../CMakeLists.txt) · [Umicom Framework course](../../../../../lessons/umicom-development/index.md)

**Twenty-four is smaller than thirty-two. Why was the new size refused?**

The Framework copy-resize operation needs the old block and its replacement at the same time. The existing SDK example uses 16 live bytes and asks for 24. Work out the temporary demand before checking the result.

## 1. Work it out first

1. **Old buffer.** Find the call that copies Umicom. There are six visible letters and a terminating zero byte. Mark those seven bytes in the existing sixteen-byte block.
2. **Requested peak.** Keep the first block in place. Draw a second block of twenty-four bytes. Together they would need forty bytes. The limit is thirty-two, so the request cannot proceed.
3. **After refusal.** Cross out the proposed block only. The original pointer still belongs to the caller. Compare its first seven bytes and check that the replacement pointer is still null.

![Old buffer · 16 bytes. Requested peak · 16 + 24 = 40. After refusal · 16 bytes live.](trace.svg)

**If we asked for forty in total, why doesn’t the peak say forty?**

We never had those forty bytes. I drew them to explain what the operation would need. The allocator refused the request before taking that extra space. Look at the refusal counter. That’s where this attempt shows up.

## 2. Prepare the Umicom Framework example

Use the [installed SDK instructions](../index.md). Create a new folder for this exercise. Save [CMakeLists.txt](../CMakeLists.txt) there with that exact name. Keep the terminal open in the folder. Save the example as `refusal.c`.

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
    // The original allocation remains owned if the new one cannot fit.
    UmiStatus status = umi_budget_allocator_resize(owner, buffer, 24U, &next);
    if (status == UMI_STATUS_OK) {
        buffer = next;
        goto cleanup;
    }
    if (status != UMI_STATUS_CAPACITY_EXCEEDED || next != NULL) goto cleanup;
    if (memcmp(buffer, "Umicom", 7U) != 0) goto cleanup;
    puts("Original intact");
    if (umi_budget_allocator_snapshot(owner, &state) != UMI_STATUS_OK)
        goto cleanup;
    printf("Live %zu Peak %zu\n", state.live_bytes, state.peak_bytes);
    printf("Refusals %llu\n", (unsigned long long)state.capacity_refusals);
    result = 0;
cleanup:
    if (buffer && umi_budget_allocator_release(owner, buffer) != UMI_STATUS_OK)
        result = 1;
    if (umi_budget_allocator_destroy(&owner) != UMI_STATUS_OK) result = 1;
    return result;
}
```

**Why did you keep next separate from buffer?**

```c
UmiStatus status = umi_budget_allocator_resize(owner, buffer, 24U, &next);
```

I want to distinguish the pointer I already own from the result of this request. Next starts out null. After the refusal I can inspect both variables and still release the original buffer using the owner that supplied it.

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
cmake --build build --target refusal
.\build\refusal.exe
```

**Bash**

```bash
cmake --build build --target refusal
./build/refusal
```

![Editor and PowerShell mock-up for refusal.c.](screen.svg)

### Expected result

```text
Original intact
Live 16 Peak 16
Refusals 1
```

The program checks the specific capacity status and the original bytes before printing `Original intact`. An unexpected successful allocation takes a separate cleanup path. It would invalidate the assumption being checked.

## 4. Try it yourself

**Can I make it fail by just one byte?**

1. Change `24U` to `17U` in the resize call. Keep the first allocation at 16 bytes.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for refusal.c after the change.](practice.svg)

```text
Original intact
Live 16 Peak 16
Refusals 1
```

We already have sixteen. That leaves sixteen of the allowance. Ask for seventeen while keeping the original. The proposal now totals thirty-three. It still fails. You’ll see the same counters even though we’ve reduced the request.

**Check your understanding.** On paper try a replacement of 16. The API treats an unchanged size specially and returns the current pointer. This example specifically expects a refusal.

## If you get a different result

If the program exits with 1, check that the new request still exceeds the allowance when combined with the old block. A successful resize is outside this example’s expected path.

[Previous lesson](../001/lesson.md) · [Lesson index](../index.md) · [Next lesson](../003/lesson.md)
