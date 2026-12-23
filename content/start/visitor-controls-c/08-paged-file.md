<!--
Umicom Bits2Banking
File: content/start/visitor-controls-c/08-paged-file.md

PURPOSE:
Explain step 8 of Move through an array with a button using step_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can repeated clicks create extra labels?

**Move through an array with a button** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The callback replaces the text of one label.

~~~c
    g_snprintf(line, sizeof line, "%d", a[state->index]);
    gtk_label_set_text(GTK_LABEL(state->label), line);
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/step_array/step-8.svg)

**Why does the window stay the same size as I keep clicking?**

The callback changes the contents of the existing label. It never appends another widget. In this example each result also occupies the same number of digits.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_label_set_text(GTK_LABEL(state->label), line);` in `step_array.c`.
3. Click six times from the original state.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Two complete cycles return to 72.

[Original window for comparison](../../assets/illustrations/c-workshop/step_array/output.svg) · [Video script 668](../../videos/scripts/meet-umicom/668-paged-file.md)

[Previous](07-one-suggestion.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare keyboard and window navigation on one checked file and diagnose a difference in the result order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open the same practice list in the terminal and GTK

Two colleagues open a visitor list. One uses the keyboard program and the other uses the window. They both search for `Al`. How can they tell that they are looking at the same requests?

## 1. Write down a result before opening the window

1. Check [pages.txt](../visitor-pages-c/00-practice.md#make-the-longer-list). Use the same folder for both programs.
2. Run [the terminal browser](../visitor-pages-c/08-browse-pages.md). Enter `Al` and press Enter. Type `n` and press Enter again. Write down the name and ticket on page two. Use `q` to finish.
3. Use the same capital A and lowercase l in the new window. Choose Next. Compare the ticket before you open it.
4. Choose Previous and check the first two names as well.

![The terminal browser for Al shows page two of two with ticket six for Alison.](../../assets/illustrations/visitor-controls/paged-file-start.png)

## 2. Save `paged-file.c`

Keep `suggestions.c` and `suggestions.h` plus `page_bar.c` and `page_bar.h` plus `pager.c` and `pager.h` plus `panel.c` and `panel.h` plus `prefix.c` and `prefix.h` plus `name_index.c` and `name_index.h` plus `refresh.c` and `refresh.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "suggestions.h"
#include "refresh.h"

static GtkWidget *build(void *data)
{
    struct Suggestions *view = data;
    GtkWidget *column = build_suggestions(view);
    g_signal_connect(view->field, "activate", G_CALLBACK(open_only_match), view);
    return column;
}

int main(void)
{
    struct Suggestions view = {0};
    if (!refresh_desk("pages.txt", &view.desk)) {
        fputs("Check pages.txt before opening the window.\n", stderr);
        return 1;
    }
    return show_panel("Visitor directory", build, &view);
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
gcc -std=c17 -Wall -Wextra paged-file.c suggestions.c page_bar.c pager.c panel.c prefix.c name_index.c refresh.c desk.c request.c answer.c copies.c -o paged-file.exe @flags
$LASTEXITCODE
```

Run `.\paged-file.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra paged-file.c suggestions.c page_bar.c pager.c panel.c prefix.c name_index.c refresh.c desk.c request.c answer.c copies.c -o paged-file $(pkg-config --cflags --libs gtk4) && ./paged-file
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

The file is checked before the window opens. If you see a message instead, read the first problem in the terminal. Check the current directory and the line number in the practice file. Reopen the program after saving your correction.

![The second page for Al contains Alison on ticket six, with one copy shown after clicking her row.](../../assets/illustrations/visitor-controls/paged-file-result.png)

## 4. Read the result

Both programs call the same prefix and paging functions. Only the window needs to check the file's UTF-8 before passing names to GTK. The practice data uses plain English letters so you can compare the answers directly.

If the first two tickets differ, check the file name, the spelling of the question and whether both programs were opened after the last edit. This window reads the file at startup.

## 5. Try one change

Close the window. In the practice copy change line 12 from `1` to `2`. Keep the final newline and open both programs again. The terminal should still show ticket 6. Open Alison's row in the window and look for two copies. Restore the original 1.

[Previous](07-one-suggestion.md) · [Course contents](index.md) · [Office conversation 668](../../videos/scripts/meet-umicom/668-paged-file.md)

## What changes when Alison requests another badge?

Read the quantities on the first three tickets in `pages.txt`. Write one number under each heading.

| Ticket | Copies | Running total |
| --- | ---: | ---: |
| Islam Ali | 2 | 2 |
| Sara | 3 | 5 |
| Alina Noor | 1 | 6 |

Continue the last column for the other four tickets. With Alison back at one, the final total is sixteen. When she needs two, it rises to seventeen. You still have seven requests.

[Write a small program for the first three slips](../visitor-counts-c/01-count-copies.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Click six times from the original state.
-->
