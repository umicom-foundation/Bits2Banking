<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/002/script.md

PURPOSE:
  Record the demonstration of Umicom Framework practice. Keep the original after a refused resize.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom Framework 002 · Keep the original after a refused resize

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [refusal.c](refusal.c) · [CMakeLists.txt](../CMakeLists.txt)

Use the [installed SDK instructions](../index.md). Create a new folder for this exercise. Save [CMakeLists.txt](../CMakeLists.txt) there with that exact name. Keep the terminal open in the folder. Save the example as `refusal.c`.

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
cmake --build build --target refusal
.\build\refusal.exe
```

**Bash**

```bash
cmake --build build --target refusal
./build/refusal
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** Twenty-four is smaller than thirty-two. Why was the new size refused?

**Sammy.** The Framework copy-resize operation needs the old block and its replacement at the same time. The existing SDK example uses 16 live bytes and asks for 24. Work out the temporary demand before checking the result.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Old buffer · 16 bytes. Requested peak · 16 + 24 = 40. After refusal · 16 bytes live.](trace.svg)

**Sammy.** Find the call that copies Umicom. There are six visible letters and a terminating zero byte. Mark those seven bytes in the existing sixteen-byte block.

**Sammy.** Keep the first block in place. Draw a second block of twenty-four bytes. Together they would need forty bytes. The limit is thirty-two, so the request cannot proceed.

**Sammy.** Cross out the proposed block only. The original pointer still belongs to the caller. Compare its first seven bytes and check that the replacement pointer is still null.

**Adam.** If we asked for forty in total, why doesn’t the peak say forty?

**Sammy.** We never had those forty bytes. I drew them to explain what the operation would need. The allocator refused the request before taking that extra space. Look at the refusal counter. That’s where this attempt shows up.

## 1:40–2:36 · Check the result

*Zoom in on this line in `refusal.c`.*

```c
UmiStatus status = umi_budget_allocator_resize(owner, buffer, 24U, &next);
```

**Adam.** Why did you keep next separate from buffer?

**Sammy.** I want to distinguish the pointer I already own from the result of this request. Next starts out null. After the refusal I can inspect both variables and still release the original buffer using the owner that supplied it.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for refusal.c.](screen.svg)

```text
Original intact
Live 16 Peak 16
Refusals 1
```

**Sammy.** The program checks the specific capacity status and the original bytes before printing `Original intact`. An unexpected successful allocation takes a separate cleanup path. It would invalidate the assumption being checked.

## 2:36–3:40 · Try the second example

**Adam.** Can I make it fail by just one byte?

*Change `24U` to `17U` in the resize call. Keep the first allocation at 16 bytes. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for refusal.c after the change.](practice.svg)

```text
Original intact
Live 16 Peak 16
Refusals 1
```

**Sammy.** We already have sixteen. That leaves sixteen of the allowance. Ask for seventeen while keeping the original. The proposal now totals thirty-three. It still fails. You’ll see the same counters even though we’ve reduced the request.

**Sammy.** On paper try a replacement of 16. The API treats an unchanged size specially and returns the current pointer. This example specifically expects a refusal.

## Reference for the recording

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

[Previous script](../001/script.md) · [Lesson index](../index.md) · [Next script](../003/script.md)
