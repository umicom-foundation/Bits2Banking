<!--
Umicom Bits2Banking
File: content/start/first-workspace/08-visitor-window.md

PURPOSE:
Trace the GTK button signal to the callback that updates the label and disables the button.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build a welcome window in C

A button gives the user control over when something happens. The first time you open this window, the label says **Ready**. Click **Continue** to display **Hello, World!**.

First [check the GTK 4 libraries](07-prepare-gtk.md). Use a desktop with GTK 4 and GLib 2.74 or newer. Check with `pkg-config --modversion glib-2.0`.

## 1. Identify the two widgets

![The GTK window opens with the label Ready and a Continue button.](../../assets/illustrations/c-arguments/hello-wait.png)

*The window is waiting for input. The button is available.*

A **widget** is one part of a graphical interface. The label displays text. The button responds to a click. A vertical box arranges them one above the other.

## 2. Save hello_window.c

Open a new file in the same practice folder. Read the listing from `main` first. It connects the application’s `activate` signal to `open_window`. That function creates the window and connects the button’s `clicked` signal to `greet`. A function registered to run in response to an event is called a **callback**.

```c
#include <gtk/gtk.h>

static void greet(GtkButton *button, gpointer data)
{
    GtkLabel *message = GTK_LABEL(data);
    gtk_label_set_text(message, "Hello, World!");
    gtk_widget_set_sensitive(GTK_WIDGET(button), FALSE);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *window = gtk_application_window_new(app);
    GtkWidget *column = gtk_box_new(GTK_ORIENTATION_VERTICAL, 16);
    GtkWidget *message = gtk_label_new("Ready");
    GtkWidget *button = gtk_button_new_with_label("Continue");

    gtk_window_set_title(GTK_WINDOW(window), "GTK 4");
    gtk_window_set_default_size(GTK_WINDOW(window), 380, 210);
    gtk_widget_set_halign(column, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(column, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(column), message);
    gtk_box_append(GTK_BOX(column), button);
    gtk_window_set_child(GTK_WINDOW(window), column);

    /* The label and button share the window's lifetime. The callback
       can update this window without a global variable. */
    g_signal_connect(button, "clicked", G_CALLBACK(greet), message);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.HelloWindow", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
```

[Open hello_window.c](../../labs/native/arguments/hello_window.c)

### Follow the click through the source

Find this line in `open_window`.

```c
g_signal_connect(button, "clicked", G_CALLBACK(greet), message);
```

Read the four arguments from left to right.

| What to find | What it tells you |
| --- | --- |
| `button` | Which widget sends the signal? The button labelled **Continue**. |
| `"clicked"` | Which event are we waiting for? Activation of that button. |
| `G_CALLBACK(greet)` | Which function will GTK call? Find `greet` near the top of the file. |
| `message` | Which label will that function receive as `data`? The label that currently says **Ready**. |

Connecting the signal leaves the label alone. Follow `data` into `GTK_LABEL(data)` and then `gtk_label_set_text`. Predict what will happen when you click and whether you can click a second time.

## 3. Compile in PowerShell

Use the same window and default MSYS2 folder as in the library check. This example splits the options at spaces, so use it with the standard installation path without spaces. Run one line at a time.

```powershell
$options = pkg-config --cflags --libs gtk4
$LASTEXITCODE
```

Stop if PowerShell cannot start `pkg-config` or it reports an error. When its exit status is `0`, type `$options` to read the list. Look for both header and library options. If the list is empty, repeat [the library check](07-prepare-gtk.md).

```powershell
$flags = $options -split '\s+' | Where-Object { $_ }
gcc -std=c17 -Wall -Wextra .\hello_window.c -o .\hello_window.exe @flags
$LASTEXITCODE
```

`@flags` gives each option to GCC as a separate argument. If GCC ran, reported no errors and returned `0`, start the program.

```powershell
.\hello_window.exe
```

### Bash on Ubuntu 24.04 desktop

If you followed the Ubuntu route, use these commands instead. Run the second only if the first completes without errors.

```bash
gcc -std=c17 -Wall -Wextra hello_window.c -o hello_window $(pkg-config --cflags --libs gtk4)
./hello_window
```

## 4. Click Continue once

![The callback replaces Ready with Hello, World! and dims the Continue button.](../../assets/illustrations/c-arguments/hello-click.png)

*The same window now displays the greeting. The button is unavailable.*

