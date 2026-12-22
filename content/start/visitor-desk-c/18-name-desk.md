<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/18-name-desk.md

PURPOSE:
Teach read a text field in GTK 4 with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a text field in GTK 4

[C fundamentals and data structures](index.md) · Lesson 18 of 22

An entry lets you type a line of text. Connect its activate signal to a function that updates the result label when you press Enter.

## 1. Prepare the source

[Set up GTK 4](../first-workspace/07-prepare-gtk.md) with GLib 2.74 or newer. In PowerShell, use an installation path without spaces. Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save entry_text.c](../../labs/native/c-workshop/entry_text.c)

```c
#include <gtk/gtk.h>

static void display(GtkEntry *entry, gpointer data)
{
    const char *text = gtk_editable_get_text(GTK_EDITABLE(entry));
    gtk_label_set_text(GTK_LABEL(data), text);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *entry = gtk_entry_new();
    GtkWidget *label = gtk_label_new("Press Enter");
    gtk_box_append(GTK_BOX(box), entry);
    gtk_box_append(GTK_BOX(box), label);
    gtk_window_set_title(GTK_WINDOW(win), "Read a text field in GTK 4");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(entry, "activate", G_CALLBACK(display), label);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.EntryText", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. Type `HI!` in the window, press Enter and then close the window. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
pkg-config --modversion gtk4
$flags = (pkg-config --cflags --libs gtk4) -split '\s+'
gcc -std=c17 -Wall -Wextra -Wpedantic entry_text.c -o entry_text.exe @flags
.\entry_text.exe
$LASTEXITCODE
```

**Bash**

```bash
pkg-config --modversion gtk4
gcc -std=c17 -Wall -Wextra -Wpedantic entry_text.c -o entry_text $(pkg-config --cflags --libs gtk4)
./entry_text
echo $?
```

## 3. Follow the result

```text
HI!
HI!
```

![Expected window after pressing Enter for entry_text.c](../../assets/illustrations/c-workshop/entry_text/output.svg)

Type HI! in the entry and press Enter. The callback reads the widget text and the label copies it immediately.

## 4. Try one change

Replace HI! with BYE! without pressing Enter. Compare the two fields and then press Enter. Save any edits and compile again.

**Check your answer**

The label keeps HI! until the next activation. It then displays BYE!.

[Previous](17-desk-pair.md) · [Next · Check a decimal conversion](19-desk-count.md)

<!-- The original description is retained with the earlier lesson below.

Pass a form to a GTK callback, treat entry text as borrowed and give feedback for an empty name.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let the visitor type a name in GTK 4

Islam clicked **Continue** and the [first window](../first-workspace/08-visitor-window.md) greeted Sara. The program had never asked for Islam’s name. Let’s give the visitor a box to type in.

This optional project uses the same [GTK 4 setup](../first-workspace/07-prepare-gtk.md) and GLib 2.74 or later. Close the previous example and keep its source. Use invented names for practice.

## 1. Decide what should happen

If somebody clicks **Continue** without entering a name, the message should explain what to do. The window should stay open.

![A GTK window mock-up with a blank Name field, the Continue button and the message Please enter a name.](../../assets/illustrations/first-programs/desk-empty-form.png)

Try writing down the rule in everyday words before looking at the code.

```text
When Continue is clicked
    Read the name
    Ignore spaces at both ends
    If the name is empty, ask for a name
    Otherwise, welcome the visitor by name
```

## 2. Save a new file called name-desk.c

The `Form` record holds two widget addresses. Find the lines that create the entry and the label, then the line that connects the button to `welcome`.

