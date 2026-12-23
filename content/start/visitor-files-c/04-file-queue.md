<!--
Umicom Bits2Banking
File: content/start/visitor-files-c/04-file-queue.md

PURPOSE:
Explain step 4 of Read a line of text from a file using text_fields.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How long can a complete line be?

**Read a line of text from a file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

Leave room for the newline and the terminating zero.

~~~c
             fseek(f, 0L, SEEK_SET) == 0;
    char text[16];
    while (ok && fgets(text, sizeof text, f)) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_fields/step-4.svg)

**How many places do the line endings use?**

For this exercise, reserve one array element for the newline read from the stream and another for the zero supplied by the reader. Both have to fit in the sixteen elements.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `char text[16];` in `text_fields.c`.
3. Subtract those two bytes from the capacity.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Fourteen text bytes can precede the newline.

[Original output for comparison](../../assets/illustrations/c-workshop/text_fields/output.svg) · [Video script 584](../../videos/scripts/meet-umicom/584-file-queue.md)

[Previous](03-first-pair.md) · [Next · Does the second read append to the first?](05-locate-answer.md)

<!-- The original description is retained with the earlier lesson below.

Use a bounded loop to distinguish the number of accepted requests from the number of badges.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read every request and count the badges

Two visitors sent a list. How many badges should we prepare? Counting names gives us the number of visitors in this example. We need to add their quantities to find the number of badges.

## 1. Keep two counts

Make two columns, `requests` and `badges`. Start both at zero. After reading Islam's request, add one to the first column and two to the second. What will each column show when we include Sara?

This desk accepts at most ten requests per list. Each can ask for one to five copies. The largest badge total is fifty.

![After Islam there is one request for two badges. After Sara there are two requests for five badges.](../../assets/illustrations/visitor-files/file-queue-start.png)

## 2. Save `file-queue.c`

Keep `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "request.h"

int main(void)
{
    FILE *list = fopen("visitors.txt", "r");
    if (!list) {
        perror("visitors.txt");
        return 1;
    }
    int requests = 0;
    int badges = 0;
    int failed = 0;
    for (;;) {
        struct Request row;
        enum RequestResult status = read_request(list, NULL, &row);
        if (status == NO_MORE) {
            break;
        }
        if (status != READY || requests == 10) {
            puts("Check the list. Use up to ten complete requests.");
            failed = 1;
            break;
        }
        ++requests;
        badges += row.copies;
        printf("%s / %d\n", row.name, row.copies);
    }
    if (fclose(list) != 0) {
        perror("Closing list");
        return 1;
    }
    if (!failed) {
        printf("Requests: %d\nBadges: %d\n", requests, badges);
    }
    return failed;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra file-queue.c request.c answer.c copies.c -o file-queue.exe
$LASTEXITCODE
```

If the status is zero, enter `.\file-queue.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra file-queue.c request.c answer.c copies.c -o file-queue && ./file-queue
```

Read the two names, then compare the last two lines with your columns.

![Two requests are displayed. The badge total is five.](../../assets/illustrations/visitor-files/file-queue-result.png)

## 4. Read the result

The loop has no fixed number of trips. Each time round it tries to read a pair. It leaves the loop at the end of the file, on a problem or when it finds an eleventh complete request. Even after ten requests, the extra read distinguishes a full list from an overfull one.

The program reuses `row`. It keeps both totals between reads. A row printed before a later error is a preview. The final totals appear only when the list is complete and the file closes successfully.

## 5. Try one change

Change Sara's quantity to `1` in a separate practice file and use its name in the listing. Expect two requests and three badges. Then try `0`. You should see a warning without final totals.

[Previous](03-first-pair.md) · [Next](05-locate-answer.md) · [Course contents](index.md) · [Office conversation 584](../../videos/scripts/meet-umicom/584-file-queue.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Subtract those two bytes from the capacity.
-->
