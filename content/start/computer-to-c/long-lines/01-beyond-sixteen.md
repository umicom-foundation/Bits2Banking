<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/01-beyond-sixteen.md

PURPOSE:
Identify which complete numbered titles fit a 64-byte array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the limit of a fixed array

**Can a valid course title be too long for the reader?**

## 1. Inspect the four titles

Open `wide-reference.txt`. Its four lines come from lessons 10, 11, 82 and 93. The lesson number, punctuation and spaces count towards the length. The 64-byte array needs one place for the terminating zero.

![Reserve space for the terminator. Text limit      63 bytes](../../../assets/illustrations/c-workshop/score-series/wide-text-01-trace.svg)

## 2. Read `title-limit.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [wide-reference.txt](../../../labs/native/score-series/wide-reference.txt)

Save [title-limit.c](../../../labs/native/score-series/title-limit.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include <string.h>

int main(void)
{
    FILE *in = fopen("wide-reference.txt", "rb");
    if (!in)
        return 2;
    char text[64];
    size_t number = 0;
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            fclose(in);
            return 2;
        }
        ++number;
        if (state == LINE_OK)
            printf("Line %zu fits %zu bytes\n", number, strlen(text));
        else
            printf("Line %zu rejected\n", number);
    }
    return fclose(in) ? 2 : 0;
}
```

The reader accepts up to 63 text bytes. On longer input it consumes the rest of the line and reports `LINE_BAD`. This status can also mean invalid data. Here the supplied text is ordinary ASCII, so length explains the two rejections. Notice how the loop still reaches lesson 82.

### Using `bounded.c`

The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer.

## 3. Build and check the result

Choose one terminal in the folder containing `title-limit.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-limit.c bounded.c -o title-limit.exe
.\title-limit.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-limit.c bounded.c -o title-limit
./title-limit
echo $?
```

**Expected result**

![Read past a rejection. Line 3 fits 63 bytes](../../../assets/illustrations/c-workshop/score-series/wide-text-01-result.svg)

The first and third entries fit. The second and fourth need more room. Status zero means the inspection reached the end normally.

**Try it yourself.** Change `char text[64]` to `char text[80]` and compile again. Look at the counts for lines 2 and 4. Which title now uses the last available byte for its terminator?

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](00-files.md) · [Episode 517](../../../videos/scripts/meet-umicom/517-beyond-sixteen.md) · [Next](02-one-byte-forward.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Measure a whole line before deciding how much of it to compare.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a change beyond the first sixteen characters

The new caption is East entrance lobby. The printer has put a capital L in Lobby. Why did the program from episode 516 ask you to check the line instead?

## 1. Draw a mark after position sixteen

Write `8,East entrance lobby` on paper. Count the 8 and the comma. Put a vertical mark just after the space before lobby. Change the next letter on a second copy. Does anything to the left of the mark change?

![The first sixteen positions agree. The next letter is l on one copy and L on the other.](../../../assets/illustrations/office-video/proofs-beyond-sixteen-desk.png)

## 2. Save `beyond-sixteen.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char original[] = "8,East entrance lobby";
    const char copy[] = "8,East entrance Lobby";
    printf("Length  %zu\n", strlen(original));
    printf("First 16  %s\n",
           strncmp(original, copy, 16) == 0 ? "Same" : "Different");
    printf("Whole line  %s\n",
           strcmp(original, copy) == 0 ? "Same" : "Different");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra beyond-sixteen.c -o beyond-sixteen.exe
.\beyond-sixteen.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra beyond-sixteen.c -o beyond-sixteen
./beyond-sixteen
```

## 4. Check the result

Compare your terminal with this example.

```text
Length  21
First 16  Same
Whole line  Different
```

Each string fits in its own array. `strlen` counts bytes before the terminating zero. `strncmp` compares at most the requested number of bytes. The short reader in episode 516 rejects a long row so that a partial match cannot pass for a complete one.

![Twenty-one bytes in the string. Only the full comparison spots the change.](../../../assets/illustrations/office-video/proofs-beyond-sixteen-result.png)

## 5. Try one change

Change 16 to 17 in the comparison and in its label. You should see two differences reported for the same pair of lines.

[Previous](00-files.md) · [Next](02-one-byte-forward.md) · [Course contents](index.md) · [Office conversation 517](../../../videos/scripts/meet-umicom/517-beyond-sixteen.md)

-->
