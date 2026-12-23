<!--
Umicom Bits2Banking
File: content/start/visitor-review-c/01-copy-step.md

PURPOSE:
Explain step 1 of Set the limits of a GTK control using score_range.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What do the three numbers specify?

**Set the limits of a GTK control** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

A spin button lets you change a number with small steps. The first two arguments set the smallest and largest values. The third sets the step.

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *spin = gtk_spin_button_new_with_range(0, 100, 1);
    GtkWidget *label = gtk_label_new("");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_range/step-1.svg)

**Which argument makes the arrows move one unit at a time?**

Read the three values in order. The first two set the lower and upper limits. The third sets the step. The initial score is supplied in a separate call.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `GtkWidget *spin = gtk_spin_button_new_with_range(0, 100, 1);` in `score_range.c`.
3. Point to 0, 100 and 1 in the construction line. Predict the value one step above 72.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

One increment should display 73. The third argument controls the size of that change.

[Original window for comparison](../../assets/illustrations/c-workshop/score_range/output.svg) · [Video script 685](../../videos/scripts/meet-umicom/685-copy-step.md)

[Set up the program](00-practice.md) · [Next · Why is the number on top?](02-copy-delta.md)

<!-- The original description is retained with the earlier lesson below.

Connect two fixed choices to one displayed value.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose between one and two badges

Alison is at the desk. She'd like to see the number change before she places her order. Start with two possible answers and no files.

## 1. Find the current choice

1. Read the name at the top of the window in the drawing.
2. Look below the two buttons. That's where the program tells you the current number.
3. Predict what you'll see if you click **Choose two** twice.

![Alison has one copy. Keep one and Choose two are both available.](../../assets/illustrations/visitor-review/copy-step-start.png)

## 2. Save `copy-step.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

struct Counter {
    int value;
    GtkLabel *label;
    GtkWidget *more;
};

static void display(struct Counter *state)
{
    char line[64];
    g_snprintf(line, sizeof line, "Copies: %d", state->value);
    gtk_label_set_text(state->label, line);
}

static void change(GtkButton *button, gpointer data)
{
    struct Counter *state = data;
    state->value = GTK_WIDGET(button) == state->more ? 2 : 1;
    display(state);
}

static GtkWidget *build(void *data)
{
    struct Counter *state = data;
    GtkBox *column = new_column();
    add_reply(column, "Alison");
    GtkWidget *row = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(row), TRUE);
    GtkWidget *less = gtk_button_new_with_label("Keep one");
    state->more = gtk_button_new_with_label("Choose two");
    gtk_box_append(GTK_BOX(row), less);
    gtk_box_append(GTK_BOX(row), state->more);
    gtk_box_append(column, row);
    state->label = add_reply(column, "");
    display(state);
    g_signal_connect(less, "clicked", G_CALLBACK(change), state);
    g_signal_connect(state->more, "clicked", G_CALLBACK(change), state);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Counter state = {.value = 1};
    return show_panel("Badge quantity", build, &state);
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
gcc -std=c17 -Wall -Wextra copy-step.c panel.c -o copy-step.exe @flags
$LASTEXITCODE
```

Run `.\copy-step.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra copy-step.c panel.c -o copy-step $(pkg-config --cflags --libs gtk4) && ./copy-step
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click **Choose two** once. Wait until the label says `Copies: 2`. Click it again.

![The quantity stays at two when Choose two is clicked a second time.](../../assets/illustrations/visitor-review/copy-step-result.png)

## 4. Read the result

GTK calls `change` when you click either button. The function receives the button that sent the signal. If it is the one stored in `more`, the value becomes two. Otherwise it becomes one.

`display` prepares a line of text and gives it to the label. The variable holds the number even while the screen is being redrawn.

## 5. Try one change

Click **Keep one**. Close the window while two is selected and open it again. You'll see one because `main` sets the initial value each time. This example has no save operation.

[Previous](00-practice.md) · [Next](02-copy-delta.md) · [Course contents](index.md) · [Office conversation 685](../../videos/scripts/meet-umicom/685-copy-step.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Point to 0, 100 and 1 in the construction line. Predict the value one step above 72.
-->
