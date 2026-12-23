<!--
Umicom Bits2Banking
File: content/start/visitor-window-c/06-choose-name.md

PURPOSE:
Explain step 6 of Display a score in a GTK window using show_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which widget shows the text?

**Display a score in a GTK window** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

A label displays the string passed to its constructor.

~~~c
    g_snprintf(text, sizeof text, "Score: %d", score);
    GtkWidget *label = gtk_label_new(text);
    gtk_box_append(GTK_BOX(box), label);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_score/step-6.svg)

**Will the label lose its text when the function returns?**

The character array belongs to this function. GTK takes a copy of the label text. Once the function returns the label can still display that copy.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `GtkWidget *label = gtk_label_new(text);` in `show_score.c`.
3. Change Score to Value in the format.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The window displays Value followed by the score.

[Original window for comparison](../../assets/illustrations/c-workshop/show_score/output.svg) · [Video script 626](../../videos/scripts/meet-umicom/626-choose-name.md)

[Previous](05-live-results.md) · [Next · Why do we need a box?](07-check-display.md)

<!-- The original description is retained with the earlier lesson below.

Combine an editable search with row activation while keeping the result positions and ticket details in step.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Clear an old choice as soon as the search changes

Open Alina Noor and her quantity appears. Now replace the question with Sara. If the screen still says ticket three, could you tell which visitor that reply belonged to?

## 1. Give each action one job

1. Save [the picker files](00-practice.md#pickerh). Read the short `build_picker` function at the end of `picker.c` first.
2. Follow the connection from `changed` to `edited`. This is where we clear the reply, rebuild the positions and replace the rows.
3. Follow `row-activated` to `opened`. Only this action should show a quantity.
4. Open [the position lookup](../visitor-results-c/00-practice.md#resultsh). It expects a row counted from one. The GTK callback receives an index counted from zero.

The program below supplies four requests. The two callbacks in `picker.c` will also work with the file we'll open in the final exercise.

![Ali brings back three rows. Opening Alina Noor shows ticket 3 and one copy.](../../assets/illustrations/visitor-window/choose-name-start.png)

## 2. Save `choose-name.c`

Keep `picker.c` and `picker.h` plus `panel.c` and `panel.h` plus `results.c` and `results.h` plus `match.c` and `match.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "picker.h"

int main(void)
{
    struct Picker page = {
        .desk = {
            .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
                     {"Ali Hassan", 4}},
            .used = 4
        }
    };
    return show_panel("Choose a visitor", build_picker, &page);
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
gcc -std=c17 -Wall -Wextra choose-name.c picker.c panel.c results.c match.c -o choose-name.exe @flags
$LASTEXITCODE
```

Run `.\choose-name.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra choose-name.c picker.c panel.c results.c match.c -o choose-name $(pkg-config --cflags --libs gtk4) && ./choose-name
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Type `Ali` and click Alina Noor. Read the reply. Select the contents of the field and change them to `Sara`. Keep your hands off the result row until you've read the new reply.

![The query Sara has one result. The reply says Choose a name and no longer shows Alina’s quantity.](../../assets/illustrations/visitor-window/choose-name-result.png)

## 4. Read the result

When the search changes the earlier reply is cleared even if the same number of rows will appear. The new label asks you to choose a name. After you open Sara it should show `Ticket 2 / copies 3`.

The shared picker builds labels and stores positions in the same order. If you rearrange the results, sort the positions before creating the labels so they stay together.

## 5. Try one change

Search for `Noor` and open the one result. Then replace it with `Sara`. Both questions produce exactly one row. The old quantity must still disappear between selections. Try a search with no results and then clear the field.

[Previous](05-live-results.md) · [Next](07-check-display.md) · [Course contents](index.md) · [Office conversation 626](../../videos/scripts/meet-umicom/626-choose-name.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change Score to Value in the format.
-->
