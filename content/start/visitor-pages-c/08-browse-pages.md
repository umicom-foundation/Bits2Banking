<!--
Umicom Bits2Banking
File: content/start/visitor-pages-c/08-browse-pages.md

PURPOSE:
Explain step 8 of Print part of an array using array_slice.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I print every item once?

**Print part of an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

Use adjacent, nonoverlapping slices.

~~~c
    if (count > width) count = width;
    for (size_t i = 0; i < count; ++i)
        printf("%zu %d\n", start + i, a[start + i]);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/array_slice/step-8.svg)

**Why is the last group shorter?**

Check how many values are left when the third call begins. The function limits each request to the remaining elements, so nothing has to be added to fill the group.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `for (size_t i = 0; i < count; ++i)` in `array_slice.c`.
3. Make three calls with starts 0, 3 and 6 and width 3.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The calls print three, three and one entries respectively.

[Original output for comparison](../../assets/illustrations/c-workshop/array_slice/output.svg) · [Video script 660](../../videos/scripts/meet-umicom/660-browse-pages.md)

[Previous](07-check-pages.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep one ordered group open while the reader chooses which page to see.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Browse suggestions with Next and Previous

You type a letter and five people match. Keep the same question on screen while you look at two names at a time. This program uses a separate practice file so you can leave the earlier four requests alone.

## 1. Prepare the seven requests

1. Save [pages.txt](00-practice.md#make-the-longer-list) in your working folder. Count seven names and seven quantities.
2. Type `A` when the program asks for the first letters. Allow two rows on each page.
3. Use `n` to go forward, `p` to go back and `q` to finish. Press Enter after each letter.
4. Compare the ticket numbers with the original file. You never type the page numbers.

![Page one holds Aisha and Ali Hassan. Page two holds Alina Noor and Alison. Page three holds Amir.](../../assets/illustrations/visitor-pages/browse-pages-start.png)

## 2. Save `browse-pages.c`

Keep `pager.c` and `pager.h` plus `prefix.c` and `prefix.h` plus `name_index.c` and `name_index.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "prefix.h"
#include "pager.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    struct NameIndex index = {0};
    index_names(&desk, &index);
    char text[32];
    puts("First letters?");
    if (read_answer(stdin, text, sizeof text) != COMPLETE || !text[strspn(text, " \t")]) {
        puts("Enter the beginning of a name.");
        return 1;
    }
    struct Range group = prefix_range(&desk, &index, text);
    struct Pager pages;
    begin_pages(&pages, group.end - group.first, 2);
    if (!page_rows(&pages)) {
        puts("No matching names.");
        return 0;
    }
    for (;;) {
        printf("Page %zu of %zu\n", page_number(&pages), page_total(&pages));
        for (size_t i = 0; i < page_rows(&pages); ++i) {
            size_t row = index.positions[group.first + pages.start + i];
            printf("Ticket %zu: %s\n", row + 1, desk.rows[row].name);
        }
        puts("Next (n), previous (p), quit (q)?");
        char key[2];
        enum Answer result = read_answer(stdin, key, sizeof key);
        if (result == END_OF_INPUT || (result == COMPLETE && key[0] == 'q')) {
            return 0;
        }
        if (result == IO_FAILURE) {
            puts("Input failed.");
            return 1;
        }
        if (result == COMPLETE && key[0] == 'n') {
            if (!next_page(&pages)) {
                puts("Already on the last page.");
            }
        } else if (result == COMPLETE && key[0] == 'p') {
            if (!previous_page(&pages)) {
                puts("Already on the first page.");
            }
        } else {
            puts("Use one letter: n, p or q.");
        }
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra browse-pages.c pager.c prefix.c name_index.c desk.c request.c answer.c copies.c -o browse-pages.exe
$LASTEXITCODE
```

If the status is zero, enter `.\browse-pages.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra browse-pages.c pager.c prefix.c name_index.c desk.c request.c answer.c copies.c -o browse-pages && ./browse-pages
```

Enter `A` and move forward twice. The illustration shows the end of the session if you then type `q`. Before quitting, try moving past the end. Use Previous to return to page two.

![The terminal excerpt shows the third page, ticket seven for Amir, and the command prompt where q ends the program.](../../assets/illustrations/visitor-pages/browse-pages-result.png)

## 4. Read the result

We keep the same `group` and `index` through the loop. The navigation functions only change the starting position. A refused move leaves the names available for another choice.

If a long command like `next` is rejected, the reader consumes the whole line. You can try the single letter `n` at the next question.

## 5. Try one change

Start a new session. Type `Al`. Check both pages and press `n` once too often. Try the word `previous`, then just `p`. Make sure the warning doesn't change the page and the single letter takes you back.

[Previous](07-check-pages.md) · [Course contents](index.md) · [Office conversation 660](../../videos/scripts/meet-umicom/660-browse-pages.md)

## Sketch the buttons before building a window

Ask for `A`. Try each command below in order. Make a note of which movements can change the page.

| What you do | Heading | Can go back | Can go forward |
| --- | --- | --- | --- |
| Start the search | Page 1 of 3 | No | Yes |
| Type `n` | Page 2 of 3 | Yes | Yes |
| Type `n` again | Page 3 of 3 | Yes | No |
| Type `p` | Page 2 of 3 | Yes | Yes |

Draw two rectangles marked Previous and Next. As you read each line, shade the button you can't use. Those are the same decisions the desktop program will make.

[Begin by telling two buttons apart](../visitor-controls-c/01-button-pair.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Make three calls with starts 0, 3 and 6 and width 3.
-->