1. Find `gtk_label_set_text` in `greet`. Check that the label changed to the text on that line.
2. Find `gtk_widget_set_sensitive`. The value `FALSE` makes the button unavailable. The window itself is still open.
3. Close the window and wait for the prompt. Run the same command again. The new label should say **Ready**.

If the greeting appears before you click, check which text you supplied to `gtk_label_new`. If the label stays at Ready after a click, check the signal name and the final argument to `g_signal_connect`. That argument tells the callback which label to update.

## If the window does not open

| What you see | What to check |
| --- | --- |
| `gtk/gtk.h: No such file or directory` | Return to [the library check](07-prepare-gtk.md). Confirm that the header options were passed to GCC. |
| `undefined reference` followed by GTK names | Include `--libs`. Keep the library options after the source file. |
| A missing DLL message | Run the program from the same PowerShell window where you checked UCRT64. |
| The terminal waits after launch | Look for **GTK 4** on the taskbar. A running window normally keeps the terminal busy. |


**Next exercise.** [Read three scores from the keyboard](../reading-input-c/index.md). You can do this in the terminal with the compiler you used for `hello.c`.

[Previous](07-prepare-gtk.md) · [C course](../../lessons/learning-c/index.md) · [Course contents](index.md) · [Video script 556](../../videos/scripts/meet-umicom/556-visitor-window.md)

<!-- The original description is retained with the earlier lesson below.

Connect the clicked signal to a visible change of state. Retain the earlier greeting in source for comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Build a welcome window in C

A button gives the user control over when something happens. The first time you open this window, the label says **Ready**. Click **Continue** to display **Hello, World!**.

First [check the GTK 4 libraries](07-prepare-gtk.md). Use a desktop with GTK 4 and GLib 2.74 or newer. Check with `pkg-config --modversion glib-2.0`.

## 1. Identify the two widgets

![The GTK window opens with the label Ready and a Continue button.](../../assets/illustrations/c-arguments/hello-wait.png)

*The window is waiting for input. The button is available.*

A **widget** is one part of a graphical interface. The label displays text. The button responds to a click. A vertical box arranges them one above the other.

## 2. Save hello_window.c

Open a new file in the same practice folder. Read the listing from `main` first. It connects the application’s `activate` signal to `open_window`. That function creates the window and connects the button’s `clicked` signal to `greet`. A function registered to run in response to an event is called a **callback**.

```c
#include <gtk/gtk.h>

static void greet(GtkButton *button, gpointer data)
{
    GtkLabel *message = GTK_LABEL(data);
    gtk_label_set_text(message, "Hello, World!");
    gtk_widget_set_sensitive(GTK_WIDGET(button), FALSE);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *window = gtk_application_window_new(app);
    GtkWidget *column = gtk_box_new(GTK_ORIENTATION_VERTICAL, 16);
    GtkWidget *message = gtk_label_new("Ready");
    GtkWidget *button = gtk_button_new_with_label("Continue");

    gtk_window_set_title(GTK_WINDOW(window), "GTK 4");
    gtk_window_set_default_size(GTK_WINDOW(window), 380, 210);
    gtk_widget_set_halign(column, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(column, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(column), message);
    gtk_box_append(GTK_BOX(column), button);
    gtk_window_set_child(GTK_WINDOW(window), column);

    /* The label and button share the window's lifetime. The callback
       can update this window without a global variable. */
    g_signal_connect(button, "clicked", G_CALLBACK(greet), message);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.HelloWindow", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
```

[Open hello_window.c](../../labs/native/arguments/hello_window.c)

## 3. Compile in PowerShell

Use the same window and default MSYS2 folder as in the library check. This example splits the options at spaces, so use it with the standard installation path without spaces. Run one line at a time.

```powershell
$options = pkg-config --cflags --libs gtk4
$LASTEXITCODE
```

Only continue if the answer is `0` and `$options` contains the library options.

```powershell
$flags = $options -split '\s+' | Where-Object { $_ }
gcc -std=c17 -Wall -Wextra .\hello_window.c -o .\hello_window.exe @flags
$LASTEXITCODE
```

`@flags` gives each option to GCC as a separate argument. When the last command prints `0`, enter the following.

```powershell
.\hello_window.exe
```

### Bash on Ubuntu 24.04 desktop

If you followed the Ubuntu route, use these commands instead. Run the second only if the first completes without errors.

