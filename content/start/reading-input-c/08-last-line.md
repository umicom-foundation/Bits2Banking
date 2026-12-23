<!--
Umicom Bits2Banking
File: content/start/reading-input-c/08-last-line.md

PURPOSE:
Explain step 8 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why replace the newline with zero?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 16

A zero byte ends a C string. Replacing the newline leaves only the text before Enter for the conversion.

~~~c
        if (!newline) {
            puts("Long or unfinished line");
            return 1;
        }
        *newline = '\0';
        char *end;
        errno = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-8.svg)

**Does that put the digit zero after the two?**

The digit zero would change the number. Here we write the byte that ends a string. Follow the pointer to the old newline. The digits stay exactly where they were.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `*newline = '\0';` in `read_scores.c`.
3. Redraw the first four cells for 72 after this assignment.
4. Circle the first zero byte. Read only the characters to its left.

## Check your reasoning

For `72`, the first four cells now hold `'7'`, `'2'`, `'\0'` and `'\0'`. The first zero ends the string. The second was already there after the read.

**Why are there two zero bytes next to each other now?**

The reader already wrote a zero after the newline. We have just written a second zero one place earlier. Reading the string stops at that earlier one.

~~~text
Before     '7'  '2'  '\n'  '\0'      After     '7'  '2'  '\0'  '\0'
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 564](../../videos/scripts/meet-umicom/564-last-line.md)

[Previous](07-fresh-answer.md) · [Next · How does text become an integer?](09-two-answers.md)

<!-- The original description is retained with the earlier lesson below.

Compare an empty completed line, a final incomplete line and a read that returns no data.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Tell a blank line from the end of input

Islam leaves the desk name empty and presses Enter. Later she tries an empty list of names. Both look blank. Only the first supplied a line.

## 1. Make the difference repeatable

We’ll use three temporary streams so everyone can try the same inputs without learning different keyboard shortcuts for end of input. `tmpfile` opens a temporary file for reading and writing. Each sample has at most four bytes.

![An empty file contains no bytes. A blank line holds a newline. East without Enter ends after t.](../../assets/illustrations/visitor-input/last-line-start.png)

## 2. Save `last-line.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

static int describe(const char *sample)
{
    FILE *stream = tmpfile();
    if (!stream) {
        return 1;
    }
    if (fputs(sample, stream) == EOF || fseek(stream, 0, SEEK_SET) != 0) {
        fclose(stream);
        return 1;
    }

    char line[16];
    int failed = 0;
    if (!fgets(line, sizeof line, stream)) {
        if (ferror(stream)) {
            failed = 1;
        } else {
            puts("No line.");
        }
    } else if (line[0] == '\n') {
        puts("Blank line.");
    } else if (!strchr(line, '\n') && feof(stream)) {
        printf("Final text without Enter: %s\n", line);
    } else {
        puts("Other input.");
    }
    if (fclose(stream) != 0) {
        failed = 1;
    }
    return failed;
}

int main(void)
{
    if (describe("") || describe("\n") || describe("East")) {
        fputs("Could not complete the file exercise.\n", stderr);
        return 1;
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra last-line.c -o last-line.exe
$LASTEXITCODE
```

If the status is zero, enter `.\last-line.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra last-line.c -o last-line && ./last-line
```

Run the program without typing a reply. All three samples are inside `main`. You need permission to create temporary files.

![The three lines report No line, Blank line and Final text without Enter: East.](../../assets/illustrations/visitor-input/last-line-result.png)

## 4. Read the result

`fseek` returns to the start of each sample before reading. The program tries `fgets` first. It checks `ferror` if no line was returned. If text was returned, that text can still end without a newline. In this example the array is larger than every sample, so the read can encounter the end of the file.

`feof` reports a condition encountered by a previous read. It does not predict whether the next read will work. Our desk will require completed lines. A file viewer might choose to show the unfinished one.

## 5. Try one change

Change the third sample to `"East\n"`. Expect `Other input.` because this sample is a complete, nonempty line. If you see the file exercise error, check the permissions for temporary files on your computer. This program has no keyboard prompt.

[Previous](07-fresh-answer.md) · [Next](09-two-answers.md) · [Course contents](index.md) · [Office conversation 564](../../videos/scripts/meet-umicom/564-last-line.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Redraw the first four cells for 72 after this assignment.

~~~c
        }
        char *newline = strchr(line, '\n');
        if (!newline) {
~~~

2. Find `char *newline = strchr(line, '\n');` in `read_scores.c`.

The first two cells still contain digits. The third now ends the string.

4. Compare your prediction with the relevant value or message.
-->
