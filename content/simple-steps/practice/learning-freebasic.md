<!--
Umicom Bits2Banking
File: content/simple-steps/practice/learning-freebasic.md

PURPOSE:
Give learners an additional practical case for Learning FreeBASIC.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the unit with a time conversion

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

A practice alarm begins in 11 minutes.

1. Use the course variable and `Print` examples to show the time in seconds. Write a unit next to the expected result.
2. Change the minutes to 12, save, then run the same example again.

**Check your result.** The results are 660 seconds and 720 seconds.

## Calculate a parking charge with Umicom C

A car park charges 14 cents for each half hour. A driver stays for three half hours. Use one whole-number variable for the number of periods and another for the price of one period.

1. Open a text editor. Copy the function below and save it as `fee.bas`.

    ~~~basic
    Function Answer() As Long
        Dim periods As Long = 3
        Dim cents As Long = 14
        Return periods * cents
    End Function
    ~~~

2. Open a terminal in the same folder. With a version of Umicom C that includes the BASIC frontend, type `umicom-c evaluate-function basic fee.bas`. The expected answer is **42**. The two `Dim` lines name the numbers. The `Return` line multiplies them.
3. Type `umicom-c compile-basic fee.bas fee.umcb`. This creates a file of instructions. Type `umicom-c exec fee.umcb`. You should see the same fee.
4. Change `periods` to **4** and save. Run the first command again. The expected fee is **56 cents**. Run the old `fee.umcb` again and it should still return **42**. Compile to a fresh name, `fee-four.umcb`, to store the new calculation.

## Add a booking fee from C

1. In your Umicom C checkout, open `examples/fee_exchange.uc`. The first section is BASIC. Its `Return 2 * 20` calculates a charge of 40 cents for two hours.
2. Look below the `<?c23` tag. The number 40 becomes the value of `charge`. The C line `return charge + 2;` adds a booking fee of two cents.
3. From the root of your Umicom C checkout, type `umicom-c evaluate-regions examples/fee_exchange.uc`. The expected total is **42 cents**.
4. Make a copy of the file named `my-receipt.uc`. In the copy, change `2 * 20` to `3 * 20`. Save it, then type `umicom-c evaluate-regions my-receipt.uc`. The parking charge is now 60 cents and the total should be **62 cents**.

[Step-by-step course guide](../course-guides/learning-freebasic.md) · [Full course](../../courses/learning-freebasic/index.html) · [Practice by course](index.md)
