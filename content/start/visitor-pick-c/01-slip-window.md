<!--
Umicom Bits2Banking
File: content/start/visitor-pick-c/01-slip-window.md

PURPOSE:
Explain step 1 of Select a position in GTK using select_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are the scores in quotes?

**Select a position in GTK** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

Each string supplies a label. The final null pointer marks the end of the list.

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    const char *items[] = {"72", "73", "33", NULL};
    GtkWidget *menu = gtk_drop_down_new_from_strings(items);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/select_index/step-1.svg)

**Is the last entry in the array another choice?**

The last entry is a null pointer. It marks the end of the list supplied to GTK. The earlier entries are pointers to the text that appears in the menu.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `const char *items[] = {"72", "73", "33", NULL};` in `select_index.c`.
3. Count the labels before NULL. Open the list and compare the order.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

There are three choices. NULL does not appear as a fourth option.

[Original window for comparison](../../assets/illustrations/c-workshop/select_index/output.svg) · [Video script 709](../../videos/scripts/meet-umicom/709-slip-window.md)

[Set up the program](00-practice.md) · [Next · How do the strings become choices?](02-selected-slip.md)

<!-- The original description is retained with the earlier lesson below.

Show two fixed ticket labels and allow one selection at a time.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Give each request a line in the window

Imagine you are taking the call with the visitor window already open. You can see Sam Lee twice. Which part of the window helps you make the choice?

## 1. Find the number before the name

1. Set up [the GTK examples](00-practice.md). Keep `panel.c` and `panel.h` in your folder.
2. In the drawing find ticket 5. Look at the number on the far right. You're expecting three copies.
3. Put your finger beside the line you'd click.

![Two lines show Sam Lee with tickets two and five. The second line says Copies 3.](../../assets/illustrations/visitor-pick/slip-window-start.png)

## 2. Save `slip-window.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
    add_reply(column, "Sam Lee");
    GtkListBox *box = add_list(column);
    gtk_list_box_set_selection_mode(box, GTK_SELECTION_SINGLE);
    add_name(box, "Ticket 2   Sam Lee   Copies 1");
    add_name(box, "Ticket 5   Sam Lee   Copies 3");
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Visitor requests", build, NULL);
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
gcc -std=c17 -Wall -Wextra slip-window.c panel.c -o slip-window.exe @flags
$LASTEXITCODE
```

Run `.\slip-window.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra slip-window.c panel.c -o slip-window $(pkg-config --cflags --libs gtk4) && ./slip-window
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click the second line. Then click the first line. Watch what happens to the earlier highlight.

![Ticket five is highlighted. Ticket two stays visible without a highlight.](../../assets/illustrations/visitor-pick/slip-window-result.png)

## 4. Read the result

`add_list` creates a GTK list box. Each `add_name` call puts another line in it. The list is set to `GTK_SELECTION_SINGLE`, so at most one row can be selected at a time.

The highlight is the only feedback so far. The two labels are already in the C program. We haven't asked it to read the visitor file.

## 5. Try one change

Select ticket 2 and then ticket 5. Count the highlighted rows. Close the window and reopen it. Nothing has been saved.

[Previous](00-practice.md) · [Next](02-selected-slip.md) · [Course contents](index.md) · [Office conversation 709](../../videos/scripts/meet-umicom/709-slip-window.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the labels before NULL. Open the list and compare the order.
-->
