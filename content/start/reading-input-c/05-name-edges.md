<!--
Umicom Bits2Banking
File: content/start/reading-input-c/05-name-edges.md

PURPOSE:
Explain step 5 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why give the reader a size?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 16

The size limits how much text can enter the array, including its terminating zero. This exercise assumes ordinary typed text.

~~~c
        if (fflush(stdout) != 0) return 1;
        if (!fgets(line, sizeof line, stdin)) {
            puts(ferror(stdin) ? "Read error" : "Incomplete input");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-5.svg)

**Can I type sixty-four digits in this array?**

Reserve one space for the zero byte first. That leaves sixty-three characters. This program also needs to see the newline in the same read. Leave one more space for it.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (!fgets(line, sizeof line, stdin)) {` in `read_scores.c`.
3. Count the maximum digits that leave room for both newline and terminator.
4. Check your count by adding one for Enter and one for the end of the string. The result should equal the size of the buffer.

## Check your reasoning

The 64 cells have room for 62 digits and both ending bytes. A score uses far fewer.

**If I type sixty-three digits and press Enter, where’s the newline?**

The read has room for 63 characters and the zero byte. The newline is still waiting in the input stream. This program detects its absence and stops.

~~~text
62 digits + 1 newline + 1 zero byte = 64
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 561](../../videos/scripts/meet-umicom/561-name-edges.md)

[Previous](04-greeting-line.md) · [Next · What if the input ends early?](06-short-field.md)

<!-- The original description is retained with the earlier lesson below.

Trim spaces and tabs at the edges of a line while preserving the original spelling inside it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the spaces that belong in a name

Sara copies a name from a list. A few spaces come with it. Islam wants the first letter to line up with the other badges. She also wants `Sara Ali` to remain two words.

## 1. Make the edges visible

For this exercise put square brackets on either side of the input when you display it. We’ll skip ordinary spaces and tabs at the ends. We won’t change punctuation, spelling or spacing inside the name.

![Brackets expose two spaces before Sara and two after Ali. The revised display keeps the space between the words.](../../assets/illustrations/visitor-input/name-edges-start.png)

## 2. Save `name-edges.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

static int padding(char ch)
{
    return ch == ' ' || ch == '\t';
}

int main(void)
{
    char name[64];
    puts("Paste or type a short name.");
    if (!fgets(name, sizeof name, stdin)) {
        return 1;
    }
    size_t end = strcspn(name, "\n");
    if (name[end] != '\n') {
        puts("Please supply one short line.");
        return 1;
    }
    name[end] = '\0';
    printf("Received: [%s]\n", name);

    size_t start = 0;
    while (start < end && padding(name[start])) {
        ++start;
    }
    while (end > start && padding(name[end - 1])) {
        --end;
    }
    name[end] = '\0';
    if (start == end) {
        puts("Please enter a name.");
        return 1;
    }
    printf("Badge: [%s]\n", name + start);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra name-edges.c -o name-edges.exe
$LASTEXITCODE
```

If the status is zero, enter `.\name-edges.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra name-edges.c -o name-edges && ./name-edges
```

Type two spaces, `Sara Ali`, then two more spaces. Press Enter. Compare the distance from each bracket to the nearest letter.

![Received shows two outside spaces at each edge. Badge shows Sara Ali with no outside spaces.](../../assets/illustrations/visitor-input/name-edges-result.png)

## 4. Read the result

`start` moves to the right while it sees padding. `end` marks the first position beyond the part we want. That is why the second loop inspects `end - 1`. The test `end > start` comes first so we do not step past the beginning on a blank line.

`name + start` gives the address of the first letter. The bytes before it still exist. The new end marker tells `printf` where to stop.

## 5. Try one change

Press Enter after three spaces. Both boundaries now meet and the reminder appears. Next type `Sara  Ali` with two spaces in the middle. Both should remain. Compare this with removing every space from the string.

[Previous](04-greeting-line.md) · [Next](06-short-field.md) · [Course contents](index.md) · [Office conversation 561](../../videos/scripts/meet-umicom/561-name-edges.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the maximum digits that leave room for both newline and terminator.

4. Compare your prediction with the relevant value or message.
-->
