<!--
Umicom Bits2Banking
File: content/start/visitor-search-c/04-mark-name.md

PURPOSE:
Explain step 4 of Find a substring in C using substring.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the case differs?

**Find a substring in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

This comparison distinguishes uppercase and lowercase letters.

~~~c
    const char *hit = strstr(text, key);
    if (!hit) {
        puts("Missing");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/substring/step-4.svg)

**Why check the pointer before doing the subtraction?**

If the search fails there’s no position in the array to subtract from. The branch handles that case before any calculation. Uppercase and lowercase letters compare differently here.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (!hit) {` in `substring.c`.
3. Try OR in uppercase.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Missing appears before any subtraction.

[Original output for comparison](../../assets/illustrations/c-workshop/substring/output.svg) · [Video script 600](../../videos/scripts/meet-umicom/600-mark-name.md)

[Previous](03-name-offset.md) · [Next · How is the position calculated?](05-case-copy.md)

<!-- The original description is retained with the earlier lesson below.

Print the text before, inside and after a match while preserving the original name.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put brackets around just the part you found

“Can you show me which part matched?” If we print everything from the first matching letter to the end, we can easily make a short match look longer than it is.

## 1. Split the work into three pieces

On a piece of paper, write `Salma Ali`. Draw a line just before the `a` in `alm`, then a second line after the `m`.

1. Copy the first piece, `S`.
2. Put brackets around `alm`.
3. Copy the rest, including the space before `Ali`.

We can make those three passes across the string without cutting it or writing anything into it.

![S is the beginning, alm is the match and a Ali is the remaining text.](../../assets/illustrations/visitor-search/mark-name-start.png)

## 2. Save `mark-name.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "Salma Ali";
    const char part[] = "alm";
    const char *hit = strstr(name, part);
    if (!hit) {
        puts("No match.");
        return 0;
    }
    for (const char *p = name; p != hit; ++p) {
        putchar(*p);
    }
    printf("[%s]", part);
    puts(hit + strlen(part));
    printf("Stored name: %s\n", name);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra mark-name.c -o mark-name.exe
$LASTEXITCODE
```

If the status is zero, enter `.\mark-name.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra mark-name.c -o mark-name && ./mark-name
```

Compare the bracketed line with the second line. Make sure the final `a` in Salma still appears after the closing bracket.

![S bracket alm bracket a Ali is printed above the original spelling Salma Ali.](../../assets/illustrations/visitor-search/mark-name-result.png)

## 4. Read the result

`putchar` prints one character. The loop stops just before `hit`. In this case the search requires exactly the same spelling, so the text in `part` can supply the middle piece. `strlen(part)` counts its three bytes. Moving forward by three lands just after the match.

`puts` adds the newline that finishes the display. If the match ends at the end of the name, that last piece is an empty string.

## 5. Try one change

Try `"Sal"` and then `"Ali"`. The first answer should start with `[Sal]`. The second should end with `[Ali]`. Try a single lower-case `a`. Notice that just the first one gets brackets.

[Previous](03-name-offset.md) · [Next](05-case-copy.md) · [Course contents](index.md) · [Office conversation 600](../../videos/scripts/meet-umicom/600-mark-name.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try OR in uppercase.
-->
