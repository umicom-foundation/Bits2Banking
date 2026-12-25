<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/qt-for-c.md

PURPOSE:
Practise C topics 107 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Call a C function from a Qt window

[C topic guide](outline.md) · Topics 107

In the GTK4 exercise you clicked a button to complete one check. Use the same task to see what changes when a Qt window calls a C function. The count must stop at zero.

Qt Widgets exposes a C++ interface. The counter in this example is a C function. A short C++ file creates the window and connects a click to the function. CMake compiles each file in its own language.

## Prepare the desktop tools

Use a desktop with a graphical session. Create a new folder named `qt-check`. You need C and C++ compilers, CMake, Ninja and the Qt 6 Widgets development files built for the same toolchain.

**Windows.** In an up-to-date MSYS2 UCRT64 terminal, install the missing packages. Review the package list when prompted.

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja mingw-w64-ucrt-x86_64-qt6-base
```

Then open PowerShell in `qt-check`. For the default installation, set the path in this window.

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc, g++, cmake, ninja
```

**Ubuntu 24.04.** In Bash, install the development packages if needed. Open the project folder in the same terminal.

```bash
sudo apt update
sudo apt install build-essential cmake ninja-build qt6-base-dev
```

## Save four files together

Use the filenames shown. Start with the shared declaration and C implementation. Then type the window and build files. A button can serve as a window by itself, so this exercise needs no separate layout.

### checks.h

```c
#ifndef CHECKS_H
#define CHECKS_H

#ifdef __cplusplus
extern "C" {
#endif

unsigned complete_one(unsigned pending);

#ifdef __cplusplus
}
#endif
#endif
```

[Open checks.h](../../../labs/native/c-outline/checks.h)

### checks.c

```c
#include "checks.h"

unsigned complete_one(unsigned pending)
{
    return pending == 0 ? 0 : pending - 1;
}
```

[Open checks.c](../../../labs/native/c-outline/checks.c)

### window.cpp

```cpp
#include "checks.h"
#include <QApplication>
#include <QPushButton>
#include <QString>

int main(int argc, char **argv)
{
    QApplication app(argc, argv);
    QPushButton button;
    button.setWindowTitle("Check report");
    button.resize(310, 90);
    unsigned pending = 3;
    auto refresh = [&button, &pending]() {
        button.setText(QString("Pending checks: %1").arg(pending));
        button.setEnabled(pending != 0);
    };
    refresh();
    QObject::connect(&button, &QPushButton::clicked, &button, [&]() {
        pending = complete_one(pending);
        refresh();
    });
    button.show();
    return app.exec();
}
```

### CMakeLists.txt

```cmake
cmake_minimum_required(VERSION 3.21)
project(CheckReport LANGUAGES C CXX)
find_package(Qt6 REQUIRED COMPONENTS Widgets)
add_executable(check_report checks.c window.cpp)
target_compile_features(check_report PRIVATE c_std_17 cxx_std_17)
target_link_libraries(check_report PRIVATE Qt6::Widgets)
```

## Build and open the window

In the folder containing `CMakeLists.txt` run these lines one at a time. Stop at the first error.

```text
cmake -S . -B build -G Ninja
cmake --build build
```

In PowerShell run `.\build\check_report.exe`. In Bash run `./build/check_report`. The terminal stays occupied while the window is open.

## Follow the result

1. Before the window appears, `refresh` displays 3 and enables the button. A Qt application then waits for events in `app.exec()`.
2. Click once. Qt emits its `clicked` signal. The connected function calls `complete_one` in C, stores the result, then refreshes the button.
3. Click twice more. At zero the button becomes disabled. Close the window to finish.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Qt Widgets · first and final states</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">┌─ Check report ──────────── × ┐
│     [ Pending checks: 3 ]    │
└──────────────────────────────┘
             ↓ three clicks
┌─ Check report ──────────── × ┐
│     [ Pending checks: 0 ]    │
└──────────────────────────────┘
          Button disabled</pre></figure>

The shared header uses `extern "C"` when the C++ compiler reads it. This lets the C++ caller find the name exported by the C file. The small functions inside `main` are C++ lambdas. They use the same button and counter while the event loop runs.

<figure style="margin:1.3em 0;background:#eef5fb;border:1px solid #b2c6d7;padding:1em;border-radius:10px"><figcaption style="color:#1a3448;font-weight:bold;text-align:left">Check report · window mock-up</figcaption><div style="display:flex;flex-wrap:wrap;gap:1.2em;justify-content:space-evenly"><div style="flex:1 1 220px;max-width:350px"><p style="color:#18324a;margin:.4rem 0;font-weight:600">After the first click</p><div style="background:#f6f6f6;border:1px solid #8496a5;border-radius:8px;overflow:hidden;box-shadow:0 3px 8px #193a5422"><div style="display:flex;justify-content:space-between;padding:.45rem .75rem;font-size:.9em;color:#16304a;background:#e8ebef;border-bottom:1px solid #cad3da"><strong>Check report</strong><span aria-hidden="true">−　□　×</span></div><div style="margin:8px;padding:1.25rem .2rem;border-radius:5px;border:1px solid #006b98;background:#e0f2ff;color:#103850;text-align:center">Pending checks: 2</div></div><p style="color:#24445a;font-size:.9em;margin:.4rem 0">The button accepts a click.</p></div><div style="flex:1 1 220px;max-width:350px"><p style="color:#18324a;margin:.4rem 0;font-weight:600">After the third click</p><div style="background:#f6f6f6;border:1px solid #8496a5;border-radius:8px;overflow:hidden;box-shadow:0 3px 8px #193a5422"><div style="display:flex;justify-content:space-between;padding:.45rem .75rem;font-size:.9em;color:#16304a;background:#e8ebef;border-bottom:1px solid #cad3da"><strong>Check report</strong><span aria-hidden="true">−　□　×</span></div><div style="margin:8px;padding:1.25rem .2rem;border-radius:5px;border:1px solid #bcc4cc;background:#ebedef;color:#575f66;text-align:center">Pending checks: 0</div></div><p style="color:#24445a;font-size:.9em;margin:.4rem 0">The button is disabled.</p></div></div></figure>

### If your result is different

If CMake cannot find Qt6, check that you installed the development package for your compiler. For a separate Qt installation supply its matching installation prefix with `-DCMAKE_PREFIX_PATH=...`. On Windows use the same PowerShell window at launch so it can find the Qt libraries.

## Practise

**1.** Set the initial count to 1. Do you need to change a second copy of the label?

<details markdown="1"><summary>Check your answer</summary>

<p>No. The initial display and every click use the same refresh function. One click now disables the button.</p>

</details>

**2.** What happens if the count starts at zero? Why keep the check in C?

<details markdown="1"><summary>Check your answer</summary>

<p>The first refresh disables the button. The C function also returns zero when called with zero, so another caller cannot make the unsigned counter wrap by subtracting from zero.</p>

</details>

[Previous · Walk through an array of structures](record-pointers.md) · [All 120 topics](outline.md) · [Learning C](../index.md)
