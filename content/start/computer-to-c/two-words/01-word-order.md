<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/01-word-order.md

PURPOSE:
Compare a phrase with two independent searches in the original prompt.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare a phrase with two separate words

**Does the order of the words matter?**

## 1. Read the prompt

Look at line six of the average program. Read just the words between the quotation marks. Now put your finger on `three` and read the next word. What happens if you start at `numbers` instead?

![Read the original prompt. Message       Enter three numbers](../../../assets/illustrations/c-workshop/score-series/prompt-words-01-trace.svg)

## 2. Read `message-order.c`

Save [message-order.c](../../../labs/native/score-series/message-order.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *s = "Enter three numbers";
    printf("Forward: %d\n", strstr(s, "three numbers") != NULL);
    printf("Reverse: %d\n", strstr(s, "numbers three") != NULL);
    printf("Both: %d\n", strstr(s, "numbers") && strstr(s, "three"));
    return 0;
}
```

A phrase search looks for the characters together in the order you supply. Each call to `strstr` starts at the beginning of the message and can find its match at a different position. The operator `&&` requires both searches to succeed.

## 3. Build and check the result

Choose one terminal in the folder containing `message-order.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra message-order.c -o message-order.exe
.\message-order.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra message-order.c -o message-order
./message-order
echo $?
```

**Expected result**

![Compare the three questions. Both: 1](../../../assets/illustrations/c-workshop/score-series/prompt-words-01-result.svg)

Forward and Both print 1. Reverse prints 0 because the two words appear in the opposite order.

**Try it yourself.** Try `Enter numbers` as a phrase. Then look for those words separately. The word `three` between them matters to the phrase search. Does it prevent either individual search from succeeding?

[Practice guide](../../../simple-steps/search-the-envelope.md) · [File and compiler reference](../../../wiki/two-words.md)

[Previous](00-files.md) · [Episode 393](../../../videos/scripts/meet-umicom/393-word-order.md) · [Next](02-sign-or-design.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare one continuous phrase with two separate searches.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look for two clues in the same name

Adam remembers the words `sign` and `east`. The saved name is `east sign`. Try reading it without moving any of the letters. Where would a search for `sign east` begin?

## 1. Use two strips of paper

Write `east sign` on one strip. On the second write `sign east`. Slide one strip along the other. Can you line up the whole phrase? Now cut the second strip between the words. Try lining up each piece separately.

![The printed name ends where the second word of the request would begin.](../../../assets/illustrations/office-video/pair-word-order-desk.png)

## 2. Save `word-order.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *name = "east sign";
    if (strstr(name, "sign east") == NULL)
        puts("Phrase missing");

    int sign = strstr(name, "sign") != NULL;
    int east = strstr(name, "east") != NULL;
    printf("sign %d  east %d\n", sign, east);
    if (sign && east) puts(name);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra word-order.c -o word-order.exe
.\word-order.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra word-order.c -o word-order
./word-order
```

## 4. Check the result

Compare your terminal with this example.

```text
Phrase missing
sign 1  east 1
east sign
```

`strstr` looks for letters side by side in their original order. A comparison with `NULL` tells us whether the letters were found. Each successful test gives 1. The two ampersands mean **and**. Both tests must be true for the program to print the name.

![Both pieces fit on the same name.](../../../assets/illustrations/office-video/pair-word-order-result.png)

## 5. Try one change

Use `west sign` as the saved name. Expect 1 for sign and 0 for east. Try `east design` next. Does the last line surprise you? Keep that result for the next lesson.

[Previous](00-files.md) · [Next](02-sign-or-design.md) · [Course contents](index.md) · [Office conversation 393](../../../videos/scripts/meet-umicom/393-word-order.md)

-->
