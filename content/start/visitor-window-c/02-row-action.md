<!--
Umicom Bits2Banking
File: content/start/visitor-window-c/02-row-action.md

PURPOSE:
Explain step 2 of Display a score in a GTK window using show_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is the window built?

**Display a score in a GTK window** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

GTK calls the connected function when the application is activated.

~~~c
        "org.umicom.Bits2Banking.ShowScore", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_score/step-2.svg)

**Does connecting the signal open the window straight away?**

Look at the order in main. We register a function and then run the application. When GTK delivers the activation signal, the registered function starts building the window.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);` in `show_score.c`.
3. Trace the connection to open\_window.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The callback creates the window.

[Original window for comparison](../../assets/illustrations/c-workshop/show_score/output.svg) · [Video script 622](../../videos/scripts/meet-umicom/622-row-action.md)

[Previous](01-visitor-list.md) · [Next · How is the window associated with the application?](03-row-details.md)

<!-- The original description is retained with the earlier lesson below.

Connect the row-activated signal and turn its zero-based index into a number on screen.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make the window reply when you choose a row

When Islam clicks the second name, we want the message below the list to say which row she opened. For now we won't show a ticket. We only need the row number in this particular window.

## 1. Trace the click

1. GTK tells the program when someone activates a row. This notification is called a **signal**.
2. Connect `row-activated` to a function called `opened`. A function called in response to an event is a **callback**.
3. Give the callback the label that should change. It will receive the list and the row from GTK.
4. Ask the row for its index. Add one before displaying it.

The shared setup enables activation with one click. Moving a keyboard highlight and opening a row can be separate actions.

![A click on Alina Noor activates the second row. The callback turns index 1 into the displayed number 2.](../../assets/illustrations/visitor-window/row-action-start.png)

## 2. Save `row-action.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

static void opened(GtkListBox *list, GtkListBoxRow *row, gpointer data)
{
    (void)list;
    int index = gtk_list_box_row_get_index(row);
    if (index < 0) {
        return;
    }
    char *message = g_strdup_printf("Opened row %u.", (unsigned)index + 1U);
    gtk_label_set_text(GTK_LABEL(data), message);
    g_free(message);
}

static GtkWidget *build(void *state)
{
    (void)state;
    GtkBox *column = new_column();
    GtkListBox *list = add_list(column);
    add_name(list, "Islam Ali");
    add_name(list, "Alina Noor");
    add_name(list, "Ali Hassan");
    GtkLabel *reply = add_reply(column, "Choose a name.");
    g_signal_connect(list, "row-activated", G_CALLBACK(opened), reply);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Open a row", build, NULL);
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
gcc -std=c17 -Wall -Wextra row-action.c panel.c -o row-action.exe @flags
$LASTEXITCODE
```

Run `.\row-action.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra row-action.c panel.c -o row-action $(pkg-config --cflags --libs gtk4) && ./row-action
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click Alina Noor once. Try another row. Use Tab to move focus to the list if necessary, move to a row with an arrow key and try Enter. Read the message after activation.

![The list has Alina Noor highlighted and the message below reads Opened row 2.](../../assets/illustrations/visitor-window/row-action-result.png)

## 4. Read the result

`g_signal_connect` stores the connection. When the signal arrives, `data` points to the label we passed in. `gtk_label_set_text` copies the message. We free the temporary string created by `g_strdup_printf` afterwards.

The row index is signed. Checking for a negative value first avoids turning an unavailable index into a large unsigned number.

## 5. Try one change

Click the last name and then the first. Expect `Opened row 3.` followed by `Opened row 1.` If the highlight moves but the label never changes, check the spelling of `row-activated` and the final argument to `g_signal_connect`.

[Previous](01-visitor-list.md) · [Next](03-row-details.md) · [Course contents](index.md) · [Office conversation 622](../../videos/scripts/meet-umicom/622-row-action.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the connection to open\_window.
-->
