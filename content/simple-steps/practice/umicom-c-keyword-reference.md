<!--
Umicom Bits2Banking
File: content/simple-steps/practice/umicom-c-keyword-reference.md

PURPOSE:
Give learners an additional practical case for Umicom C checked integer keywords and syntax.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace a counted total

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

A practice loop begins with count 3 and adds one on each accepted visit.

1. Write the values of the counter for all visits. Mark the stop condition when the counter reaches zero.
2. Compare the hand trace with the course’s supported counted-loop exercise.

**Check your result.** There are three additions. Zero stops the loop.

[Step-by-step course guide](../course-guides/umicom-c-keyword-reference.md) · [Full course](../../courses/umicom-c-keyword-reference/index.html) · [Practice by course](index.md)

## Choose a parking rate when compiling

1. Open a text editor and save the following program as **parking.c**. A parking period costs 14 cents on the special rate and 20 cents on the ordinary rate.

   ~~~c
   #define SPECIAL_RATE 0
   #ifdef SPECIAL_RATE
   #define CENTS 14
   #else
   #define CENTS 20
   #endif

   int main(void)
   {
       return 3 * CENTS;
   }
   ~~~

2. Read the line beginning with **#ifdef**. It asks whether the name **SPECIAL_RATE** exists. The first line defines it, so **CENTS** becomes 14. Three periods cost 42 cents.
3. Open a terminal in the folder containing your file. Enter **umicom-c interpret parking.c**. With a compiler that includes conditional preambles, the expected result is 42.
4. In a copy of the file, leave out the first line and run the command on the copy. The name is absent, so the **#else** branch selects 20 cents. Three periods now cost 60 cents.
5. Put the first line back and change its zero to one. The expected result is 42 again. Both zero and one define a name. The condition tests its presence.

## Choose among three parking rates

The same car park can charge different prices on different schedules. The schedule is a number in the source file. The compiler reads that number before it compiles the multiplication.

1. Open **examples/parking_schedule.c** in the Umicom C checkout. Find **SCHEDULE 2** and **LOT_OPEN 0**. The second line gives a name to zero. Checking whether the name exists is different from checking whether its value is positive.
2. Read the conditions from top to bottom. The lot has an opening marker and schedule 2 applies. The first matching price is 14 cents. Later choices are skipped.
3. Type **umicom-c interpret examples/parking_schedule.c**. With three parking periods, expect 42. In a copy of the file, change the schedule to 1 and run it again. Expect 30. With schedule 3, expect 60.
4. Follow the **#else** line. It gives the price for schedules with no earlier match. The last line of the function multiplies the chosen price by three just once.

## Turn on a display with one option

1. Open **examples/device_options.c** in the Umicom C repository. The clock uses option 1. The display uses option 4. Set both by giving **DEVICE_OPTIONS** the value 5.
2. Look at **(DEVICE_OPTIONS & DISPLAY) != 0**. The single **&** keeps the positions that are set in both values. Five is **101** in binary. Four is **100**. The shared position is **100**, so the display is on.
3. In the repository directory, enter **umicom-c interpret examples/device_options.c**. The expected result is **2**, the short reporting interval.
4. In a copy, change **DEVICE_OPTIONS** to **1** and run the same command with the copy’s path. The value is now **001**. It shares no set position with **100**, so the expected interval is **10**. Keep the parentheses so the mask is calculated before the comparison.

## Check a page budget without dividing by zero

A page is a fixed-size block of storage. Imagine a small device with 96 bytes
available for pages. Before compiling the program, decide whether it can hold
at least four complete pages with no bytes left over.

1. Open **examples/page_layout.c** in the Umicom C checkout. Read the two
   definitions **STORAGE_BYTES 96** and **PAGE_BYTES 24**. The condition asks
   three questions in this order:

   ~~~c
   #if PAGE_BYTES != 0 && STORAGE_BYTES / PAGE_BYTES >= 4 && STORAGE_BYTES % PAGE_BYTES == 0
   ~~~

   The first question checks that a page has a nonzero size. Division gives
   the number of whole pages. Remainder, written **%**, gives the bytes left
   over when those pages have been counted.
2. From the checkout, enter **umicom-c interpret examples/page_layout.c**.
   Expect the program to report **1**. The compiler calculates **96 / 24**
   as 4 and **96 % 24** as 0. All three questions are true, so the
   definition of **LAYOUT_OK** is 1 before the program runs.
3. Save a copy and change **PAGE_BYTES** to **32**. Run the command with the
   copy's path. Expect **0**. There are three whole pages, which is below the
   required four.
4. In the copy, set **PAGE_BYTES** to **0**. Expect **0** again. The first
   question is false. That is enough to determine the result of **&&**, so
   the division is skipped. This is called *short-circuit evaluation*.

If your compiler rejects the first command at an arithmetic operator, check
that the executable includes support for arithmetic in preprocessing
conditions. If you get a zero-divisor error after editing the condition,
check that the zero test remains first and still uses **&&**.

## Pick a queue capacity before the program runs

A queue holds requests while they wait to be handled. Imagine a practice
application that can run on a computer or in a smaller recovery environment.
The program chooses a queue size when the compiler reads its source.

1. Open **examples/queue_capacity.c** in the Umicom C repository. Find the
   operator written as **condition ? first : second**. The compiler uses
   **first** when the condition is nonzero and **second** when it is zero.
2. Find **1 << HOSTED_SLOT_BITS**, where the count is 3. Start with one slot
   and double it three times. The result is 8. In the checkout, enter
   **umicom-c interpret examples/queue_capacity.c** and expect **Result: 8**.
