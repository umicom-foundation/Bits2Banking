<!--
Umicom Bits2Banking
File: content/start/visitor-search-c/07-search-checks.md

PURPOSE:
Explain step 7 of Find a substring in C using substring.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we print only the match?

**Find a substring in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The precision limits the number of bytes printed for this short ASCII key.

~~~c
    printf("Suffix: %s\n", hit);
    printf("Match: %.*s\n", (int)strlen(key), hit);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/substring/step-7.svg)

**What does the star after the full stop stand for?**

It takes the precision from the next argument. The short key supplies a length of two. The string conversion can therefore write at most two bytes starting at the match.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Match: %.*s\n", (int)strlen(key), hit);` in `substring.c`.
3. Trace the precision for or.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only two bytes print.

[Original output for comparison](../../assets/illustrations/c-workshop/substring/output.svg) · [Video script 603](../../videos/scripts/meet-umicom/603-search-checks.md)

[Previous](06-last-start.md) · [Next · What does an empty key match?](08-desk-search.md)

<!-- The original description is retained with the earlier lesson below.

Check position, length and the absence of stale results with a repeatable table of questions.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Catch a result left over from the last search

A search for `Ali` succeeds. The next one fails. What if the screen still highlights the letters from the first search?

## 1. Predict what should be left in memory

1. Open [match.c](00-practice.md#matchc). The first statement in `find_part` clears both numbers in the result.
2. Follow the first two rows below. The successful search leaves offset 6 and length 3. The next search asks for a longer name.
3. Reuse the same result for every row. That lets us see whether an earlier answer survives by mistake.

The return value tells us whether a match exists. A starting position of zero can mean the first letter really did match.

![The first answer is a match at offset 6. The longer second query fails and both stored numbers return to zero.](../../assets/illustrations/visitor-search/search-checks-start.png)

## 2. Save `search-checks.c`

Keep `match.c` and `match.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "match.h"

int main(void)
{
    const struct {
        const char *name;
        const char *query;
        int found;
        size_t start;
        size_t length;
    } cases[] = {
        {"Islam Ali", "ali", 1, 6, 3},
        {"Islam Ali", "Islam Ali!", 0, 0, 0},
        {"Sara", "SARA", 1, 0, 4},
        {"Sara", "", 0, 0, 0},
        {"Sara", "A", 1, 1, 1},
        {"Sara", " \t", 0, 0, 0},
        {"Salma Ali", "alm", 1, 1, 3},
        {"Salma Ali", "ami", 0, 0, 0},
        {"", "a", 0, 0, 0}
    };
    struct Match hit = {99, 99};
    size_t count = sizeof cases / sizeof cases[0];
    for (size_t i = 0; i < count; ++i) {
        int found = find_part(cases[i].name, cases[i].query, &hit);
        if (found != cases[i].found || hit.start != cases[i].start ||
            hit.length != cases[i].length) {
            printf("Check row %zu: got %d, %zu, %zu\n",
                   i + 1, found, hit.start, hit.length);
            return 1;
        }
    }
    printf("%zu search results agree.\n", count);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra search-checks.c match.c -o search-checks.exe
$LASTEXITCODE
```

If the status is zero, enter `.\search-checks.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra search-checks.c match.c -o search-checks && ./search-checks
```

The questions are in the table. Don't type anything when the program starts. Check the number of cases in the summary.

![The expected result is nine search results agreeing with the table.](../../assets/illustrations/visitor-search/search-checks-result.png)

## 4. Read the result

The two values of 99 are deliberately wrong. Every call must replace them. The third row is useful because the name matches from the first letter. The fifth uses Sara's first `a`. The last row has no name to search.

If the program stops on a row, read its three numbers as “found, start, length”. Compare them with the last three entries on that line of the table.

## 5. Try one change

In a separate practice copy change the expected first position for `"A"` in `"Sara"` from 1 to 3. Compile again. Expect `Check row 5: got 1, 1, 1`. The first `a` comes before the last one. Restore the original expectation.

[Previous](06-last-start.md) · [Next](08-desk-search.md) · [Course contents](index.md) · [Office conversation 603](../../videos/scripts/meet-umicom/603-search-checks.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the precision for or.
-->
