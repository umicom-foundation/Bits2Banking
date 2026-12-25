<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/073/script.md

PURPOSE:
Record a practical demonstration of Scope, lifetime and storage classes in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 073 · Scope, lifetime and storage classes

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Scope, lifetime and storage classes](../../../../../lessons/learning-c/workshops/scope-and-lifetime.md)

**Before recording** · Open `report_count.h`, `counts.c` and `show_counts.c` in separate tabs. Build both C files together, then trace the two calls to record_one.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Adam reads it aloud. Use the left pane of @image1.*

**Adam.** Both variables start at zero. Why does only one remember the first call?

**Sammy.** Read these declarations inside record_one. Each time we enter the function, the automatic local starts again at zero. The static counter has storage for the lifetime of the program.

## 0:22–0:58 · Call one

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Scope, lifetime and storage classes — worked example and result](screen.svg)

```c
auto unsigned local = 0;
static unsigned calls = 0;
++local;
++calls;
++records;
```

**Sammy.** Both local names are visible only inside their block. Now open the header. Its extern declaration refers to records defined once in another file. The register storage class we saw earlier still gives an automatic local lifetime.

## 0:58–1:40 · Call two

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Call one — 1 and 1. Call two — 1 and 2. Shared count — records = 2](trace.svg)

**Sammy.** Can main use the name calls directly because it lives for the whole program?

**Adam.** No. Its lifetime is long, but the name is local to the function.

*Adam turns back to the example.*

**Adam.** If we call record_one a third time, what should we write down?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Shared count

**Sammy.** Local is one again. Calls and records both reach three. Restart the whole program and compare that with making another call in the same run.

*Hold on the result while Adam checks it against the example.*

```text
Local 1, calls 1
Local 1, calls 2
Records 2
```

**Pause and practise** · Trace auto, static, extern and register across two calls and two files.

[Previous · 072](../072/script.md) · [C video guide](../index.md) · [Next · 074](../074/script.md)
