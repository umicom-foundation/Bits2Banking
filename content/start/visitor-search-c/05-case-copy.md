<!--
Umicom Bits2Banking
File: content/start/visitor-search-c/05-case-copy.md

PURPOSE:
Explain step 5 of Find a substring in C using substring.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How is the position calculated?

**Find a substring in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

Both pointers refer to the same character array.

~~~c
    }
    printf("Index: %td\n", hit - text);
    printf("Suffix: %s\n", hit);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/substring/step-5.svg)

**Should I count the first character as one?**

Think of the subtraction as counting moves. At the first character you’ve made zero moves. The two pointers must refer into the same array for this calculation.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Index: %td\n", hit - text);` in `substring.c`.
3. Count the steps from h to the second o.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The difference is 8.

[Original output for comparison](../../assets/illustrations/c-workshop/substring/output.svg) · [Video script 601](../../videos/scripts/meet-umicom/601-case-copy.md)

[Previous](04-mark-name.md) · [Next · Why does the rest of the word appear?](06-last-start.md)

<!-- The original description is retained with the earlier lesson below.

Compare lower-case copies of two short strings while keeping the original name for display.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find Ali when someone types ali

Try typing `ali` instead of `Ali`. The badge still says `Islam Ali`. We'd like to find it whichever way the visitor uses the Shift key. We also want to print the name exactly as it was given to us.

## 1. Keep the two jobs separate

1. Write the name on the first line. Leave that line alone.
2. On the second line make a lower-case copy for comparison.
3. Do the same for the search text. Comparing a changed name with an unchanged search would still miss some answers.
4. Search the two copies. If there's a match, show the original name.

Use the English letters A to Z for this exercise. The program stays in C's initial locale, the default rules for handling characters.

![The badge is Islam Ali. The comparison uses islam ali and ali.](../../assets/illustrations/visitor-search/case-copy-start.png)

## 2. Save `case-copy.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "Islam Ali";
    const char query[] = "aLi";
    char lower_name[sizeof name];
    char lower_query[sizeof query];

    for (size_t i = 0; i < sizeof name; ++i) {
        lower_name[i] = (char)tolower((unsigned char)name[i]);
    }
    for (size_t i = 0; i < sizeof query; ++i) {
        lower_query[i] = (char)tolower((unsigned char)query[i]);
    }
    printf("Compare [%s] with [%s]\n", lower_name, lower_query);
    if (strstr(lower_name, lower_query)) {
        printf("Badge: %s\n", name);
    } else {
        puts("No match.");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra case-copy.c -o case-copy.exe
$LASTEXITCODE
```

If the status is zero, enter `.\case-copy.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra case-copy.c -o case-copy && ./case-copy
```

Look for the two lower-case strings in the first line. Then compare the capital letters in the second line with the original name.

![The comparison uses islam ali and ali. The badge still displays Islam Ali.](../../assets/illustrations/visitor-search/case-copy-result.png)

## 4. Read the result

The two original arrays were sized by their initialisers. Here `sizeof name` includes the terminating zero. The loops copy it as well. `tolower` comes from `ctype.h`. We convert the byte to `unsigned char` first because a negative plain `char` isn't a valid character argument for that function.

This exercise handles simple letter case. It does not convert an entire UTF-8 name to lower case or decide whether accented spellings are equivalent.

## 5. Try one change

Change `query` to `"ALI"`, then `"ISLAM"`. Check that the badge retains its two capital letters. Try `"al i"`. Why does that fail? Changing case leaves the spaces in their original places.

[Previous](04-mark-name.md) · [Next](06-last-start.md) · [Course contents](index.md) · [Office conversation 601](../../videos/scripts/meet-umicom/601-case-copy.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the steps from h to the second o.
-->
