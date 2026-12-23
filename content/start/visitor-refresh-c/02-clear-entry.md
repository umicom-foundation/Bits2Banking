<!--
Umicom Bits2Banking
File: content/start/visitor-refresh-c/02-clear-entry.md

PURPOSE:
Explain step 2 of Update a label in a GTK callback using refresh_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the result say Ready?

**Update a label in a GTK callback** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The label is initialised before any click.

~~~c
    GtkWidget *button = gtk_button_new_with_label("Show score");
    GtkWidget *label = gtk_label_new("Ready");
    gtk_box_append(GTK_BOX(box), button);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/refresh_score/step-2.svg)

**Why doesn’t the score appear straight away?**

The label starts with the text chosen in the window setup. The instruction that writes the score is inside a different function. That function waits for the button signal.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `GtkWidget *label = gtk_label_new("Ready");` in `refresh_score.c`.
3. Compare the two strings in the widget constructors.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Ready belongs to the separate label.

[Original window for comparison](../../assets/illustrations/c-workshop/refresh_score/output.svg) · [Video script 630](../../videos/scripts/meet-umicom/630-clear-entry.md)

[Previous](01-ask-button.md) · [Next · What controls the order of the widgets?](03-enable-clear.md)

<!-- The original description is retained with the earlier lesson below.

Pass an editable field to a button callback and follow the change back to the label.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Clear the search box with one click

Typing a name is easy. Deleting it letter by letter gets tiresome. Let's give the person at the keyboard a single button to clear the field.

## 1. Decide who changes what

1. Type `Noor` in the search field. The program should say `Text entered.`
2. Click `Clear`. The button will ask the field to hold an empty string, written `""` in C.
3. The field already has a function that notices edits. Let it change the reply. That way Backspace and Clear both leave the same message.

![The entry holds Noor and its label reports that text was entered.](../../assets/illustrations/visitor-refresh/clear-entry-start.png)

## 2. Save `clear-entry.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

static void cleared(GtkButton *button, gpointer data)
{
    (void)button;
    gtk_editable_set_text(GTK_EDITABLE(data), "");
}

static void edited(GtkEditable *field, gpointer data)
{
    const char *text = gtk_editable_get_text(field);
    gtk_label_set_text(GTK_LABEL(data), text[0] ? "Text entered." : "Field empty.");
}

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Clear");
    gtk_box_append(column, button);
    GtkEntry *field = add_query(column);
    GtkLabel *reply = add_reply(column, "Field empty.");
    g_signal_connect(button, "clicked", G_CALLBACK(cleared), field);
    g_signal_connect(field, "changed", G_CALLBACK(edited), reply);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Search field", build, NULL);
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
gcc -std=c17 -Wall -Wextra clear-entry.c panel.c -o clear-entry.exe @flags
$LASTEXITCODE
```

Run `.\clear-entry.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra clear-entry.c panel.c -o clear-entry $(pkg-config --cflags --libs gtk4) && ./clear-entry
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Type the four letters and click Clear. Type them again and remove them with Backspace. Pause after removing the first three letters. There is still an `N`. Remove it and read the reply again.

![After Clear the search entry is blank and the reply reads Field empty.](../../assets/illustrations/visitor-refresh/clear-entry-result.png)

## 4. Read the result

The same word `data` has two different jobs here. On the first connection it points to the entry. On the second it points to the reply. Read the last argument on each connection before you look at either function.

`text[0]` reads the first byte. In an empty C string that byte is zero. The pointer belongs to the field, so use the text now and get it again after the next edit.

## 5. Try one change

Type a single space. It looks empty but the program should say `Text entered.` A space is a character. Clear removes it too.

[Previous](01-ask-button.md) · [Next](03-enable-clear.md) · [Course contents](index.md) · [Office conversation 630](../../videos/scripts/meet-umicom/630-clear-entry.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare the two strings in the widget constructors.
-->
