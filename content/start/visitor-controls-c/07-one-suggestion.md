<!--
Umicom Bits2Banking
File: content/start/visitor-controls-c/07-one-suggestion.md

PURPOSE:
Explain step 7 of Move through an array with a button using step_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why fetch after moving the position?

**Move through an array with a button** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The label should reflect the new index as soon as the click finishes.

~~~c
    char line[32];
    g_snprintf(line, sizeof line, "%d", a[state->index]);
    gtk_label_set_text(GTK_LABEL(state->label), line);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/step_array/step-7.svg)

**Which instruction decides whether I see the old or the new number?**

Find the assignment to the index and the formatting call below it. The formatting call reads the updated position. Reversing those operations would display the previous selection.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_snprintf(line, sizeof line, "%d", a[state->index]);` in `step_array.c`.
3. Predict the third click from startup.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

It displays the first score, 72.

[Original window for comparison](../../assets/illustrations/c-workshop/step_array/output.svg) · [Video script 667](../../videos/scripts/meet-umicom/667-one-suggestion.md)

[Previous](06-page-search.md) · [Next · Can repeated clicks create extra labels?](08-paged-file.md)

<!-- The original description is retained with the earlier lesson below.

Check the complete result count before opening a single request from the search field.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Should Enter open the only name I can see?

There is one name on the last page. There can still be several answers to the question. We want Enter in the search field to open a request only when the whole search gives one answer.

## 1. Compare two ways of seeing Amir

1. Search for `A`. Move to page three. You should only see Amir.
2. Click inside the search box without changing its text. Press Enter. There are five matches altogether. The program should ask you to choose.
3. Add a lowercase `m` after the A. Now there is just one name across all the pages.
4. Press Enter in the field once more. This time you should see the quantity.

![On page three of three, A shows only Amir. Enter in the field asks the visitor to choose a name.](../../assets/illustrations/visitor-controls/one-suggestion-start.png)

## 2. Save `one-suggestion.c`

Keep `suggestions.c` and `suggestions.h` plus `page_bar.c` and `page_bar.h` plus `pager.c` and `pager.h` plus `panel.c` and `panel.h` plus `prefix.c` and `prefix.h` plus `name_index.c` and `name_index.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "suggestions.h"

static GtkWidget *with_enter(void *data)
{
    struct Suggestions *view = data;
    GtkWidget *column = build_suggestions(view);
    g_signal_connect(view->field, "activate", G_CALLBACK(open_only_match), view);
    return column;
}

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
                 {"Ali Hassan", 4}, {"Aisha", 2}, {"Alison", 1}, {"Amir", 3}},
        .used = 7
    };
    struct Suggestions view = {.desk = desk};
    return show_panel("One suggestion", with_enter, &view);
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
gcc -std=c17 -Wall -Wextra one-suggestion.c suggestions.c page_bar.c pager.c panel.c prefix.c name_index.c -o one-suggestion.exe @flags
$LASTEXITCODE
```

Run `.\one-suggestion.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra one-suggestion.c suggestions.c page_bar.c pager.c panel.c prefix.c name_index.c -o one-suggestion $(pkg-config --cflags --libs gtk4) && ./one-suggestion
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Follow the sequence in step 1. If Enter moves to a different page, check the keyboard focus. A page button can respond to the keyboard too. Place the cursor inside the text field first.

![The text Am gives one match in total. Enter selects Amir and reports ticket seven and three copies.](../../assets/illustrations/visitor-controls/one-suggestion-result.png)

## 4. Read the result

The field sends `activate` when you press Enter there. `open_only_match` checks `total`. If the total is one, the function selects the first row and uses the existing opening function. Opening a row yourself is still allowed when there are several matches.

Using `page_rows` for this decision would give the wrong answer on a short final page.

## 5. Try one change

Clear the field, type `Ax` and press Enter. There is no row to open. Now try `Alin`. Check that the selected request is Alina Noor, ticket 3.

[Previous](06-page-search.md) · [Next](08-paged-file.md) · [Course contents](index.md) · [Office conversation 667](../../videos/scripts/meet-umicom/667-one-suggestion.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Predict the third click from startup.
-->
