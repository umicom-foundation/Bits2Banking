<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/04-call-the-checked-input-profile.md

PURPOSE:
Distinguish the special entry name umicom_run from a reserved word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material. Linked references retain their own terms.
-->

<picture>
  <source srcset="../../../assets/branding/umicom-wordmark-on-dark.svg" media="(prefers-color-scheme: dark)">
  <img src="../../../assets/branding/umicom-wordmark.svg" width="220" alt="Umicom">
</picture>

# Read the checked input entry and its limits

[Course contents](index.md) · [Previous · Repeat, skip and stop a counted loop](03-repeat-skip-and-stop.md) · [Browser edition](../../../courses/umicom-c-keyword-reference/lessons/04-call-the-checked-input-profile.html)

Distinguish the special entry name umicom_run from a reserved word.

## Read a one-input function

```c
int umicom_run(int adjustment)
{
    return 250 + adjustment;
}
```

This input-profile entry is named `umicom_run`. The spelling names the accepted entry for the input path. It arrives through the identifier path and is checked as the entry name. An argument is the value a caller supplies, here an adjustment in cents.

## Try two inputs

Save the example as `checked-input.uc`. In the same folder, run `umicom-c compile-input checked-input.uc checked-input.umcb` using a fresh output filename. Then use `umicom-c exec-input checked-input.umcb 25`. The result should be 275. Try an input of 0 and check 250.

The checked integer profile admits a bounded set of statements and expressions. Keep full C23 library calls, general functions, and floating-point examples in their own courses. Input syntax, type range, and the result range each have their own checks.

## Keep the name you chose for a function

The command above expects a function called `umicom_run`. With `--c-entry`, you can give the same calculation a name that explains its job.

1. Keep `checked-input.uc` for the next exercise. In the same folder, create a plain text file named `balance.c`. Enter these lines and save it.

    ~~~c
    int balance(int adjustment)
    {
        return 250 + adjustment;
    }
    ~~~

2. The first line names the function `balance`. The value in brackets is the adjustment in cents. The return line adds it to the starting 250 cents. Open a terminal in the folder and run these commands.

    ~~~text
    umicom-c interpret balance.c --c-entry -15
    umicom-c compile-input balance.c balance.umcb --c-entry
    umicom-c exec-input balance.umcb -15
    umicom-c exec-input balance.umcb 25
    ~~~

3. The first command gives 235. The second saves the instructions in `balance.umcb`. The third uses those instructions to subtract 15 cents, giving 235 again. The last adds 25 cents to the original 250, giving 275.
4. Change the starting amount to 300 in `balance.c` and save. Repeat the first command. Expect 285. Repeat the third command. It still gives 235 because the saved instructions still start at 250.
5. Run `umicom-c compile-input balance.c revised.umcb --c-entry`, then `umicom-c exec-input revised.umcb -15`. Expect 285. Always choose a fresh output name so you keep the earlier calculation.

## Check several answers together

A starting balance of 250 cents is 2.50. Adding 25 cents gives 275 cents. Taking 15 cents away gives 235 cents. Each calculation starts again at 250.

1. Keep `checked-input.uc` open. In the same terminal, run the following command with a version of Umicom C that lists `expect-inputs` in its help.

    ```text
    umicom-c expect-inputs checked-input.uc 25 275 0 250 -15 235
    ```

2. Read each pair from left to right. The first number goes into the function. The second is the answer you expect.

    | Input in cents | Calculation | Expected answer |
    | ---: | ---: | ---: |
    | 25 | 250 + 25 | 275 |
    | 0 | 250 + 0 | 250 |
    | -15 | 250 - 15 | 235 |

3. Look for `checked=3 matched=3 different=0 refused=0`. Now change only the last number in the command from `235` to `234` and run it again.
4. The message identifies pair 3. The function still returns 235. Correct the expected answer to 235 and repeat the command. You can check the arithmetic before changing any code.

### Check the expected amount before changing the code

1. Keep the same file. Run `umicom-c compare-answers checked-input.uc 25 275 0 251 -15 235`.
2. The calculation for pair 2 is `250 + 0 = 250`. Adding zero leaves the amount unchanged.
3. Look for `pair=2 reference=1 comparison=same-path`. Pair 1 and pair 2 went through the same addition. The program reached the return both times.
4. Change `251` to `250` and run the command again. All three amounts should match.

A different answer means the calculation finished. A refusal means it stopped before it could return a number. The next example shows where addition stops.

## Find the last adjustment that fits

1. Keep the same file, `checked-input.uc`. The function adds 250 to each adjustment. A signed 32-bit integer can hold at most 2,147,483,647. Subtract 250 and the largest adjustment that still fits is 2,147,483,397.
2. Open a terminal in the folder where you saved the file. Run `umicom-c check-input-range checked-input.uc 0 50 25`. The last number is the step. This checks 0, 25 and 50. The totals are 250, 275 and 300. The summary should read `checked=3 returned=3 refused=0`.
3. Run `umicom-c check-input-range checked-input.uc 2147483396 2147483398 1`. Sample 2 reaches the largest possible total. Sample 3 would go one higher. The program stops that addition to avoid an incorrect result.
4. Look for `samples 3..3` beside the file location and `checked=3 returned=2 refused=1` in the summary. An exit code of 3 means at least one calculation was refused. Run the command again with 2147483397 as the last adjustment to check the two values that fit.

