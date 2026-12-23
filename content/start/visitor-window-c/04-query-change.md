<!--
Umicom Bits2Banking
File: content/start/visitor-window-c/04-query-change.md

PURPOSE:
Explain step 4 of Display a score in a GTK window using show_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the label value originate?

**Display a score in a GTK window** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The score is an integer before it becomes text.

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    const int score = 72;
    char text[32];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_score/step-4.svg)

**If I change this integer, do I have to edit the label too?**

Trace the value forward. The formatting call reads the integer each time the window is created. Save, rebuild and start the new program to see the changed number.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `const int score = 72;` in `show_score.c`.
3. Change 72 to 73.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The next build shows 73.

[Original window for comparison](../../assets/illustrations/c-workshop/show_score/output.svg) · [Video script 624](../../videos/scripts/meet-umicom/624-query-change.md)

[Previous](03-row-details.md) · [Next · How do we display the integer?](05-live-results.md)

<!-- The original description is retained with the earlier lesson below.

Handle GtkEditable changes and give immediate feedback when text is entered or cleared.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the search field while someone types

Islam starts to type Ali. Before we bring back any names, let's check when the program actually sees the text. Do we have to click a button after every letter?

## 1. Watch the field

1. Add an entry, the GTK control where someone can type a line.
2. Connect its `changed` signal to a callback called `edited`.
3. Read the text inside the callback. Use it straight away.
4. If the box is empty, put the original question back.

Typing, pasting and deleting can all change the text. We care about what is in the box after an edit.

![The empty Find a name entry appears above the message Type part of a name.](../../assets/illustrations/visitor-window/query-change-start.png)

## 2. Save `query-change.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

static void edited(GtkEditable *input, gpointer data)
{
    const char *text = gtk_editable_get_text(input);
    GtkLabel *reply = GTK_LABEL(data);
    if (!text[0]) {
        gtk_label_set_text(reply, "Type part of a name.");
        return;
    }
    char *message = g_strdup_printf("Looking for [%s]", text);
    gtk_label_set_text(reply, message);
    g_free(message);
}

static GtkWidget *build(void *state)
{
    (void)state;
    GtkBox *column = new_column();
    GtkEntry *field = add_query(column);
    GtkLabel *reply = add_reply(column, "Type part of a name.");
    g_signal_connect(field, "changed", G_CALLBACK(edited), reply);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Search text", build, NULL);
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
gcc -std=c17 -Wall -Wextra query-change.c panel.c -o query-change.exe @flags
$LASTEXITCODE
```

Run `.\query-change.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra query-change.c panel.c -o query-change $(pkg-config --cflags --libs gtk4) && ./query-change
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Type `A`, then `l`, then `i`. Stop after each letter and read the reply. Use Backspace to remove the last letter. Select all the text in the field and clear it.

![The search entry contains Ali and the message reads Looking for Ali in brackets.](../../assets/illustrations/visitor-window/query-change-result.png)

## 4. Read the result

The text returned by `gtk_editable_get_text` belongs to the field. We don't free it or alter it. The callback uses it while preparing the reply. If we wanted to keep it after another edit, we'd make a copy.

This field is limited to 31 characters. That's a different unit from the 31 bytes available for a name in our file exercises. The plain English examples fit both.

## 5. Try one change

Paste `Ali Hassan` into the field. The whole name should appear between brackets. Try one space on its own. This first version shows the space. We'll decide how to handle a blank question when we start searching.

[Previous](03-row-details.md) · [Next](05-live-results.md) · [Course contents](index.md) · [Office conversation 624](../../videos/scripts/meet-umicom/624-query-change.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change 72 to 73.
-->
