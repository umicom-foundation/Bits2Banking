<!--
Umicom Bits2Banking
File: content/start/visitor-files-c/03-first-pair.md

PURPOSE:
Explain step 3 of Read a line of text from a file using text_fields.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can we read what we just wrote?

**Read a line of text from a file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

Position zero is the beginning of the temporary stream.

~~~c
    int ok = fputs("HI!\nBYE!\n", f) >= 0 &&
             fseek(f, 0L, SEEK_SET) == 0;
    char text[16];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_fields/step-3.svg)

**Why go back to the beginning if the file is already open?**

Writing left the position at the end of the data. A successful seek moves it back and lets us change from writing to reading on the same stream. Now the next read starts at H.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `fseek(f, 0L, SEEK_SET) == 0;` in `text_fields.c`.
3. Trace the first character after the seek.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first read starts with H.

[Original output for comparison](../../assets/illustrations/c-workshop/text_fields/output.svg) · [Video script 583](../../videos/scripts/meet-umicom/583-first-pair.md)

[Previous](02-number-list.md) · [Next · How long can a complete line be?](04-file-queue.md)

<!-- The original description is retained with the earlier lesson below.

Read the first pair from a file and identify the next unread line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read two lines as one request

If I ask you for the first visitor, would you give me just the first line? At this desk I also need the number of badges to prepare.

## 1. Put a mark beside the next answer

1. On a piece of paper write `Islam Ali`, `2`, `Sara` and `3` on separate lines.
2. Cover the last two lines. Read the name and quantity you can see.
3. Move your finger to the next name. The stream remembers a position too. The next read starts where the previous read finished.

We'll use the [two-line reader](../visitor-rows-c/00-practice.md#requestc) and then read one more line to see what's there.

![One call reads lines 1 and 2. A further single line read finds Sara on line 3.](../../assets/illustrations/visitor-files/first-pair-start.png)

## 2. Save `first-pair.c`

Keep `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"
#include "request.h"

int main(void)
{
    FILE *list = fopen("visitors.txt", "r");
    if (!list) {
        perror("visitors.txt");
        return 1;
    }
    struct Request first;
    enum RequestResult result = read_request(list, NULL, &first);
    int failed = 0;
    if (result == READY) {
        printf("First request: %s / %d\n", first.name, first.copies);
        char next[32];
        enum Answer status = read_answer(list, next, sizeof next);
        if (status == COMPLETE) {
            printf("Next line: [%s]\n", next);
        } else if (status == END_OF_INPUT) {
            puts("No further lines.");
        } else {
            puts("Could not read the next line.");
            failed = 1;
        }
    } else {
        puts("No complete first request. Check the first two lines.");
        failed = 1;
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
gcc -std=c17 -Wall -Wextra first-pair.c request.c answer.c copies.c -o first-pair.exe
$LASTEXITCODE
```

If the status is zero, enter `.\first-pair.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra first-pair.c request.c answer.c copies.c -o first-pair && ./first-pair
```

Use the original four-line file. Before running, write down what you expect after `Next line`.

![The first request contains Islam Ali and 2. The next line is Sara.](../../assets/illustrations/visitor-files/first-pair-result.png)

## 4. Read the result

The first argument to `read_request` is now `list`. Passing `NULL` as the second argument turns off the keyboard questions. The third argument tells the function where to put the finished request.

The extra call to `read_answer` is a demonstration. It takes Sara's name out of the sequence. A further call to `read_request` would start on her quantity. That's why the next lesson uses only pair reads inside its loop.

## 5. Try one change

Use a second file containing only the first two lines and change the filename in this listing. Expect `No further lines.` If you get brackets with no text, look for a second Enter after the quantity.

[Previous](02-number-list.md) · [Next](04-file-queue.md) · [Course contents](index.md) · [Office conversation 583](../../videos/scripts/meet-umicom/583-first-pair.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the first character after the seek.
-->