```bash
gcc -std=c17 -Wall -Wextra hello_window.c -o hello_window $(pkg-config --cflags --libs gtk4)
./hello_window
```

## 4. Click Continue once

![The callback replaces Ready with Hello, World! and dims the Continue button.](../../assets/illustrations/c-arguments/hello-click.png)

*The same window now displays the greeting. The button is unavailable.*

1. Find `gtk_label_set_text` in `greet`. Check that the label changed to the text on that line.
2. Find `gtk_widget_set_sensitive`. The value `FALSE` makes the button unavailable. The window itself is still open.
3. Close the window and wait for the prompt. Run the same command again. The new label should say **Ready**.

If the greeting appears before you click, check which text you supplied to `gtk_label_new`. If the label stays at Ready after a click, check the signal name and the final argument to `g_signal_connect`. That argument tells the callback which label to update.

## If the window does not open

| What you see | What to check |
| --- | --- |
| `gtk/gtk.h: No such file or directory` | Return to [the library check](07-prepare-gtk.md). Confirm that the header options were passed to GCC. |
| `undefined reference` followed by GTK names | Include `--libs`. Keep the library options after the source file. |
| A missing DLL message | Run the program from the same PowerShell window where you checked UCRT64. |
| The terminal waits after launch | Look for **GTK 4** on the taskbar. A running window normally keeps the terminal busy. |


[Previous](07-prepare-gtk.md) · [C course](../../lessons/learning-c/index.md) · [Course contents](index.md) · [Video script 556](../../videos/scripts/meet-umicom/556-visitor-window.md)


-->
<!-- The original description is retained with the earlier lesson below.

Connect a GTK button to a label and distinguish application startup from a later click.


-->


<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Build a welcome window in C

What should happen when someone clicks **Continue**? At first the window will say **Hello, World!**. One click will change it to **Welcome, Sara!**. Sara is the example name written into the program.

This is an optional project after [the terminal greeting](05-build-run.md). You need a desktop and [GTK 4](07-prepare-gtk.md) with GLib 2.74 or newer. Use `pkg-config --modversion glib-2.0` to check the GLib version.

## 1. Look at the window before you type

![Editor extract beside the expected Visitor desk window showing Hello, World! and an active Continue button.](../../assets/illustrations/first-programs/visitor-before.png)

The label and button are two **widgets**. A widget is one piece of the interface. The program puts them in a vertical box, so the button sits below the label.

## 2. Save a new file

Open your practice folder in your editor. Create `welcome.c`. Copy all three functions into the same file and save it.

```c
#include <gtk/gtk.h>

static void greet(GtkButton *button, gpointer data)
{
    GtkLabel *message = GTK_LABEL(data);
    gtk_label_set_text(message, "Welcome, Sara!");
    gtk_widget_set_sensitive(GTK_WIDGET(button), FALSE);
}

static void open_desk(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *window = gtk_application_window_new(app);
    GtkWidget *column = gtk_box_new(GTK_ORIENTATION_VERTICAL, 16);
    GtkWidget *message = gtk_label_new("Hello, World!");
    GtkWidget *button = gtk_button_new_with_label("Continue");

    gtk_window_set_title(GTK_WINDOW(window), "Visitor desk");
    gtk_window_set_default_size(GTK_WINDOW(window), 380, 210);
    gtk_widget_set_halign(column, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(column, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(column), message);
    gtk_box_append(GTK_BOX(column), button);
    gtk_window_set_child(GTK_WINDOW(window), column);

    /* The label and button share the window's lifetime. The callback
       can update this window without a global variable. */
    g_signal_connect(button, "clicked", G_CALLBACK(greet), message);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.VisitorDesk", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_desk), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
```

Read from `main` at the bottom. It asks GTK to call `open_desk` when the application starts. In `open_desk`, find the line containing `"clicked"`. It tells GTK which function to call when a person presses the button. That function, `greet`, is known as a **callback**.

## 3. Compile in PowerShell

Use the same window and default MSYS2 folder as in the library check. This example splits the options at spaces, so use it with the standard installation path without spaces. Run one line at a time.

```powershell
$options = pkg-config --cflags --libs gtk4
$LASTEXITCODE
```

Only continue if the answer is `0` and `$options` contains the library options.

```powershell
$flags = $options -split '\s+' | Where-Object { $_ }
gcc -std=c17 -Wall -Wextra .\welcome.c -o .\welcome.exe @flags
$LASTEXITCODE
```

