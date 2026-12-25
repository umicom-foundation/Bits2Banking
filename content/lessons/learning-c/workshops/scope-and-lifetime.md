<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/scope-and-lifetime.md

PURPOSE:
Practise C topics 73 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Which file owns the counter?

[C topic guide](outline.md) · Topics 73

The counter inside a function keeps returning to one. You want to know whether the function was called twice. First separate where a name can be used from how long the object exists.

<div style="overflow-x:auto"><table style="border-collapse:collapse;width:100%"><thead><tr><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Declaration</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Where the name is visible</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">How long the object lasts</th></tr></thead><tbody><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>auto unsigned local</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Inside this block</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Until this call leaves the block</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>static unsigned calls</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Inside this block</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">The entire run</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>extern unsigned records</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Where the declaration is in scope</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">The definition in counts.c supplies one object for the run</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>register unsigned i</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Within its block</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Automatic duration with a register hint in C17</td></tr></tbody></table></div>

**Scope** describes where a name can be used. **Storage duration** describes how long the storage exists. **Linkage** lets declarations in two files refer to the same object. In C17 the word `auto` is optional in this local declaration. C23 also permits type inference with `auto` in certain declarations.

## Create three files in one folder

Use a new folder named `report-count`. Save each block under its heading. Only `show_counts.c` contains `main`. The first two directives in the header prevent repeated declarations from the same header in a single translation unit.

### report_count.h

```c
#ifndef REPORT_COUNT_H
#define REPORT_COUNT_H

extern unsigned records;
void record_one(void);

#endif
```

[Open report_count.h](../../../labs/native/c-outline/report_count.h)

### counts.c

```c
#include "report_count.h"
#include <stdio.h>

unsigned records = 0;

void record_one(void)
{
    auto unsigned local = 0;
    static unsigned calls = 0;
    ++local;
    ++calls;
    ++records;
    printf("Local %u, calls %u\n", local, calls);
}
```

[Open counts.c](../../../labs/native/c-outline/counts.c)

### show_counts.c

```c
#include "report_count.h"
#include <stdio.h>

int main(void)
{
    record_one();
    record_one();
    printf("Records %u\n", records);
    return 0;
}
```

[Open show_counts.c](../../../labs/native/c-outline/show_counts.c)

## Build and run

Open a terminal in the folder where you saved the files. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra counts.c show_counts.c -o counts.exe
.\counts.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra counts.c show_counts.c -o counts
./counts
```

## Follow the result

1. Read the header. It announces the name `records` to both source files. Find the one definition that gives it storage.
2. For each call, initialise `local` to zero. Keep the previous value of `calls` on a separate line.
3. Return to `main`. It can read `records` using the declaration in the header. It cannot name the function’s private `calls`.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Local 1, calls 1
Local 1, calls 2
Records 2</pre></figure>

Both persistent counters survive a return. Only one is shared by name between these files. In a larger program you can keep the counter private and provide a function to read it.

### If your result is different

An undefined reference to `record_one` can mean that `counts.c` was left off the command. A multiple-definition error can mean that an initialised definition was placed in the shared header.

## Practise

**1.** Remove `static` from `calls` and rebuild. Which line changes?

<details markdown="1"><summary>Check your answer</summary>

<p>The second line becomes Local 1, calls 1. The separately defined records counter still reaches 2.</p>

</details>

**2.** Would restarting the program print Records 4?

<details markdown="1"><summary>Check your answer</summary>

<p>No. Static storage lasts for a single execution. A file would be needed to keep the count across separate runs.</p>

</details>

[Previous · Evaluate a polynomial without a special library](evaluate-a-polynomial.md) · [All 120 topics](outline.md) · [Next workshop · Return two values through pointers](return-two-results.md)
