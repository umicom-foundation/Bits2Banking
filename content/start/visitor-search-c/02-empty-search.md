<!--
Umicom Bits2Banking
File: content/start/visitor-search-c/02-empty-search.md

PURPOSE:
Explain step 2 of Find a substring in C using substring.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What makes a substring?

**Find a substring in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The characters must occur consecutively in the same order.

~~~c
    const char text[] = "hello, world";
    const char key[] = "or";
    const char *hit = strstr(text, key);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/substring/step-2.svg)

**Both letters are there. Why might the search fail?**

Slide a two-character window along the text. The letters have to match in order and next to each other. Matching one letter here and another further on won’t satisfy this search.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char key[] = "or";` in `substring.c`.
3. Compare or with ol in the text.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only or is consecutive.

[Original output for comparison](../../assets/illustrations/c-workshop/substring/output.svg) · [Video script 598](../../videos/scripts/meet-umicom/598-empty-search.md)

[Previous](01-part-name.md) · [Next · What does a successful search return?](03-name-offset.md)

<!-- The original description is retained with the earlier lesson below.

Check the search box for a useful answer before calling the string search function.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should an empty search do?

Islam starts to look up a visitor, then decides to go back. She presses Enter without typing anything. If we passed an empty string straight to `strstr`, every name would match. At this desk a blank answer means cancel.

## 1. Decide what counts as an answer

1. Save the two [answer files](00-practice.md) in the practice folder.
2. Ask the question and wait for a complete line.
3. Look past any spaces or tabs at the beginning. If you reach the end of the string, there's nothing to search for.
4. For this exercise, keep a nonblank search exactly as typed. A space can be part of a name.

![An empty answer and three spaces both cancel the search. Ali gives the program something to find.](../../assets/illustrations/visitor-search/empty-search-start.png)

## 2. Save `empty-search.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"

int main(void)
{
    char part[32];
    puts("Part of a name? Enter cancels.");
    enum Answer status = read_answer(stdin, part, sizeof part);
    if (status == END_OF_INPUT) {
        return 0;
    }
    if (status != COMPLETE) {
        puts("Use one complete line of up to 31 bytes.");
        return 1;
    }
    size_t start = strspn(part, " \t");
    if (part[start] == '\0') {
        puts("Search cancelled.");
        return 0;
    }
    puts(strstr("Islam Ali", part) ? "Found." : "No match.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra empty-search.c answer.c -o empty-search.exe
$LASTEXITCODE
```

If the status is zero, enter `.\empty-search.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra empty-search.c answer.c -o empty-search && ./empty-search
```

On the first run, press Enter at the question. On the second run, type `Ali` and press Enter.

![Pressing Enter cancels the first search. Ali succeeds on the second run.](../../assets/illustrations/visitor-search/empty-search-result.png)

## 4. Read the result

`strspn(part, " \t")` counts the spaces and tabs at the beginning. It leaves the original bytes alone. If the count points to `'\0'`, we've reached the end without seeing any other character.

The answer array holds 32 bytes. We're keeping one for the end of the string. The reader consumes the newline separately.

## 5. Try one change

Start again and press the space bar three times before Enter. Expect another cancellation. Try a space followed by `Ali`. That one space really does occur in `Islam Ali`. With two spaces before `Ali`, the answer changes.

[Previous](01-part-name.md) · [Next](03-name-offset.md) · [Course contents](index.md) · [Office conversation 598](../../videos/scripts/meet-umicom/598-empty-search.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare or with ol in the text.
-->
