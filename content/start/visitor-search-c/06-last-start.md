<!--
Umicom Bits2Banking
File: content/start/visitor-search-c/06-last-start.md

PURPOSE:
Explain step 6 of Find a substring in C using substring.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the rest of the word appear?

**Find a substring in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The returned pointer has no new terminator after the match.

~~~c
    printf("Index: %td\n", hit - text);
    printf("Suffix: %s\n", hit);
    printf("Match: %.*s\n", (int)strlen(key), hit);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/substring/step-6.svg)

**Where does the print function stop reading?**

The pointer tells it where to start. It keeps reading until the terminating zero in the original text. Searching for two letters didn’t insert a terminator after them.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Suffix: %s\n", hit);` in `substring.c`.
3. Read from the second o to the end.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The suffix is orld.

[Original output for comparison](../../assets/illustrations/c-workshop/substring/output.svg) · [Video script 602](../../videos/scripts/meet-umicom/602-last-start.md)

[Previous](05-case-copy.md) · [Next · How do we print only the match?](07-search-checks.md)

<!-- The original description is retained with the earlier lesson below.

Bound a search by the available bytes and include a match that finishes at the final letter.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the last place a match could start

Look for `ali` at the end of `Islam Ali`. How far along the name can you move before there isn't room for all three letters?

## 1. Count before subtracting

1. Count the bytes in the name, including the space. There are nine.
2. Count the bytes you want to find. There are three.
3. Subtract three from nine. Offset six is the last place you can put your finger and still read three letters.
4. Try the search at offset six as well. If the loop stops just before six, it misses Ali altogether.

Save [match.h and match.c](00-practice.md#matchh). This time we compare one pair of letters at a time, keeping both strings as they arrived.

![A three-letter query can start at offset six in a nine-byte name. Starting at seven leaves only two bytes.](../../assets/illustrations/visitor-search/last-start-start.png)

## 2. Save `last-start.c`

Keep `match.c` and `match.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "match.h"

int main(void)
{
    const char name[] = "Islam Ali";
    struct Match hit;
    if (!find_part(name, "ali", &hit)) {
        puts("No match.");
        return 0;
    }
    printf("Offset %zu, length %zu\n", hit.start, hit.length);
    for (size_t i = 0; name[i]; ++i) {
        if (i == hit.start) {
            putchar('[');
        }
        putchar(name[i]);
        if (i + 1 == hit.start + hit.length) {
            putchar(']');
        }
    }
    putchar('\n');
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra last-start.c match.c -o last-start.exe
$LASTEXITCODE
```

If the status is zero, enter `.\last-start.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra last-start.c match.c -o last-start && ./last-start
```

Check that the result says `6` and `3`. The A between the brackets should be a capital even though the query starts with a small letter.

![The match starts at offset 6, has length 3 and shows Islam followed by Ali in brackets.](../../assets/illustrations/visitor-search/last-start-result.png)

## 4. Read the result

`find_part` gives us a starting position and a length. We use both to put the brackets in the right place while printing the original characters.

Look at the order of the checks in `match.c`. We reject a query longer than the name before subtracting the two lengths. A `size_t` cannot hold a negative number. Subtracting in the wrong order could produce a very large loop limit.

## 5. Try one change

Change the query to `"ISLAM ALI"`. There is just one possible start, offset zero. Next try `"Islam Ali!"`. The longer query should produce `No match.`

[Previous](05-case-copy.md) · [Next](07-search-checks.md) · [Course contents](index.md) · [Office conversation 602](../../videos/scripts/meet-umicom/602-last-start.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Read from the second o to the end.
-->