`@flags` gives each option to GCC as a separate argument. When the last command prints `0`, enter the following.

```powershell
.\welcome.exe
```

### Bash on Ubuntu 24.04 desktop

If you followed the Ubuntu route, use these commands instead. Run the second only if the first completes without errors.

```bash
gcc -std=c17 -Wall -Wextra welcome.c -o welcome $(pkg-config --cflags --libs gtk4)
./welcome
```

## 4. Click Continue once

![The greeting now says Welcome, Sara! and the Continue button is dimmed.](../../assets/illustrations/first-programs/visitor-after.png)

The first instruction in `greet` finds the label. The next one changes its text. The last one disables the button so the same greeting cannot be submitted twice. Close the window to return to the prompt.

**Try it.** Change the second greeting to `Welcome, Adam!`. Save the file, compile again and open the program. Should the name appear before you click? Check by clicking once.

## If the window does not open

| What you see | What to check |
| --- | --- |
| `gtk/gtk.h: No such file or directory` | Return to [the library check](07-prepare-gtk.md). Confirm that the header options were passed to GCC. |
| `undefined reference` followed by GTK names | Include `--libs`. Keep the library options after the source file. |
| A missing DLL message | Run the program from the same PowerShell window where you checked UCRT64. |
| The terminal waits after launch | Look for **Visitor desk** on the taskbar. A running window normally keeps the terminal busy. |

## Follow a single click from the button to the label

A window can stay open while your program waits for the next action. Follow one click in the original `welcome.c`.

1. Open the C file beside the running window. Find the line containing `"clicked"`. It tells GTK which function to call when the button is used.
2. Find that function in the same file. Point to the line that changes the label. Predict the exact words you'll see.
3. Find the call to `gtk_widget_set_sensitive`. Say which control will become unavailable.
4. Choose **Continue** once. Check both predictions. Leave the window open for a moment.

![Before the click the greeting says Hello, World! After the click it says Welcome, Sara! and Continue becomes unavailable.](../../assets/illustrations/first-programs/gtk-trace-click.png)

If you can still press Continue, check whether you opened `again.exe` from the earlier experiment. Close it and run the original `welcome.exe` from the folder where you compiled it.




-->


<!-- The two C chapters now use one calculation from input to file handling. Previous links are retained for comparison.
**A second use for the same idea.** In [the badge quantity window](../visitor-review-c/03-limit-buttons.md), a button becomes unavailable because the number has reached a limit. Before reading that program, sketch two buttons labelled One fewer and One more. If the quantity is five and five is the maximum, which one should still work?
-->


<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.


[Previous](07-prepare-gtk.md) · [Continue with C](../../lessons/learning-c/index.md) · [Course contents](index.md) · [Office conversation 556](../../videos/scripts/meet-umicom/556-visitor-window.md)

[Continue with keyboard input](../visitor-recovery-c/06-recover-pick.md)


-->


<!-- The two C chapters now use one calculation from input to file handling. Previous links are retained for comparison.
[Next project · Let the visitor type a name](../visitor-desk-c/18-name-desk.md) · [Learn the C building blocks first](../visitor-desk-c/index.md)
-->


<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.


## What should happen on a second click?

Open your original welcome program again. This time watch the button as well as the greeting.

| When you look | Message | Can you press Continue? |
| --- | --- | --- |
| The window opens | Hello, World! | Yes |
| After the first click | Welcome, Sara! | No |
| After you close the window and run the same program again | Hello, World! | Yes |

How can you tell which line of C controls the button?

1. Leave `welcome.c` alone. Save a copy called `again.c` in the same folder.
2. In the copy, find `gtk_widget_set_sensitive(GTK_WIDGET(button), FALSE);`. Change only `FALSE` to `TRUE`.
3. Repeat the compiler command from this lesson. Replace `welcome.c` with `again.c` and change the output name to `again.exe` in PowerShell or `again` in Bash. If the compiler reports an error, check the spelling and stop there.
4. Run `.\again.exe` in PowerShell or `./again` in Bash. Choose Continue twice. The second click writes the same greeting, so the words alone can't tell you whether the control was available. Compare the button with the original picture.




-->


<!-- The two C chapters now use one calculation from input to file handling. Previous links are retained for comparison.
When you've tried a text field, [make a button respond to what you type](../visitor-refresh-c/03-enable-clear.md). The same GTK function can turn a button back on when it has a job to do.
-->
