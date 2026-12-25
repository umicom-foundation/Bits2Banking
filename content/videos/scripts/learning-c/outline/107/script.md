<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/107/script.md

PURPOSE:
Record a practical demonstration of Qt for C programmers in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 107 · Qt for C programmers

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Qt for C programmers](../../../../../lessons/learning-c/workshops/qt-for-c.md)

**Before recording** · In the Qt lesson open `checks.h`, the C implementation and `window.cpp` together. Only the connection shown here belongs in the C++ window file.

## 0:00–0:22 · The question

*Sammy and Sara compare the lesson with the screen in the office. Use the left pane of @image1.*

**Sara.** If the calculation is in C, why does the window file end in cpp?

**Sammy.** Qt Widgets uses C++. Open the two source tabs side by side. The C function takes a pending count and returns the new one. The C++ file knows how to display it on a button.

## 0:22–0:58 · Qt signal

*Frame the editor and the window together. Move the pointer from the code to the matching control. Allow about 15 seconds for the close-up.*

![Qt for C programmers — worked example and result](screen.svg)

```cpp
QObject::connect(&button, &QPushButton::clicked,
    &button, [&]() {
        pending = complete_one(pending);
        refresh();
    });
```

**Sammy.** Click once. The connected function passes three across the language boundary. C returns two. Refresh changes the caption on the button itself. In the shared header, extern C tells the C++ compiler to use C linkage for that declaration.

## 0:58–1:40 · C function

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Qt signal — clicked. C function — complete_one(3). Qt button — Pending checks: 2](trace.svg)

**Sammy.** How could we check the calculation independently of the button?

**Sara.** Call complete_one from C with three, one and zero. I’d expect two, zero and zero.

*Sara turns back to the example.*

**Sara.** Where should I look if the count changes but the caption doesn’t?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Qt button

**Sammy.** Trace the call to refresh after the assignment. Check which value it formats and which button receives the text. When the count reaches zero, the button should become disabled.

*Hold on the result while Sara checks it against the example.*

```text
Pending checks: 2
```

**Pause and practise** · Connect a C function to a Qt Widgets button.

[Previous · 106](../106/script.md) · [C video guide](../index.md) · [Next · 108](../108/script.md)
