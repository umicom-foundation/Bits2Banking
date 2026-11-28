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
