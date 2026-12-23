<!--
Umicom Bits2Banking
File: content/start/reading-input-c/16-badge-preview.md

PURPOSE:
Explain step 16 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the mean have a decimal part?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 16 of 16

The cast converts the sum before division. Without it, integer division would discard the remainder before printing.

~~~c
    for (size_t i = 0; i < count; ++i) sum += scores[i];
    printf("Mean: %.2f\n", (double)sum / count);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-16.svg)

**Could I put the conversion around the whole division?**

By then the two integers would already have been divided and the fraction lost. Convert the sum first. Division keeps the fraction and the format rounds the displayed result to two decimal places.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Mean: %.2f\n", (double)sum / count);` in `read_scores.c`.
3. Calculate 178 divided by 3. Compare it with the displayed value for the original scores.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The mean rounds to 59.33. The sum and the count were both integers.

**How can we check whether fifty-nine point three three is reasonable?**

Multiply fifty-nine by three. You get 177. There’s one left over from 178, so the exact answer is fifty-nine and one third. The display rounds it to two decimal places.

~~~text
72 + 73 + 33 = 178        178 / 3.0 ≈ 59.33
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 572](../../videos/scripts/meet-umicom/572-badge-preview.md)

[Previous](15-desk-keys.md) · [Review the results](17-compare-the-rule.md)

<!-- The original description is retained with the earlier lesson below.

Use the same quantity rule in a GTK form and clear any preview invalidated by an edit.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Retire a preview as soon as the answer changes

The desk shows a preview for two copies. Islam changes the number to three. If the old preview is still on the screen, which number should she trust?

## 1. Decide when a preview goes out of date

As soon as either field changes, replace the previous preview with `Check the details.` Show a fresh result only after Enter or a click on **Preview**. Keep [copies.h and copies.c](00-practice.md#save-the-quantity-rule) beside the new file.

![A GTK mock-up shows the name Islam, quantity 2x and the reminder Use a count from 1 to 5.](../../assets/illustrations/visitor-input/badge-preview-start.png)

## 2. Save `badge-preview.c`

Keep `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <gtk/gtk.h>
#include "copies.h"

struct Desk {
    GtkEntry *name;
    GtkEntry *count;
    GtkLabel *reply;
};

static void preview(struct Desk *desk)
{
    /* Work on a copy. GTK owns the original text in the entry. */
    char *name = g_strdup(gtk_editable_get_text(GTK_EDITABLE(desk->name)));
    g_strstrip(name);
    int copies;
    if (*name == '\0') {
        gtk_label_set_text(desk->reply, "Please enter a name.");
        gtk_widget_grab_focus(GTK_WIDGET(desk->name));
    } else if (!parse_copies(gtk_editable_get_text(GTK_EDITABLE(desk->count)),
                             &copies)) {
        gtk_label_set_text(desk->reply, "Use a count from 1 to 5.");
        gtk_widget_grab_focus(GTK_WIDGET(desk->count));
    } else {
        char *line = g_strdup_printf("%s | Copies: %d", name, copies);
        gtk_label_set_text(desk->reply, line);
        g_free(line);
    }
    g_free(name);
}

/* An old preview belongs to the previous input, so retire it on edit. */
static void edited(GtkEditable *input, gpointer data)
{
    (void)input;
    struct Desk *desk = data;
    gtk_label_set_text(desk->reply, "Check the details.");
}

static void by_key(GtkEntry *entry, gpointer data)
{
    (void)entry;
    preview(data);
}

static void by_click(GtkButton *button, gpointer data)
{
    (void)button;
    preview(data);
}

static void open_desk(GtkApplication *app, gpointer data)
{
    GtkWindow *existing = gtk_application_get_active_window(app);
    if (existing) {
        gtk_window_present(existing);
        return;
    }
    struct Desk *desk = data;
    GtkWidget *window = gtk_application_window_new(app);
    GtkWidget *column = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *prompt = gtk_label_new_with_mnemonic("_Name");
    GtkWidget *button = gtk_button_new_with_label("Preview");
    GtkWidget *quantity = gtk_label_new_with_mnemonic("_Copies");
    desk->count = GTK_ENTRY(gtk_entry_new());
    gtk_label_set_mnemonic_widget(GTK_LABEL(quantity), GTK_WIDGET(desk->count));
    desk->name = GTK_ENTRY(gtk_entry_new());
    desk->reply = GTK_LABEL(gtk_label_new("Check the details."));
    gtk_entry_set_max_length(desk->name, 24);
    gtk_label_set_mnemonic_widget(GTK_LABEL(prompt), GTK_WIDGET(desk->name));
    gtk_label_set_wrap(desk->reply, TRUE);
    gtk_label_set_max_width_chars(desk->reply, 30);

    gtk_window_set_title(GTK_WINDOW(window), "Visitor desk");
    gtk_window_set_default_size(GTK_WINDOW(window), 400, 360);
    gtk_widget_set_halign(column, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(column, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(column), prompt);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(desk->name));
    gtk_box_append(GTK_BOX(column), quantity);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(desk->count));
    gtk_box_append(GTK_BOX(column), button);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(desk->reply));
    gtk_window_set_child(GTK_WINDOW(window), column);

    /* Each signal has its own widget type and shares one decision. */
    g_signal_connect(desk->name, "activate", G_CALLBACK(by_key), desk);
    g_signal_connect(desk->count, "activate", G_CALLBACK(by_key), desk);
    g_signal_connect(desk->name, "changed", G_CALLBACK(edited), desk);
    g_signal_connect(desk->count, "changed", G_CALLBACK(edited), desk);
    g_signal_connect(button, "clicked", G_CALLBACK(by_click), desk);
    gtk_window_present(GTK_WINDOW(window));
    gtk_widget_grab_focus(GTK_WIDGET(desk->name));
}

int main(int argc, char **argv)
{
    struct Desk desk = {0};
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.DeskCopies", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_desk), &desk);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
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
gcc -std=c17 -Wall -Wextra badge-preview.c copies.c -o badge-preview.exe @flags
$LASTEXITCODE
```

Run `.\badge-preview.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra badge-preview.c copies.c -o badge-preview $(pkg-config --cflags --libs gtk4) && ./badge-preview
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Type `Islam` and `2x`. Press Enter. Replace `2x` with `3`. Before clicking anything, check that the reminder now reads `Check the details.` Select **Preview**.

![The GTK form shows Islam, a quantity of 3, and the result Islam | Copies: 3.](../../assets/illustrations/visitor-input/badge-preview-result.png)

## 4. Read the result

The form calls the same `parse_copies` function as the terminal. GTK supplies a string, so there is no `fgets` call in the window. The `changed` signal tells `edited` to clear the old reply. Only `preview` creates the final label. A failed check sends the insertion point back to the field that needs attention.

The name is trimmed. The count follows the stricter digit-only rule. Two fields on the same form can have different requirements. This exercise displays a preview. It neither prints nor stores a badge.

## 5. Try one change

Change only the name. Does the old result disappear? Then try `05`, `6` and `2x` in the count field. Compare the outcomes with [the command-line version](10-copy-count.md). Try both the button and Enter. If one behaves differently, inspect the signal connections before changing the shared rule.

[Previous](15-desk-keys.md) · [Next](17-compare-the-rule.md) · [Course contents](index.md) · [Office conversation 572](../../videos/scripts/meet-umicom/572-badge-preview.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Calculate 178 divided by 3. Compare it with the displayed value for the original scores.
-->
