<!--
Umicom Bits2Banking
File: content/start/reading-input-c/04-greeting-line.md

PURPOSE:
Explain step 4 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does pressing Enter do?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 16

A terminal normally sends a line when you press Enter. For a short line fgets stores the newline as well as the text.

~~~c
        if (fflush(stdout) != 0) return 1;
        if (!fgets(line, sizeof line, stdin)) {
            puts(ferror(stdin) ? "Read error" : "Incomplete input");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-4.svg)

**I pressed two keys for the number. Why are there four cells?**

Follow the input in order. The first two characters are digits. Enter supplies a newline in this text stream. The reader adds one more byte, a zero that marks the end of the string.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (!fgets(line, sizeof line, stdin)) {` in `read_scores.c`.
3. Type 72 and press Enter. Draw the contents of the first four buffer cells.
4. Mark the two cells added after the digits. Which one came from pressing Enter?

## Check your reasoning

The characters are 7, 2, newline and the terminating zero.

**Are those two digits already the number seventy-two?**

At this stage each digit occupies a separate place in `line`. The program still has to call `strtol` to obtain the integer.

~~~text
Index          0       1       2       3
Character     '7'     '2'     '\n'    '\0'
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 560](../../videos/scripts/meet-umicom/560-greeting-line.md)

[Previous](03-badge-word.md) · [Next · Why give the reader a size?](05-name-edges.md)

<!-- The original description is retained with the earlier lesson below.

Locate a newline and replace it with a string terminator before formatting a greeting.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the punctuation beside the name

The program knows Islam’s name now. But when Sara adds an exclamation mark, it lands on the next line. Let’s find out which character moved it.

## 1. Read the broken greeting

Suppose `name` contains the letters `Islam` followed by a newline. The instruction `printf("Welcome, %s!\n", name);` prints all the characters inside the name before it reaches the exclamation mark.

![Printing the stored newline after Islam moves the punctuation to the line below.](../../assets/illustrations/visitor-input/greeting-line-start.png)

## 2. Save `greeting-line.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[64];
    puts("Name?");
    if (fgets(name, sizeof name, stdin) == NULL) {
        return 1;
    }
    size_t stop = strcspn(name, "\n");
    if (name[stop] != '\n') {
        puts("A complete short line is required.");
        return 1;
    }

    printf("Before: Welcome, %s!\n", name);
    name[stop] = '\0';
    printf("After: Welcome, %s!\n", name);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra greeting-line.c -o greeting-line.exe
$LASTEXITCODE
```

If the status is zero, enter `.\greeting-line.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra greeting-line.c -o greeting-line && ./greeting-line
```

Type `Islam` and press Enter. Compare the two greetings from the same run. Count the five letters of the name before you look at the diagram.

![The first greeting leaves the exclamation mark alone on the next line. The second keeps it beside Islam.](../../assets/illustrations/visitor-input/greeting-line-result.png)

## 4. Read the result

`strcspn(name, "\n")` counts the bytes before the first newline. If it finds no newline it returns the length of the string. The guard checks what is at that position.

The two symbols `'\n'` and `'\0'` do different jobs. A newline moves the output to the next line. A zero byte marks the end of the string for `%s`. Replacing the newline stops `%s` before the punctuation.

Two zero bytes can sit next to each other. The first one is enough.

## 5. Try one change

Type `Ali`. The program changes `name[3]`. Now try an empty line. The greeting has punctuation but no name. Decide what you would like the desk to say in that case.

[Previous](03-badge-word.md) · [Next](05-name-edges.md) · [Course contents](index.md) · [Office conversation 560](../../videos/scripts/meet-umicom/560-greeting-line.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Type 72 and press Enter. Draw the contents of the first four buffer cells.

4. Compare your prediction with the relevant value or message.
-->
