<!--
Umicom Bits2Banking
File: content/start/visitor-prefix-c/03-scan-prefix.md

PURPOSE:
Explain step 3 of Find the first value at least as large as a key using lower_bound.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why continue after seeing an equal value?

**Find the first value at least as large as a key** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The midpoint is still a possible boundary. An earlier position might also qualify.

~~~c
        if (a[mid] < key) lo = mid + 1;
        else hi = mid;
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/lower_bound/step-3.svg)

**How can we set the upper bound there without losing a possible answer?**

That bound itself remains a possible final position. We still have to inspect earlier elements to see if any of them also meet the condition.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `else hi = mid;` in `lower_bound.c`.
3. Trace the first assignment to hi.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The new upper bound is 2.

[Original output for comparison](../../assets/illustrations/c-workshop/lower_bound/output.svg) · [Video script 647](../../videos/scripts/meet-umicom/647-scan-prefix.md)

[Previous](02-prefix-width.md) · [Next · How far left do we go?](04-first-prefix.md)

<!-- The original description is retained with the earlier lesson below.

Scan original ticket order and decide what to do when the search field has no letters.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the beginning of each request

The visitor at the desk remembers a name beginning with `Ali`. The requests are in arrival order. Can we answer without sorting them?

## 1. Look at all four requests

1. Check the first three letters of `Islam Ali`. The surname alone won't make this a match.
2. Read `Sara`. Keep looking even though the first two names didn't match.
3. Write down the original ticket numbers for the last two names.
4. Decide what should happen when nobody has typed anything. We'll ask for some letters before listing names.

![In arrival order the first three bytes match Ali on tickets three and four only.](../../assets/illustrations/visitor-prefix/scan-prefix-start.png)

## 2. Save `scan-prefix.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

static void show(const char *names[], size_t count, const char *text)
{
    size_t width = strlen(text);
    if (width == 0) {
        puts("Type the beginning of a name.");
        return;
    }
    size_t found = 0;
    for (size_t i = 0; i < count; ++i) {
        if (strncmp(names[i], text, width) == 0) {
            printf("Ticket %zu: %s\n", i + 1, names[i]);
            ++found;
        }
    }
    printf("[%s] Matches: %zu\n", text, found);
}

int main(void)
{
    const char *names[] = {"Islam Ali", "Sara", "Alina Noor", "Ali Hassan"};
    size_t count = sizeof names / sizeof names[0];
    show(names, count, "Ali");
    show(names, count, "Noor");
    show(names, count, "");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra scan-prefix.c -o scan-prefix.exe
$LASTEXITCODE
```

If the status is zero, enter `.\scan-prefix.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra scan-prefix.c -o scan-prefix && ./scan-prefix
```

There are three calls to `show`. Mark where the first answer ends in the terminal. The last two calls don't print a ticket. Read their messages separately.

![The scan finds tickets three and four. Noor has zero matches. Empty input asks for the beginning of a name.](../../assets/illustrations/visitor-prefix/scan-prefix-result.png)

## 4. Read the result

Comparing zero bytes with `strncmp` gives equality. Without the early return an empty question would list all four visitors. Here an empty question means the person has yet to ask.

A linear scan can keep the arrival order. It reads all four entries because another matching name could appear anywhere.

## 5. Try one change

Add `show(names, count, "Ali ");` before the return in `main`. Keep the space after the i. Only ticket 4 has that space. The brackets in the count line help you see it.

[Previous](02-prefix-width.md) · [Next](04-first-prefix.md) · [Course contents](index.md) · [Office conversation 647](../../videos/scripts/meet-umicom/647-scan-prefix.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the first assignment to hi.
-->