If the tool prints its help instead, look for `check-input-range` in the command list. This exercise needs a compiler with that command. In PowerShell, `Get-Command umicom-c` shows which copy you launched.

## Check that one large adjustment is refused

Keep using `checked-input.uc`. The starting amount is 250 cents. The last command checked a range. This time, give the program three specific outcomes to check.

1. Open the terminal in the folder containing the file. Run this command with a version of Umicom C that lists `arithmetic-error` under `expect-inputs`.

    ```text
    umicom-c expect-inputs checked-input.uc 2147483397 2147483647 2147483398 arithmetic-error 25 275
    ```

2. Read the three pairs in order.

    | Adjustment | What the function should do |
    | ---: | --- |
    | 2,147,483,397 | Add 250 and return 2,147,483,647. This is the largest total that fits. |
    | 2,147,483,398 | Stop the addition. The total would be one cent too large. |
    | 25 | Start again at 250 and return 275. The previous stop must leave this calculation independent. |

3. Look for `checked=3 matched=3 different=0 refused=0`. The middle stop counts as a match because you asked for it. The last field counts **unexpected** stops.
4. Change only `2147483398` to `2147483397` and repeat the command. The middle calculation can now finish. Pair 2 should report a different outcome. The first and third should still match.

In Studio, save the same file and use `umicom-studio-cvm-replay --expect` followed by its full path in quotes and the same six arguments. A disagreement points to a line and column in the saved file.

## Connect the exercise

- [Run the statement calculation on Umicom WebServer](../../../umicom/native-statement-web-lab.md)

<!-- The terminal example above now demonstrates the arithmetic. Keep the previous transition for comparison.
Follow the WebServer lab only in a training workspace. Its exercise and this smaller example use different posted totals. Compare the common entry and adjustment rule on paper first.
-->
Follow the WebServer lab only in a training workspace. Its exercise and this smaller example use different posted totals. Find the starting total in the lab before applying its adjustment.

## Continue in another course

- [Programming across languages](../../../courses/programming-across-languages/index.html)
- [C23 keyword reference](../../../courses/c23-keyword-reference/index.html)
- [Native statement calculations](../../../courses/native-statement-calculations/index.html)
- [Building a compiler in C](../../../courses/building-a-compiler-in-c/index.html)
- [Published Umicom C language guide](https://github.com/umicom-foundation/umicom-c/blob/main/docs/language.md)

[Course contents](index.md) · [Previous · Repeat, skip and stop a counted loop](03-repeat-skip-and-stop.md) · [Browser edition](../../../courses/umicom-c-keyword-reference/lessons/04-call-the-checked-input-profile.html)

[Next lesson: Guard calculations with AND and OR](05-guard-calculations-with-and-or.md)

## Run the same file with two different inputs

Use a matching Umicom C compiler and Framework preview command on your path. The optional Umicom OS hosted preview uses this same command. You can follow the values on paper before installing the tools.

1. **Create the source.** In a practice folder, create a plain-text file named input.c. Enter the function below and save the file. Its only job is to return the number it receives.

    ~~~c
    int umicom_run(int value)
    {
        return value;
    }
    ~~~

2. **Compile once.** From that folder, run the compile-input command. It creates input.umcb. If that name exists already, select a new output name and use it in the remaining commands.

    ~~~powershell
    umicom-c compile-input input.c input.umcb
    ~~~

3. **Read the instructions.** Run inspect-input. The compiler reports the structure of the artifact before you supply a number.

    ~~~powershell
    umicom-c inspect-input input.umcb
    ~~~

4. **Try both signs.** Run the two preview commands. The first should display -7 and the second should display 12. The plus sign belongs to the host argument. The file still contains the same instructions.

    ~~~powershell
    umicom-cvm-preview --bytecode input.umcb --input -7
    umicom-cvm-preview --bytecode input.umcb --input +12
    ~~~

5. **Try a short allowance.** Run the last command. With only one instruction allowed, preview should end with an error and print no result. Repeat the earlier command with its normal allowance to get -7 again.

    ~~~powershell
    umicom-cvm-preview --bytecode input.umcb --input -7 --max-steps 1
    ~~~

## Follow a stock count through three functions

1. **Start with boxes.** Create a plain-text file called stock.uc. Copy all three sections below into that file. The first section supplies the ten boxes that just arrived.

    ~~~text
    <?d
    int answer() { return 10; }
    ?>
    <?c23
    int umicom_run(int boxes) { return boxes * 3; }
    ?>
    <?c23
    int umicom_run(int units) { return units - 4; }
    ?>
    ~~~

2. **Count individual units.** Look at the multiplication in the second section. Each box contains three units, so ten boxes give 30 units. That output becomes the input to the next section.

3. **Record the units issued.** The last section takes 30 units and subtracts the four that have been issued. The remaining stock is 26.

4. **Run the file.** With a version of Umicom C that includes evaluate-pipeline on your path, open a terminal in the folder containing stock.uc. Run the command below. Expect one line containing 26.

    ~~~powershell
    umicom-c evaluate-pipeline stock.uc
    ~~~

5. **Change one number.** Change the 4 to a 6 in the last section and save the file. Run the same command again. The result should now be 24. If the compiler prints its usage and does not list evaluate-pipeline, check the compiler version you are using.
