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
