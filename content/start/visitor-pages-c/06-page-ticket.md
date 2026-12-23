<!--
Umicom Bits2Banking
File: content/start/visitor-pages-c/06-page-ticket.md

PURPOSE:
Explain step 6 of Print part of an array using array_slice.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which limit wins?

**Print part of an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The smaller of the remaining length and the requested width determines the loop count.

~~~c
    size_t count = n - start;
    if (count > width) count = width;
    for (size_t i = 0; i < count; ++i)
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/array_slice/step-6.svg)

**What if there are more elements available than I asked for?**

Keep the smaller of the two counts. Availability keeps the read inside the array. The requested width tells us when the reader wants us to stop.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (count > width) count = width;` in `array_slice.c`.
3. Use start 1 and width 2.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The values are 500 and 10.

[Original output for comparison](../../assets/illustrations/c-workshop/array_slice/output.svg) · [Video script 658](../../videos/scripts/meet-umicom/658-page-ticket.md)

[Previous](05-restart-page.md) · [Next · How do we convert a local index to an array position?](07-check-pages.md)

<!-- The original description is retained with the earlier lesson below.

Combine the beginning of a prefix group, a page offset and a visible row to find the original request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Follow a page row back to a ticket

The first page of matches can start halfway through a directory. Let's look for `Al`. Aisha is in the directory, but she won't be in this group.

## 1. Find the first name on page two

1. The directory begins with Aisha at 0. Ali Hassan begins the group at 1.
2. The group has three names. Page one holds Ali Hassan and Alina Noor. The next page starts two places into the group.
3. Add the group start 1 and page start 2. That gives position 3 in the ordered directory.
4. Read the original position stored there. It's 5. Which ticket is that?

![The group starts at one, the second page starts two further on, and ordered position three points to original row five, ticket six.](../../assets/illustrations/visitor-pages/page-ticket-start.png)

## 2. Save `page-ticket.c`

Keep `pager.c` and `pager.h` plus `prefix.c` and `prefix.h` plus `name_index.c` and `name_index.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "prefix.h"
#include "pager.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
                 {"Ali Hassan", 4}, {"Aisha", 2}, {"Alison", 1}, {"Amir", 3}},
        .used = 7
    };
    struct NameIndex index = {0};
    index_names(&desk, &index);
    struct Range group = prefix_range(&desk, &index, "Al");
    struct Pager pages;
    begin_pages(&pages, group.end - group.first, 2);
    if (!next_page(&pages)) {
        puts("No second page.");
        return 0;
    }
    printf("Group starts at %zu\n", group.first);
    printf("Page begins %zu places later\n", pages.start);
    for (size_t i = 0; i < page_rows(&pages); ++i) {
        size_t position = group.first + pages.start + i;
        size_t row = index.positions[position];
        printf("Row %zu: ticket %zu, %s\n", i + 1, row + 1, desk.rows[row].name);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra page-ticket.c pager.c prefix.c name_index.c -o page-ticket.exe
$LASTEXITCODE
```

If the status is zero, enter `.\page-ticket.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra page-ticket.c pager.c prefix.c name_index.c -o page-ticket && ./page-ticket
```

Check the first two lines against your addition. Find Alison in the original array in the program. Counting from one, how far down is she?

![The group starts at one. Page two starts two places later and the first visible row belongs to Alison on ticket six.](../../assets/illustrations/visitor-pages/page-ticket-result.png)

## 4. Read the result

The three numbers have separate jobs. `group.first` skips earlier names in the directory. `pages.start` skips earlier matches. `i` chooses a row on this page. Only then do we follow the stored position to the original request.

## 5. Try one change

Change the text to `"A"`. Now the group begins at zero. Page two shows Alina Noor and Alison. Try `"Alin"` next. Expect the message about there being no second page.

[Previous](05-restart-page.md) · [Next](07-check-pages.md) · [Course contents](index.md) · [Office conversation 658](../../videos/scripts/meet-umicom/658-page-ticket.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use start 1 and width 2.
-->
