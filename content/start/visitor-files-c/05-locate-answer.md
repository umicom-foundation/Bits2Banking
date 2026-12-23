<!--
Umicom Bits2Banking
File: content/start/visitor-files-c/05-locate-answer.md

PURPOSE:
Explain step 5 of Read a line of text from a file using text_fields.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the second read append to the first?

**Read a line of text from a file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

Each read starts at the beginning of the same array.

~~~c
    char text[16];
    while (ok && fgets(text, sizeof text, f)) {
        char *end = strchr(text, '\n');
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_fields/step-5.svg)

**Do I have to clear the whole array between reads?**

Each successful call starts writing at the beginning of the same array and adds a new string terminator. Only read that new string on success. A failed call gives you no new line to process.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `while (ok && fgets(text, sizeof text, f)) {` in `text_fields.c`.
3. Sketch the array after each call.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The second read replaces HI! with BYE! and its ending bytes.

[Original output for comparison](../../assets/illustrations/c-workshop/text_fields/output.svg) · [Video script 585](../../videos/scripts/meet-umicom/585-locate-answer.md)

[Previous](04-file-queue.md) · [Next · What if the final newline is missing?](06-choose-list.md)

<!-- The original description is retained with the earlier lesson below.

Identify the expected name or quantity line when a pair cannot be read.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Point to the line that needs attention

“Check the list” isn't much help if you're the one trying to correct it. Let's tell Sara where to look.

## 1. Find the line number on paper

Open the [second practice file](00-practice.md), `morning list.txt`. Read it without correcting the last quantity yet.

1. The first request uses lines 1 and 2.
2. The next name is on line 3. If the quantity is missing or invalid, line 4 is where we'd expect it.
3. Move forward two lines only when a whole request has been accepted.

Our reader reports which field failed. It can't tell whether the writer omitted a line earlier, so we'll say which answer we expected.

![Sara is on line 3. The next line has 3x instead of a quantity.](../../assets/illustrations/visitor-files/locate-answer-start.png)

## 2. Save `locate-answer.c`

Keep `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "request.h"

int main(void)
{
    FILE *list = fopen("morning list.txt", "r");
    if (!list) {
        perror("morning list.txt");
        return 1;
    }
    int line = 1;
    int failed = 0;
    for (;;) {
        struct Request row;
        enum RequestResult status = read_request(list, NULL, &row);
        if (status == NO_MORE) {
            puts("Reached the end between requests.");
            break;
        }
        if (status == READ_ERROR) {
            puts("Could not read the file.");
        } else if (line > 20) {
            puts("The desk accepts up to ten requests.");
        } else if (status == BAD_NAME) {
            printf("Line %d: expected a name.\n", line);
        } else if (status == BAD_COUNT) {
            printf("Line %d: expected 1 to 5 copies.\n", line + 1);
        } else {
            printf("Lines %d and %d accepted.\n", line, line + 1);
            line += 2;
            continue;
        }
        failed = 1;
        break;
    }
    if (fclose(list) != 0) {
        perror("Closing list");
        return 1;
    }
    return failed;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra locate-answer.c request.c answer.c copies.c -o locate-answer.exe
$LASTEXITCODE
```

If the status is zero, enter `.\locate-answer.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra locate-answer.c request.c answer.c copies.c -o locate-answer && ./locate-answer
```

Use the example as written with `3x` on the fourth line. The error in the example file is deliberate.

![The first pair is accepted. Line 4 needs a quantity between 1 and 5.](../../assets/illustrations/visitor-files/locate-answer-result.png)

## 4. Read the result

After accepting lines 1 and 2, the program adds two to `line`. Sara's name passes, but the quantity fails. `line + 1` gives 4. A read error has a separate message because changing the number might do nothing to fix an unreadable file.

The program stops on the first problem. If the name were missing and we simply tried again, we might mistake a quantity for the next person's name.

## 5. Try one change

In a copy of the practice file replace `3x` with `3`. Point both filename strings at the copy. Look for `Lines 3 and 4 accepted.` followed by the end message. Keep the original with `3x` for the next lessons.

[Previous](04-file-queue.md) · [Next](06-choose-list.md) · [Course contents](index.md) · [Office conversation 585](../../videos/scripts/meet-umicom/585-locate-answer.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Sketch the array after each call.
-->
