# Introduction to GTK4

## Build a window from smaller parts

GTK4 is a toolkit for graphical interfaces. A widget is a part of that interface, such as a button, label or container. A label displays text; a button accepts an action; a box arranges child widgets; a window contains the page.

Our example has this hierarchy:

~~~text
Application
  Window: Learning with Umicom Framework
    Vertical box
      Label: Completed exercises: 0
      Button: Record one exercise
~~~

GTK handles the platform's window and input events. The application supplies callbacks: functions GTK calls when something happens. A button's clicked signal is one such event. This is event-driven programming; the program does not repeatedly ask whether the user pressed the button.

## Read the activation path

Open [window.c](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/framework-activity/window.c).

main creates a GtkApplication and connects its activate signal to Activate. g_application_run starts the event loop. An event loop waits for input and dispatches work to the connected callbacks. When the application exits, main releases its reference.

Activate constructs a window, its vertical box, a label and a button. It sets the title and margins, adds the label and button to the box, adds the box to the window, then presents the window. The order establishes ownership before the user can interact.

The activity state contains a count and a borrowed pointer to its label. g_object_set_data_full attaches the state to the window together with g_free as its cleanup function. When the window's object lifetime ends, that state is released. GTK containers own their child widgets; this example does not free the label by hand.

## Follow a click

Completed calls BtbActivityAdvance, the same function used by the console. It then formats either a new count or a readable Framework error and changes the label text. It does not duplicate the validation rule.

The callback temporarily retains the window with g_object_ref and releases it with g_object_unref. This keeps attached state alive while observable label notifications run. Such lifetime decisions matter when a larger application can close or rebuild a panel from another callback.

The example stores no files and makes no network requests. Closing and reopening its window starts a new count. Persistence would be a separate feature with an explicit storage contract.

## Check the GTK tools on Windows

For this window, use the installed GTK library. You can build the example without rebuilding GTK itself.

1. Complete [Windows setup](../../umicom/windows-development.md). Open **MSYS2 UCRT64** from the Start menu. This terminal uses a set of programs built for 64-bit Windows.
2. Type these commands, one line at a time.

~~~bash
echo "$MSYSTEM"
command -v gcc
pkg-config --modversion gtk4
~~~

The first line should print `UCRT64`. The compiler path should start with `/ucrt64/bin/`. The last command asks the package lookup tool for the installed GTK version. Look for a number starting with `4.`. If the library cannot be found, check the GTK installation before building the window.

### When a GTK source build stops at Meson

Meson prepares the build instructions for GTK itself. If the terminal prints `meson: command not found`, it stopped before compiling GTK. Check which program the terminal can find.

~~~bash
type -a meson
~~~

If another installation comes first, reopen **MSYS2 UCRT64** and check again. If there is no result, start from an [up-to-date MSYS2 installation](https://www.msys2.org/docs/updating/) and install the [UCRT64 Meson package](https://packages.msys2.org/package/mingw-w64-ucrt-x86_64-meson).

~~~bash
pacman -S --needed mingw-w64-ucrt-x86_64-meson
meson --version
~~~

A version number confirms that Meson starts. For the window below, switch back to PowerShell and use CMake.

### Check the library location

Meson asks a tool called `pkg-config` where to find the libraries used by a window. Cairo is the library that draws shapes and text. Use it to check that the tools and libraries come from the same installation.

1. Stay in the MSYS2 UCRT64 terminal. Run these commands in order.

~~~bash
pkg-config --modversion cairo
pkg-config --variable=pcfiledir cairo
pkg-config --variable=prefix cairo
~~~

2. The first line gives the version. The second gives the folder containing `cairo.pc`, a short text file with build settings. The third gives the base folder for this installation. For example, `C:/msys64/ucrt64/lib/pkgconfig` and `C:/msys64/ucrt64` agree. A path containing `mingw64` points to a different set of libraries.
3. From the UmicomGTK checkout, run `source tools/check-ucrt64.sh`. It checks the other required libraries too. If it reports an unexpected package, run `printenv PKG_CONFIG_PATH PKG_CONFIG_LIBDIR`. These variables can direct the tool to a second installation. Open a fresh UCRT64 shell and repeat the check before configuring the window.

## Enable the optional GTK target

Install the tools and SDK described in [Windows setup](../../umicom/windows-development.md). Reconfigure the existing lab with its graphical option enabled:

~~~powershell
Set-Location "C:\umicom\Umicom-Bits2Banking"
$env:Path = "C:\msys64\ucrt64\bin;$env:Path"
cmake -S ".\labs\native\framework-activity" -B ".\build\framework-activity" -G Ninja -DCMAKE_C_COMPILER=C:/msys64/ucrt64/bin/gcc.exe -DCMAKE_PREFIX_PATH="C:/umicom/installed/framework;C:/msys64/ucrt64" -DBUILD_TESTING=ON -DBTB_ACTIVITY_GTK4=ON
cmake --build ".\build\framework-activity" --parallel 2
ctest --test-dir ".\build\framework-activity" --output-on-failure --no-tests=error
& ".\build\framework-activity\btb-activity-window.exe"
~~~

CMake uses pkg-config to discover GTK's headers and libraries. This is dependency discovery, not a download. If GTK is not found, check pkg-config --modversion gtk4 and the UCRT64 installation before continuing.

## Check the actual interaction

1. Confirm that the new window displays a count of zero.
2. Activate Record one exercise once. Expect one.
3. Activate it twice more. Expect three.
4. Use the keyboard to focus and activate the button.
5. Close the window, then launch it again. Expect zero because persistence is not part of this example.

The six automated tests exercise the shared count contract. They do not perform these GUI steps. Record the GUI result separately instead of treating a passing console test as evidence for keyboard focus, rendering or window lifetime.

For the original toolkit explanation, see [GTK's getting-started guide](https://docs.gtk.org/gtk4/getting_started.html). The example here is an original Umicom teaching consumer.

**Question:** Should the button callback contain another copy of the counting rules?

**Answer:** No. Both front ends call the same checked function. A future correction then reaches both presentations, and the independent logic tests remain useful.

Return to [the development course contents](index.md) or explore [Umicom OS from Scratch](../../courses/umicom-os-from-scratch/index.html).

[Course contents](index.md)


## Continue this module

First application: one example from source to a window · Lesson 6 of 6.

[Previous: Umicom Framework Development](04-framework-development.md) · [Module complete: return to course contents](index.md)

[Next: Build only what changed](07-build-only-what-changed.md)
