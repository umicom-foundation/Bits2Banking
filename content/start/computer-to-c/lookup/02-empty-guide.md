<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/02-empty-guide.md

PURPOSE:
Check an empty input, a single occurrence and two equal names.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check empty and single-element searches

The same array can provide several small checks. Sort the three calls, then tell the search to use only the first zero, one or two entries.

## 1. Cover the unused part

With length zero, the loop condition `lo < hi` is false before the first comparison. At length one, the only name is `printf`. At length two, both entries have that spelling.

![Read only the stated length. Length 2    printf  printf](../../../assets/illustrations/c-workshop/score-series/lookup-02-trace.svg)

## 2. Read `search-limits.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c) · [name-range.h](../../../labs/native/score-series/name-range.h) and [name-range.c](../../../labs/native/score-series/name-range.c)

Save [search-limits.c](../../../labs/native/score-series/search-limits.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-range.h"
#include <stdio.h>

int main(void)
{
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    int failures = 0;
    for (size_t n = 0; n <= 2; ++n) {
        size_t a = first_at_least(sorted, n, "printf");
        size_t b = first_after(sorted, n, "printf");
        printf("Length %zu: [%zu, %zu)\n", n, a, b);
        failures += a != 0 || b != n;
    }
    return failures != 0;
}
```

The lower boundary should stay at zero. The upper one should equal the length supplied. A wrong boundary increments the failure count. Use the exit status to check the prediction even if the printed results look familiar.

## 3. Build and check the result

Choose one terminal in the folder containing `search-limits.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra search-limits.c call-index.c name-range.c -o search-limits.exe
.\search-limits.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra search-limits.c call-index.c name-range.c -o search-limits
./search-limits
echo $?
```

![Follow the upper boundary. Length 2: \[0, 2)](../../../assets/illustrations/c-workshop/score-series/lookup-02-result.svg)

Change the upper limit on `n` to 3. The last name is `scanf`, so the range for `printf` stays at `[0, 2)`. The original expectation now fails. Use `b != (n < 2 ? n : 2)` in place of `b != n` and check all four cases.

[Practice guide](../../../simple-steps/three-caption-requests.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](01-missing-position.md) · [Episode 245](../../../videos/scripts/meet-umicom/245-empty-guide.md) · [Next](03-capital-letter.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check that empty, one-picture and all-equal indexes give usable boundaries.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Search empty, single and identical lists

Reception opens before the photographer arrives. You want to know what the search will do when the list is empty. Later the photographer brings one print and then three others with the same heading.

## 1. Predict three results

Draw four boxes. First leave them empty. Then fill one with Lift. Finally fill all four with Lift. For each drawing put a mark before the first possible match and another just after the last one.

![The end moves from zero to one after the first photograph.](../../../assets/illustrations/office-video/desk-empty-guide-desk.png)

## 2. Save `empty-guide.c`

Use the [practice folder and support files](00-files.md). Start with the index and range pairs.

```c
#include "caption-range.h"
#include <stdio.h>

static int check(const struct Slip *list, size_t n)
{
    struct Matches hit = caption_range(list, n, "Lift");
    int ok = hit.first == 0 && hit.stop == n;
    printf("Count %zu  [%zu, %zu)  %s\n", n, hit.first,
           hit.stop, ok ? "OK" : "CHECK");
    return ok;
}

int main(void)
{
    const struct Picture photos[] = {
        {30, "Lift"}, {17, "Lift"}, {42, "Lift"}, {6, "Lift"}
    };
    struct Slip list[4];
    int empty = check(NULL, 0);
    if (!make_index(photos, 1, list, 4)) return 1;
    int one = check(list, 1);
    if (!make_index(photos, 4, list, 4)) return 1;
    int all = check(list, 4);
    return !(empty && one && all);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra empty-guide.c caption-range.c caption-index.c -o empty-guide.exe
.\empty-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra empty-guide.c caption-range.c caption-index.c -o empty-guide
./empty-guide
```

## 4. Check the result

Compare your terminal with this example.

```text
Count 0  [0, 0)  OK
Count 1  [0, 1)  OK
Count 4  [0, 4)  OK
```

Read `[0, 4)` as “start at zero and stop before four”. The square bracket includes the first position. The round bracket leaves the last position out. When `n` is zero both searches skip their loops. No element is read. This is a property of the range helper. Our CSV reader still requires data.

![Four equal headings occupy the half-open interval from zero to four.](../../../assets/illustrations/office-video/desk-empty-guide-result.png)

## 5. Try one change

Change the last caption to `"Yard"`. Only the final check should fail. The actual last group of lifts now stops at 3. Can you explain why the empty and one-picture cases stay the same?

[Previous](01-missing-position.md) · [Next](03-capital-letter.md) · [Course contents](index.md) · [Office conversation 245](../../../videos/scripts/meet-umicom/245-empty-guide.md)

-->
