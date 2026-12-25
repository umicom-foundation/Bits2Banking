<!--
Umicom Bits2Banking
File: content/lessons/learning-c/open-a-first-gtk4-window.md

PURPOSE:
Open a GTK4 application window and display a fixed check count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write your first GTK4 window

The program in this lesson opens a window and displays the words
`Pending checks: 3`. You already know how to print those words in a terminal.
Here the output goes into a **label**, a part of the window that displays text.

## 1. Check the tools

Use the same practice folder and C compiler as in
[Set up the C tools](foundations/01-set-up-the-c-tools.md).
You also need the GTK4 development files and `pkg-config`, which tells the
compiler how to find GTK's headers and libraries.

On Windows, install the packages from the **MSYS2 UCRT64** terminal.

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gtk4 mingw-w64-ucrt-x86_64-pkgconf
```

Then return to PowerShell with `C:\msys64\ucrt64\bin` on your path, as
shown in the setup lesson. On Ubuntu 24.04, install the development files in
Bash.

```bash
sudo apt update
sudo apt install libgtk-4-dev pkg-config
```

In either shell, type `pkg-config --modversion gtk4`. A version beginning
with `4.` tells you that this shell can find GTK4. If it cannot, check the
toolchain and packages before entering the C code.

## 2. Open a new source file

If you have Visual Studio Code and its `code` command, type
`code first_window.c`. You can also create the file in any plain-text editor.

![PowerShell screenshot from the earlier example showing how the code command opens a file](../../assets/screenshots/c-average-open-command.png)

The first screenshot shows the command in the earlier average exercise.
You will use `first_window.c` in place of `average.c`.

![Visual Studio Code screenshot from the earlier example showing the open average.c tab](../../assets/screenshots/c-average-empty-editor.png)

Check the filename on your editor tab, type the program below, and save it.

## 3. Read the program from startup to the window

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/first_window.c
 *
 * PURPOSE:
 *   Open a GTK4 application window and display a fixed check count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>

static void open_report(GtkApplication *application, gpointer data)
{
    (void)data;

    GtkWidget *window = gtk_application_window_new(application);
    gtk_window_set_title(GTK_WINDOW(window), "Check report");
    gtk_window_set_default_size(GTK_WINDOW(window), 360, 140);

    GtkWidget *label = gtk_label_new("Pending checks: 3");
    gtk_label_set_xalign(GTK_LABEL(label), 0.0F);
    gtk_widget_set_margin_start(label, 20);
    gtk_widget_set_margin_end(label, 20);
    gtk_window_set_child(GTK_WINDOW(window), label);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char *argv[])
{
    GtkApplication *application = gtk_application_new(
        "org.umicom.Bits2Banking.FirstCheckWindow", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(application, "activate", G_CALLBACK(open_report), NULL);

    int result = g_application_run(G_APPLICATION(application), argc, argv);
    g_object_unref(application);
    return result;
}
```

`main` creates the application and connects its `activate` signal to
`open_report`. A **signal** announces that something has happened. The
function connected to it is called a **callback**. In this example, GTK
calls `open_report` when the application starts.

Inside `open_report`, create the window, set its title, and create the label.
`gtk_window_set_child` puts the label inside the window.
`gtk_window_present` asks GTK to show the window.

![Illustration showing main creating the application, activate opening the window, and the event loop waiting for input](../../assets/illustrations/learning-c/gtk4-application-flow.png)

The call to `g_application_run` stays active while the window can receive
events. Close the window to return to the terminal.

## 4. Compile and open the window

PowerShell:

```powershell
$libraryFlags = (pkg-config --cflags --libs gtk4) -split '\s+'
gcc -std=c23 -Wall -Wextra -Wpedantic first_window.c -o first_window.exe @libraryFlags
.\first_window.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic first_window.c $(pkg-config --cflags --libs gtk4) -o first_window
./first_window
```

![Window mock-up showing the Check report title and a Pending checks: 3 label](../../assets/illustrations/learning-c/gtk4-first-report-window.png)

Compare the title and label with the mock-up. Your desktop may draw the
title bar differently. If the compiler cannot find `gtk/gtk.h`, check the
GTK version command in the same shell. If the program cannot open a display,
run it from a terminal inside a desktop session.

## Which instruction changes the title?

Look at the window illustration again. The words across the top belong to the window. The message inside it belongs to a label.

1. Find `gtk_window_set_title`. Change only the quoted title to `"Pending checks"`.
2. Save, build and start the new executable. Compare the heading with the original illustration.
3. Close the window. Change the number in `gtk_label_new` to 2, build and run again.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>GTK4 · after the two edits</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">┌─ Pending checks ───────────────── × ┐
│                                     │
│   Pending checks: 2                 │
│                                     │
└─────────────────────────────────────┘</pre></figure>

The first edit changed the title. The second changed the label. Your desktop decides how the window border and title bar look.

### Try it yourself

Widen the window. Then compare `0.0F` and `1.0F` in the alignment call. What moves?

<details markdown="1">
<summary>Check your answer</summary>

The label text moves from the left to the right within the space given to the label. The title stays in the title bar. This is easiest to see when the window is much wider than the text.

</details>

## Exercise and explanation

Change only the label text to `Pending checks: 5`. Save, rebuild, and open the
window again. The label changes to five while the title stays `Check report`
because those strings are set by different calls.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
display the fixed pending count 3
```

**C:**

```c
gtk_label_set_text(label, "Pending checks: 3");
```

**Java:**

```java
int pending = 3;
```

**Umicom C:**

```c
int main(void) { print(3); return 0; }
```

**Python:**

```python
print('Pending checks: 3')
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $3, %eax
    ret
```

Result: 3 pending checks. The complete C program puts the value in a GTK4 window.

</details>

[Previous · Link records into a list](link-records-into-a-list.md) · [Course contents](index.md) · [Next · Change a report when a button is clicked](complete-a-check-with-a-gtk4-button.md)