3. Save a copy. Change **HOSTED_PROFILE** to **0** and run the command with
   the copy's path. Now the compiler uses **16 >> RECOVERY_GROUP_BITS**.
   Halve 16 twice to get 4. The program should report **Result: 4**.
4. With recovery still selected, change **HOSTED_SLOT_BITS** to **31**. The
   result stays 4. Now select the hosted profile again and add
   **--check-only** to your command. The selected left shift is too large for
   a signed 32-bit integer, so the compiler points at **<<**. Restore the
   count to 3 and check that the program reports 8 again.

This check happens while the compiler reads the source. A skipped arm must
still be written correctly. You can see the difference by removing the
colon. The compiler then reports a syntax error even when the arm you wanted
to use would otherwise have worked.

## Let a header choose the queue size

A header is a source file read during compilation. In the next example,
the program still returns a queue capacity. It reads the choice from two
small headers in the Umicom C checkout.

1. Open `examples/quoted-headers/queue.c` and find `RECOVERY_QUEUE 0`.
   Follow `#include "config/queue.h"` to `config/queue.h` in the example
   folder. The normal branch asks for `normal.h` beside that header.
2. Open `config/normal.h`. It gives `QUEUE_CAPACITY` the value `8`.
   From the Umicom C checkout, run the following lines in PowerShell.

   ~~~powershell
   $example = 'examples/quoted-headers'
   umicom-c run "$example/queue.c" `
     --header config/queue.h "$example/config/queue.h" `
     --header config/normal.h "$example/config/normal.h"
   ~~~

   Each `--header` gives a logical name followed by a file path. Expect
   `Result: 8`. The program returns the value set by the selected header.
3. Save a practice copy of the main source as `queue-recovery.c` in that
   checkout. Change `RECOVERY_QUEUE` to `1` in the copy. Use this command.

   ~~~powershell
   umicom-c run queue-recovery.c --header config/queue.h "$example/config/queue.h"
   ~~~

   Expect `Result: 4`. The recovery branch sets the value inside
   `config/queue.h`, so the compiler does not need `normal.h`.
4. Set `RECOVERY_QUEUE` back to `0` in the copy and try the same command.
   The compiler should point to the request for `normal.h` in the header.
   Add `--header config/normal.h "$example/config/normal.h"` and check
   that the result returns to `8`.

## Use the capacity under another name

An alias gives an existing setting another name. Open
`examples/quoted-headers/alias-queue.c` and find this line.

~~~c
#define ACTIVE_QUEUE_CAPACITY QUEUE_CAPACITY
~~~

The alias comes before the include. The compiler follows
`ACTIVE_QUEUE_CAPACITY` when it reads the condition and again when it reads
the return expression. By then, the selected header has supplied the
capacity.

1. Repeat the normal queue command above with `alias-queue.c` in place of
   `queue.c`. Expect `Result: 16`. Eight slots can hold two packets each.
2. Save a practice copy. Set `RECOVERY_QUEUE` to `1` and supply only
   `config/queue.h` as before. Expect `Result: 8`.
3. In that copy, change the alias target to `QUEUE_CAPACITY_MISSING` and
   rerun the command. The compiler should point to `ACTIVE_QUEUE_CAPACITY`
   in the return expression and say the alias has no defined integer value.
   Restore `QUEUE_CAPACITY` and check for `Result: 8` again.

## Keep the first queue setting with a header guard

A header guard lets a header apply its settings once during a compile. Open
`examples/quoted-headers/guarded-queue.c` and
`examples/quoted-headers/config/guarded-queue.h` in your Umicom C checkout.

1. Find `#ifndef UMC_GUARDED_QUEUE_SETTINGS_H` at the start of the header.
   On the first read, the name is absent. The next line defines it without a
   replacement value. That is enough for the second read to skip the body.
2. From the checkout, run the guarded queue.

   ~~~powershell
   $example = 'examples/quoted-headers'
   umicom-c run "$example/guarded-queue.c" `
     --header config/guarded-queue.h "$example/config/guarded-queue.h"
   ~~~

   Expect `Result: 24`. The program includes the header twice and keeps the
   first setting of eight slots. Each slot can hold three packets.
3. In a practice copy, add `#undef UMC_GUARDED_QUEUE_SETTINGS_H` just after
   `#undef OPEN_QUEUE`. Run the copy with the same header input. On the
   second read, the header tries to set the capacity to four. Find the
   diagnostic at that definition, then remove the added line and run again.

Use `#ifdef NAME` or `#if defined(NAME)` to check an empty flag. If you write
`#if NAME`, expansion leaves the directive without an expression.

## Continue a queue condition on the next line

Open `examples/quoted-headers/continued-queue.c` and
`examples/quoted-headers/config/continued-queue.h` in your Umicom C checkout.
Find this condition in the header.

~~~c
#if RING_VERSION >= 2 && \
    MAX_PACKETS_PER_SLOT == 3
~~~

The backslash joins the two lines before the compiler reads the condition.
Both comparisons still belong to the same `#if`.

1. Run the example from the checkout.

   ~~~powershell
   $example = 'examples/quoted-headers'
   umicom-c run "$example/continued-queue.c" `
     --header config/continued-queue.h "$example/config/continued-queue.h"
   ~~~

   Expect `Result: 24` for eight slots with three packets in each slot.
2. In a practice copy of the main file, set `RING_VERSION` to `1`.
   Run it with the same header. The condition selects four slots and the
   expected result is `12`.
3. If you get an error at the end of the condition, make sure there is no
   space after the backslash. Use the file and line in the error message
   to find it.
