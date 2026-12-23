<!--
Umicom Bits2Banking
File: content/start/reading-input-c/15-desk-keys.md

PURPOSE:
Explain step 15 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When can we safely store the number?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 15 of 16

The range has been checked and the loop condition ensures the index is below three. The conversion to int is safe for these values.

~~~c
        }
        scores[count] = (int)value;
        ++count;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-15.svg)

**What keeps the third answer inside the array?**

Before the third assignment the count is two. Store the value there, then increase the count. The next comparison ends the loop before another assignment can use position three.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `scores[count] = (int)value;` in `read_scores.c`.
3. Follow the last valid answer through the assignment and increment.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

33 is stored at index 2. The count becomes 3 and the input loop ends.

**Now the count is three. Why isn’t there a fourth question?**

At the top of the loop, three is no longer less than three. The program leaves the loop and the next part reads only the stored elements at positions zero through two.

~~~text
Before 33     count = 2       After 33     scores[2] = 33, count = 3
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 571](../../videos/scripts/meet-umicom/571-desk-keys.md)

[Previous](14-copies-left.md) · [Next · Why does the mean have a decimal part?](16-badge-preview.md)

<!-- The original description is retained with the earlier lesson below.

Use two correctly typed GTK callbacks to share one greeting operation.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make Enter and Continue do the same job

Islam typed her name and pressed Enter. The earlier form waited for a click. Can we let either action show the same greeting?

## 1. Find the event you need

Finish [the first editable GTK form](../visitor-desk-c/18-name-desk.md) before this project. A terminal sends bytes to standard input. A GTK text field keeps its own text. Pressing Enter while the field has focus can send an `activate` signal. A button can send `clicked`.

![The entry activate signal and the button clicked signal both call preview.](../../assets/illustrations/visitor-input/desk-keys-start.png)

## 2. Save `desk-keys.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <gtk/gtk.h>

struct Desk {
    GtkEntry *name;
    GtkLabel *reply;
};

static void preview(struct Desk *desk)
{
    /* Work on a copy. GTK owns the original text in the entry. */
    char *name = g_strdup(gtk_editable_get_text(GTK_EDITABLE(desk->name)));
    g_strstrip(name);
    if (*name == '\0') {
        gtk_label_set_text(desk->reply, "Please enter a name.");
        gtk_widget_grab_focus(GTK_WIDGET(desk->name));
    } else {
        char *line = g_strdup_printf("Welcome, %s!", name);
        gtk_label_set_text(desk->reply, line);
        g_free(line);
    }
    g_free(name);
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
    GtkWidget *button = gtk_button_new_with_label("Continue");
    desk->name = GTK_ENTRY(gtk_entry_new());
    desk->reply = GTK_LABEL(gtk_label_new("Enter your name."));
    gtk_entry_set_max_length(desk->name, 24);
    gtk_label_set_mnemonic_widget(GTK_LABEL(prompt), GTK_WIDGET(desk->name));
    gtk_label_set_wrap(desk->reply, TRUE);
    gtk_label_set_max_width_chars(desk->reply, 30);

    gtk_window_set_title(GTK_WINDOW(window), "Visitor desk");
    gtk_window_set_default_size(GTK_WINDOW(window), 400, 270);
    gtk_widget_set_halign(column, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(column, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(column), prompt);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(desk->name));
    gtk_box_append(GTK_BOX(column), button);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(desk->reply));
    gtk_window_set_child(GTK_WINDOW(window), column);

    /* Each signal has its own widget type and shares one decision. */
    g_signal_connect(desk->name, "activate", G_CALLBACK(by_key), desk);
    g_signal_connect(button, "clicked", G_CALLBACK(by_click), desk);
    gtk_window_present(GTK_WINDOW(window));
    gtk_widget_grab_focus(GTK_WIDGET(desk->name));
}

int main(int argc, char **argv)
{
    struct Desk desk = {0};
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.DeskKeys", G_APPLICATION_DEFAULT_FLAGS);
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
gcc -std=c17 -Wall -Wextra desk-keys.c -o desk-keys.exe @flags
$LASTEXITCODE
```

Run `.\desk-keys.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra desk-keys.c -o desk-keys $(pkg-config --cflags --libs gtk4) && ./desk-keys
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Type `Islam` into the box. Press Enter without clicking. Replace the name with `Sara Ali` and select **Continue**.

![The GTK Name field contains Islam and the label reads Welcome, Islam! after Enter.](../../assets/illustrations/visitor-input/desk-keys-result.png)

## 4. Read the result

The two callbacks receive different types of widget. Both pass the same desk address to `preview`. The program copies the text before trimming it because GTK owns the original string. Its function `g_strstrip` removes leading and trailing ASCII whitespace.

The `desk` record lives in `main` throughout `g_application_run`. This example keeps one active window. The pointers are used by the controls in that window. The name field is limited to 24 characters. The terminal exercises were measuring bytes.

## 5. Try one change

Try an empty box and then a box with several spaces. Expect the same reminder and focus in the name field. If Enter does nothing, check whether you can see the insertion point inside that field and compare the two signal connections.

[Previous](14-copies-left.md) · [Next](16-badge-preview.md) · [Course contents](index.md) · [Office conversation 571](../../videos/scripts/meet-umicom/571-desk-keys.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Follow the last valid answer through the assignment and increment.
-->
