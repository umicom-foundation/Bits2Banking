<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/105/script.md

PURPOSE:
Record a practical demonstration of GtkApplication, buttons and signals in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 105 · GtkApplication, buttons and signals

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [GtkApplication, buttons and signals](../../../../../lessons/learning-c/complete-a-check-with-a-gtk4-button.md)

**Before recording** · Use `report_button.c`. Begin with the count at three, then cut to the one-click screen. Keep the zero-count view for the final comparison.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** How does pressing that button change a different part of the window?

**Sammy.** We start with three pending checks. Find the button named Complete one and the label just above it. The signal connection tells GTK which function to call and passes the label along.

## 0:22–0:58 · Click

*Frame the editor and the window together. Move the pointer from the code to the matching control. Allow about 15 seconds for the close-up.*

![GtkApplication, buttons and signals — worked example and result](screen.svg)

```c
g_signal_connect_object(button, "clicked",
    G_CALLBACK(complete_one), label, 0);
```

**Sammy.** Click once. Inside complete_one, find the check for zero. We have three, so reduce the stored count to two. Build the new message and pass it to the label. The window changes without restarting the application.

## 0:58–1:58 · Handler

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Click — clicked. Handler — complete_one. Refresh — 3 → 2](trace.svg)

**Sammy.** If I want to check the first click, where should I look immediately afterwards?

**Islam.** At the label. Two should be left and the button should still accept another click.

*Islam turns back to the example.*

**Islam.** Why does the button look different after the third click?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Refresh

**Sammy.** The count has reached zero. The handler disables the button. Trace the sensitivity check as the count changes from one to zero. The early return also protects the counter.

*Show [the final state](complete.svg) as @image1. Compare the inactive button with the first click.*

![No pending checks and a disabled Complete one button](complete.svg)

*Replay the first click. Hold on the result while Islam checks it against the example.*

```text
Pending checks: 2
Complete one
```

**Pause and practise** · Follow one click to a new label and then disable the button.

[Previous · 104](../104/script.md) · [C video guide](../index.md) · [Next · 106](../106/script.md)
