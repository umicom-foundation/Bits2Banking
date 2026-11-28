<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/learning-gtk4.md

PURPOSE:
Connect a GTK button to the count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Connect a GTK button to the count

A GTK window can contain text, buttons and other parts called widgets. Here the button records an exercise and the text label shows how many are complete.

![Drawing of the exercise counter before and after a click](../../../assets/diagrams/activity-counter-walkthrough.svg)

1. Read the starting label. It says `Completed exercises: 0`.
2. Press **Record one exercise** in the running example, or trace the press on the drawing.
3. GTK signals that the button was clicked. The program connects that signal to a function called `Completed`.

```text
g_signal_connect_object(button, "clicked", G_CALLBACK(Completed), window, 0);
```

4. The function asks the shared rule for a new count, then updates the label. Compare the right side of the drawing with the left.

The first click shows 1. One further click shows 2. A callback is simply a function that runs when an event happens. Look for this connection in `labs/native/framework-activity/window.c`.

## Build the window and try the button

Use PowerShell in the Windows checkout. You need the Framework SDK, CMake, Ninja, the UCRT64 C compiler, pkg-config and GTK4 development files. A separate build folder keeps the window exercise apart from the console build. Run the following lines in order.

```powershell
Set-Location "C:/umicom/Umicom-Bits2Banking"
$env:Path = "C:/umicom/installed/framework/bin;C:/msys64/ucrt64/bin;" + $env:Path
cmake -S labs/native/framework-activity -B build/learn-gtk-counter -G Ninja -DCMAKE_C_COMPILER=C:/msys64/ucrt64/bin/gcc.exe "-DCMAKE_PREFIX_PATH=C:/umicom/installed/framework;C:/msys64/ucrt64" -DBTB_ACTIVITY_GTK4=ON
cmake --build build/learn-gtk-counter --target btb-activity-window
& "./build/learn-gtk-counter/btb-activity-window.exe"
```

Look for the window titled Learning with Umicom Framework. Record two exercises, one click at a time. The label should show 0, then 1, then 2. Close the window and start it again. The count should start at 0 because this sample keeps the value in the window. If configuration cannot find gtk4, run pkg-config --modversion gtk4 in the same terminal and check your UCRT64 development installation.

[Open the browser edition](../../../courses/learning-gtk4/begin-here.html) · [Choose another written tutorial](index.md)