```c
#include <gtk/gtk.h>

struct Form {
    GtkEntry *name;
    GtkLabel *message;
};

static void welcome(GtkButton *button, gpointer data)
{
    (void)button;
    struct Form *form = data;
    const char *text = gtk_editable_get_text(GTK_EDITABLE(form->name));

    /* GTK owns the input. Trim a copy so the visitor's entry stays intact. */
    char *name = g_strdup(text);
    g_strstrip(name);
    if (name[0] == '\0') {
        gtk_label_set_text(form->message, "Please enter a name.");
    } else {
        char *line = g_strdup_printf("Welcome, %s!", name);
        gtk_label_set_text(form->message, line);
        g_free(line);
    }
    g_free(name);
}

static void show_desk(GtkApplication *app, gpointer data)
{
    GtkWindow *existing = gtk_application_get_active_window(app);
    if (existing != NULL) {
        gtk_window_present(existing);
        return;
    }

    struct Form *form = data;
    GtkWidget *window = gtk_application_window_new(app);
    GtkWidget *column = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *button = gtk_button_new_with_label("Continue");
    GtkWidget *prompt = gtk_label_new_with_mnemonic("_Name");
    form->name = GTK_ENTRY(gtk_entry_new());
    form->message = GTK_LABEL(gtk_label_new("Enter your name."));
    gtk_label_set_mnemonic_widget(GTK_LABEL(prompt), GTK_WIDGET(form->name));
    gtk_entry_set_max_length(form->name, 24);
    gtk_label_set_wrap(form->message, TRUE);
    gtk_label_set_max_width_chars(form->message, 30);

    gtk_window_set_title(GTK_WINDOW(window), "Visitor desk");
    gtk_window_set_default_size(GTK_WINDOW(window), 400, 270);
    gtk_widget_set_halign(column, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(column, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(column), prompt);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(form->name));
    gtk_box_append(GTK_BOX(column), button);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(form->message));
    gtk_window_set_child(GTK_WINDOW(window), column);
    g_signal_connect(button, "clicked", G_CALLBACK(welcome), form);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv)
{
    /* One form belongs to this application run. Its fields refer to the
       widgets in the current window and are used only by that window. */
    struct Form form = {0};
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.NameDesk", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(show_desk), &form);
    int result = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return result;
}
```

## 3. Build from the practice folder

In the same PowerShell window you used to [check GTK](../first-workspace/07-prepare-gtk.md), get the options first. This uses the default installation path without spaces.

```powershell
$options = pkg-config --cflags --libs gtk4
$LASTEXITCODE
```

When you have the options and the status is zero, continue.

```powershell
$flags = $options -split '\s+' | Where-Object { $_ }
gcc -std=c17 -Wall -Wextra .\name-desk.c -o .\name-desk.exe @flags
$LASTEXITCODE
```

Run `.\name-desk.exe` only after a successful build. If you followed the Ubuntu 24.04 desktop setup, use Bash instead.

```bash
gcc -std=c17 -Wall -Wextra name-desk.c -o name-desk $(pkg-config --cflags --libs gtk4)
```

After a successful compile, enter `./name-desk`. If a header or library is missing, [check the tool locations](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

## 4. Try three clicks

1. Leave the box empty and click **Continue**. Expect `Please enter a name.`
2. Type `Islam` and click again. The greeting should change as shown below.
3. Replace the text with `Sara Ali`. Click once more. The space between the two words should be kept.

![The GTK form mock-up shows Islam in the Name field and Welcome, Islam! below the button.](../../assets/illustrations/first-programs/desk-filled-form.png)

## 5. Follow the callback

`gtk_editable_get_text` lets us read text that belongs to GTK. `g_strdup` makes a separate copy. Now `g_strstrip` can trim ordinary spaces and other ASCII whitespace at both ends without changing the box. The label takes its own copy of the result. We release the two temporary strings we created.

The button stays available so you can correct a mistake. The entry accepts up to 24 characters for this demonstration. This simple greeting does not identify a person or create an account.

**Who decides when the function runs?** In a terminal exercise, `main` can call a function directly. Here we give GTK the name of our function and GTK calls it when the button is clicked. This is an example of **inversion of control**. Try typing without clicking. The message still shows the result of the previous click.

[Previous](17-desk-pair.md) · [Next · Read a number and explain a mistake](19-desk-count.md) · [Course contents](index.md)

[Let Enter and Continue call the same function](../reading-input-c/15-desk-keys.md).

## Can you spot the old greeting?

Open the form again. Each time you stop, read the name field and the message underneath it separately.

1. Type `Islam` and choose Continue. The message should welcome Islam.
2. Select the name and type `Sara`. Keep your finger off Continue. The box now says Sara. The label still welcomes Islam.
3. Choose Continue. Now both refer to Sara.
4. Replace the name with three spaces and click Continue again. You should see `Please enter a name.` The program trimmed its copy of the spaces before deciding what to print.

The field describes what you're typing. The greeting describes what you last submitted. A short greeting makes the difference easy to see. Imagine a quantity on a visitor's request. Would you want the old quantity displayed beside a new name?

[Watch a search field change as you type](../visitor-window-c/04-query-change.md). Then [clear a previous quantity on the first edit](../visitor-window-c/06-choose-name.md). Compare the signal names in those listings with `clicked` in this one.

-->
