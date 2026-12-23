<!--
Umicom Bits2Banking
File: content/start/visitor-book-c/04-book-step.md

PURPOSE:
Explain step 4 of Read back an array of scores using save_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a failed write skip the close?

**Read back an array of scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The break ends the loop and the next statement calls fclose. The result is checked before reopening.

~~~c
    }
    if (fclose(out) != 0 || !ok) return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_array/step-4.svg)

**Why is the close on the left of the condition?**

The left side is evaluated first. Even if an earlier write failed, the close is still attempted. Either a bad close or a recorded write failure ends this path.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `if (fclose(out) != 0 || !ok) return 1;` in `save_array.c`.
3. Follow the branch taken if fprintf returns a negative number.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The program closes the stream and returns failure before attempting a read.

[Original output for comparison](../../assets/illustrations/c-workshop/save_array/output.svg) · [Video script 856](../../videos/scripts/meet-umicom/856-book-step.md)

[Previous](03-book-heading.md) · [Next · When is the local variable safe to use?](05-book-load.md)

<!-- The original description is retained with the earlier lesson below.

Read two entries in turn from one open stream and watch the count advance.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where does the second receipt start?

Both Dana and Sam Lee have a name and a quantity. We don’t need to search the file for the word Sam. We need to know where the previous read stopped.

## 1. Move a paper marker

1. Place a marker under the count. The next line is 41.
2. Move it down three lines as you read the number, name and quantity. The next line now says 42.
3. Move down three more lines. You should be just above `END`.
4. Follow `draft.used` in the loop. Each successful call has added one new ticket.

![The next unread line advances from 41 to 42 and finally to END.](../../assets/illustrations/visitor-book/book-step-start.png)

## 2. Save `book-step.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_file.h"

int main(void)
{
    FILE *in = fopen("morning.txt", "rb");
    if (!in) {
        return 1;
    }
    struct Book draft = {0};
    unsigned count = 0;
    enum BookResult status = book_header(in, &count);
    for (unsigned i = 0; status == BOOK_OK && i < count; ++i) {
        status = book_entry(in, &draft);
        if (status == BOOK_OK) {
            const struct Ticket *row = &draft.entries[i];
            printf("Row %zu: %u %s x %d\n", draft.used,
                   row->number, row->name, row->copies);
        }
    }
    if (fclose(in) != 0 || status != BOOK_OK) {
        puts("Stop the preview");
        return 1;
    }
    puts("Still to read: the end marker");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra book-step.c book_file.c job_receipt.c slip_field.c -o book-step.exe
$LASTEXITCODE
```

If the status is zero, enter `.\book-step.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra book-step.c book_file.c job_receipt.c slip_field.c -o book-step && ./book-step
```

You should see one line for Dana and one for Sam Lee. The loop gives you a preview. It deliberately stops before inspecting the final marker.

![The two entries appear in order. The end marker is still to be checked.](../../assets/illustrations/visitor-book/book-step-result.png)

## 4. Read the result

Each call to `book_entry` reads from the current stream position. Opening the file again inside the loop would take you back to the heading. The space in Sam Lee remains in the name because the field ends at a line feed.

## 5. Try one change

Put the marker back just above 42. Imagine the second order number also said 41. Why should a saved book reject this even if the second name were Dana? A saved list needs one entry per order number.

[Previous](03-book-heading.md) · [Next](05-book-load.md) · [Course contents](index.md) · [Office conversation 856](../../videos/scripts/meet-umicom/856-book-step.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Follow the branch taken if fprintf returns a negative number.
-->
