<!--
Umicom Bits2Banking
File: content/start/reading-input-c/14-copies-left.md

PURPOSE:
Explain step 14 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the question repeat?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 14 of 16

Continue returns control to the loop condition without executing the store or increment. The next valid input fills the same position.

~~~c
            puts("Enter a whole number from 0 to 100");
            continue;
        }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-14.svg)

**Will the invalid entry take up one of the three spaces?**

Trace the jump back to the loop condition. The assignment and the increment are both below that jump. Neither runs, so the next valid answer gets the same position.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `continue;` in `read_scores.c`.
3. Enter 72, then x, then 73. Read each question number.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The second prompt appears twice. The prompt after 73 asks for score 3.

**Which prompt should I see twice?**

Once the first reply is accepted the counter is one. The letter `x` leaves it at one. Both the refused entry and the corrected entry therefore answer the second prompt.

~~~text
Score 1 → 72     Score 2 → x     Score 2 → 73     Score 3
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 570](../../videos/scripts/meet-umicom/570-copies-left.md)

[Previous](13-answer-checks.md) · [Next · When can we safely store the number?](15-desk-keys.md)

<!-- The original description is retained with the earlier lesson below.

Compute a shared remaining capacity only after an entire answer has passed validation.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Separate reading a number from using it

Sara would like to know how many additional copies she could request. The desk allows five in total. The visitor has asked for two. Which part of the program should decide that three are still available?

## 1. Separate three jobs

Think of the text `02`, the number `2` and the reply `3`. Can you see why each of those belongs to a different step?

![Read the line 02, convert it to the integer 2, then subtract 2 from 5 to obtain 3.](../../assets/illustrations/visitor-input/copies-left-start.png)

## 2. Save `copies-left.c`

Keep `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"
#include "copies.h"

/* The caller supplies an accepted quantity between one and five. */
static int remaining(int requested)
{
    return 5 - requested;
}

int main(void)
{
    char text[48];
    int count;
    puts("Copies requested?");
    if (read_answer(stdin, text, sizeof text) != COMPLETE ||
        !parse_copies(text, &count)) {
        puts("No calculation. Check the answer.");
        return 1;
    }
    printf("Additional copies available: %d\n", remaining(count));
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra copies-left.c answer.c copies.c -o copies-left.exe
$LASTEXITCODE
```

If the status is zero, enter `.\copies-left.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra copies-left.c answer.c copies.c -o copies-left && ./copies-left
```

Try `02`. Then run the program again with `2x`. Only one of those answers reaches the calculation.

![02 leaves three additional copies. 2x does not reach the calculation.](../../assets/illustrations/visitor-input/copies-left-result.png)

## 4. Read the result

The condition uses `||`. If the read fails, C skips the conversion because the first part already makes the condition true. A successful read still needs a successful conversion. Only then can we use `count`.

The function `remaining` has no keyboard or screen commands. That makes it possible to give it the same integer in different languages and compare one result. [Trace the same calculation in five languages](17-compare-the-rule.md).

## 5. Try one change

Check counts 1, 2 and 5. The spare amounts should be 4, 3 and 0. A requested count of zero is refused, while a result of zero is perfectly valid. Which zero belongs to the input?

[Previous](13-answer-checks.md) · [Next](15-desk-keys.md) · [Course contents](index.md) · [Office conversation 570](../../videos/scripts/meet-umicom/570-copies-left.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Enter 72, then x, then 73. Read each question number.
-->
