<!--
Umicom Bits2Banking
File: content/start/visitor-window-c/01-visitor-list.md

PURPOSE:
Explain step 1 of Display a score in a GTK window using show_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which object represents the application?

**Display a score in a GTK window** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The application coordinates startup and handles activation.

~~~c
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.ShowScore", G_APPLICATION_DEFAULT_FLAGS);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_score/step-1.svg)

**Is app the window that I see?**

Find the call in main. It creates the application first. We pass that application to another function which creates the visible window. The two objects have different jobs.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `GtkApplication *app = gtk_application_new(` in `show_score.c`.
3. Find its declaration in main.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The variable app holds the pointer.

[Original window for comparison](../../assets/illustrations/c-workshop/show_score/output.svg) · [Video script 621](../../videos/scripts/meet-umicom/621-visitor-list.md)

[Set up the program](00-practice.md) · [Next · When is the window built?](02-row-action.md)

<!-- The original description is retained with the earlier lesson below.

Create a small GTK list with one row per visitor and distinguish the list from its contents.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put the names in a window

In the [terminal example](../visitor-results-c/08-open-result.md) you typed the number beside a name. Let's put those names in a window so you can point at the one you want.

## 1. Identify the three parts of the window

1. Read the [GTK setup](00-practice.md) and save `panel.h` and `panel.c`. They take care of opening and closing the window.
2. Start with a box that arranges things from top to bottom. In the program it's called `column`.
3. Put a list in the box. A `GtkListBox` holds rows. Each call to `add_name` puts another label in that list.
4. Put a short message underneath. That's a different label, separate from the names.

In this example the message stays the same when you click. We'll connect that action next.

![A vertical column holds a scrollable list with three names and a message underneath it.](../../assets/illustrations/visitor-window/visitor-list-start.png)

## 2. Save `visitor-list.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

static GtkWidget *build(void *state)
{
    (void)state;
    GtkBox *column = new_column();
    GtkListBox *list = add_list(column);
    add_name(list, "Islam Ali");
    add_name(list, "Alina Noor");
    add_name(list, "Ali Hassan");
    add_reply(column, "Three results.");
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Visitors", build, NULL);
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
gcc -std=c17 -Wall -Wextra visitor-list.c panel.c -o visitor-list.exe @flags
$LASTEXITCODE
```

Run `.\visitor-list.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra visitor-list.c panel.c -o visitor-list $(pkg-config --cflags --libs gtk4) && ./visitor-list
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Wait for a window titled **Visitors**. Read the three rows in order. Click Alina Noor and look at the message underneath. Your desktop may use different colours or spacing.

![The Visitors window contains three names and the message Three results.](../../assets/illustrations/visitor-window/visitor-list-result.png)

## 4. Read the result

`show_panel` receives the name of the function that builds the controls. GTK asks for the window when the application activates. The helper calls `build` and places its returned column in the window.

The message is text we supplied. There is no connection between it and the number of rows yet.

## 5. Try one change

Add `add_name(list, "Sara");` just before `add_reply`. Recompile. How many names can you count? The message still says three. Change the message to `"Choose a name."` and try again.

[Previous](00-practice.md) · [Next](02-row-action.md) · [Course contents](index.md) · [Office conversation 621](../../videos/scripts/meet-umicom/621-visitor-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Find its declaration in main.
-->
