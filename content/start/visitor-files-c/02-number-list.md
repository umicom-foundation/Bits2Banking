<!--
Umicom Bits2Banking
File: content/start/visitor-files-c/02-number-list.md

PURPOSE:
Explain step 2 of Read a line of text from a file using text_fields.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What separates two lines?

**Read a line of text from a file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

Each newline in the string ends one line of data.

~~~c
    if (!f) return 1;
    int ok = fputs("HI!\nBYE!\n", f) >= 0 &&
             fseek(f, 0L, SEEK_SET) == 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_fields/step-2.svg)

**Do the quotation marks or the final zero go into the file?**

The quotation marks delimit the literal in the source. The write stops before the string terminator. Each newline inside the literal is part of the text that gets written.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int ok = fputs("HI!\nBYE!\n", f) >= 0 &&` in `text_fields.c`.
3. Count the two separators.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The second one follows BYE!.

[Original output for comparison](../../assets/illustrations/c-workshop/text_fields/output.svg) · [Video script 582](../../videos/scripts/meet-umicom/582-number-list.md)

[Previous](01-open-list.md) · [Next · How can we read what we just wrote?](03-first-pair.md)

<!-- The original description is retained with the earlier lesson below.

Count complete lines and make an empty answer visible without losing its position.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# See the line that looks empty

Sara says there are four lines. The editor shows a cursor at the start of line five. Is there an extra answer in the file?

## 1. Look at the last Enter

Each Enter finishes one line. The cursor moves to the start of the next one. An extra empty answer needs another Enter.

1. Open `visitors.txt`. Read the four lines in order.
2. Point just after the final `3`. There should be one line ending there.
3. Close the editor without changing anything. We'll put brackets around each answer so even an empty one has a visible place.

![One Enter after 3 ends line four. Pressing Enter once more adds a fifth, empty line.](../../assets/illustrations/visitor-files/number-list-start.png)

## 2. Save `number-list.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"

int main(void)
{
    FILE *list = fopen("visitors.txt", "r");
    if (!list) {
        perror("visitors.txt");
        return 1;
    }
    char line[64];
    size_t number = 0;
    enum Answer status;
    while ((status = read_answer(list, line, sizeof line)) == COMPLETE) {
        ++number;
        printf("%zu [%s]\n", number, line);
    }
    if (status != END_OF_INPUT) {
        printf("Check line %zu or the input stream.\n", number + 1);
    }
    if (fclose(list) != 0) {
        perror("Closing list");
        return 1;
    }
    return status == END_OF_INPUT ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra number-list.c answer.c -o number-list.exe
$LASTEXITCODE
```

If the status is zero, enter `.\number-list.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra number-list.c answer.c -o number-list && ./number-list
```

After running, compare the line numbers with the list you made. The program writes the brackets itself.

![The program shows four bracketed lines. The fourth contains 3. There is no fifth answer.](../../assets/illustrations/visitor-files/number-list-result.png)

## 4. Read the result

Each trip through the loop starts with a read. A blank line is a complete line and prints as `[]`. When there's nothing left to read, the loop finishes. The final status tells us whether we reached a clean end.

This program shows up to 63 bytes per line. The badge reader will apply its own shorter limits when we use it.

## 5. Try one change

In a separate practice copy, leave a blank line between `2` and `Sara`. Point `fopen` and its error label at the copy. Expect `3 []` and `4 [Sara]`. Why might skipping a blank line be a problem if it was meant to contain a quantity?

[Previous](01-open-list.md) · [Next](03-first-pair.md) · [Course contents](index.md) · [Office conversation 582](../../videos/scripts/meet-umicom/582-number-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the two separators.
-->
