<!--
Umicom Bits2Banking
File: content/start/visitor-controls-c/06-page-search.md

PURPOSE:
Explain step 6 of Move through an array with a button using step_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we return to the start?

**Move through an array with a button** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The remainder after division by three is always below three for these nonnegative values.

~~~c
    size_t n = sizeof a / sizeof a[0];
    state->index = (state->index + 1) % n;
    char line[32];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/step_array/step-6.svg)

**Why does adding one sometimes give us zero?**

First add one to the last index. Now divide by the number of elements and keep the remainder. A whole multiple of the length leaves a remainder of zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `state->index = (state->index + 1) % n;` in `step_array.c`.
3. Calculate the new index after position 2.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Three divided by three leaves remainder zero.

[Original window for comparison](../../assets/illustrations/c-workshop/step_array/output.svg) · [Video script 666](../../videos/scripts/meet-umicom/666-page-search.md)

[Previous](05-page-question.md) · [Next · Why fetch after moving the position?](07-one-suggestion.md)

<!-- The original description is retained with the earlier lesson below.

Share one lookup between the labels on the page and the details shown when someone opens a row.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put the names, buttons and reply together

The page heading is correct. Now let's make sure the ticket number printed beside the name agrees with the one we open.

## 1. Keep one way to find the original request

1. Save [the suggestion files](00-practice.md#save-the-search-controls). In `suggestions.c` find the small function called `original`.
2. Follow its first call in `display`. The program needs the original row to write the visitor's name and ticket.
3. Follow the second call in `opened`. We need the very same row to get the quantity.
4. Type `Al` and open Ali Hassan. Before moving on, write down the ticket and quantity.

![The first page of Al shows Ali Hassan and Alina Noor. Opening Ali Hassan gives ticket four and four copies.](../../assets/illustrations/visitor-controls/page-search-start.png)

## 2. Save `page-search.c`

Keep `suggestions.c` and `suggestions.h` plus `page_bar.c` and `page_bar.h` plus `pager.c` and `pager.h` plus `panel.c` and `panel.h` plus `prefix.c` and `prefix.h` plus `name_index.c` and `name_index.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "suggestions.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
                 {"Ali Hassan", 4}, {"Aisha", 2}, {"Alison", 1}, {"Amir", 3}},
        .used = 7
    };
    struct Suggestions view = {.desk = desk};
    return show_panel("Paged search", build_suggestions, &view);
}
```

## 3. Compile and run

Use the [GTK 4 desktop setup](../first-workspace/07-prepare-gtk.md) with GLib 2.74 or newer. The PowerShell example uses the standard UCRT64 installation path without spaces. Check that `pkg-config` can find GTK before compiling.

**PowerShell**

```powershell
$options = pkg-config --cflags --libs gtk4
$LASTEXITCODE
```

Continue when you have the options and a zero status.

```powershell
$flags = $options -split '\s+' | Where-Object { $_ }
gcc -std=c17 -Wall -Wextra page-search.c suggestions.c page_bar.c pager.c panel.c prefix.c name_index.c -o page-search.exe @flags
$LASTEXITCODE
```

Run `.\page-search.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra page-search.c suggestions.c page_bar.c pager.c panel.c prefix.c name_index.c -o page-search $(pkg-config --cflags --libs gtk4) && ./page-search
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Move to the second page. Check for the instruction `Choose a name.` before opening Alison. Click her name. Compare both ticket numbers with the original list in `main`.

![Page two for Al shows Alison on ticket six. Opening the row gives one copy.](../../assets/illustrations/visitor-controls/page-search-result.png)

## 4. Read the result

The program you type is short because the work is divided among files. The prefix functions locate the group. The pager limits the rows. The display and opening functions use those results to read a request.

If the linker reports `undefined reference to build_suggestions`, check for `suggestions.c` in your command. Including the header lets C read the declaration. You still need the file containing the function.

## 5. Try one change

Type `A` and move to the second page. Open Alison again. She now appears in the second row. Does her ticket change? Compare her quantity both times.

[Previous](05-page-question.md) · [Next](07-one-suggestion.md) · [Course contents](index.md) · [Office conversation 666](../../videos/scripts/meet-umicom/666-page-search.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Calculate the new index after position 2.
-->
