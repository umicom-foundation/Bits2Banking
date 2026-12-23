<!--
Umicom Bits2Banking
File: content/start/visitor-recheck-c/01-note-three.md

PURPOSE:
Explain step 1 of Pass values and addresses to a function using swap_values.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which variables belong to main?

**Pass values and addresses to a function** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The names x and y belong to the caller. A separate pair of parameters receives copies of their values.

~~~c
{
    int x = 1, y = 2;
    by_value(x, y);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/swap_values/step-1.svg)

**Are these the two variables I should watch all the way through?**

Yes. Keep their values visible beside each call. Later we’ll compare the values printed inside the first function with the values main still holds after it returns.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int x = 1, y = 2;` in `swap_values.c`.
3. Draw a box for each of x and y. Fill them from the initialisers.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The two boxes contain 1 and 2.

[Original output for comparison](../../assets/illustrations/c-workshop/swap_values/output.svg) · [Video script 741](../../videos/scripts/meet-umicom/741-note-three.md)

[Set up the program](00-practice.md) · [Next · Does a stand for x?](02-note-now.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a requested final quantity from a number of extra copies.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Five in total or five more?

“Can I have five, please?” Sam already has three badges on order. Before you touch the keyboard, ask whether five is the new total.

## 1. Read the order back

Imagine the reply is “Yes, five altogether.” Write down 3 for the old order and 5 for the new total. Cover the rest of the page and ask yourself how many extra badges that makes.

We'll keep both numbers. That way we can explain the change later.

![Three are already on order. Two extra bring the total to five.](../../assets/illustrations/visitor-recheck/note-three-start.png)

## 2. Save `note-three.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    int original = 3;
    int requested = 5;
    int difference = requested - original;

    printf("Original: %d\n", original);
    printf("Requested total: %d\n", requested);
    printf("Change: %+d\n", difference);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra note-three.c -o note-three.exe
$LASTEXITCODE
```

If the status is zero, enter `.\note-three.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra note-three.c -o note-three && ./note-three
```

Compare the three lines with your note. The plus sign belongs to the change. It isn't part of the order number.

![The old quantity is 3, the requested total is 5 and the change is plus 2.](../../assets/illustrations/visitor-recheck/note-three-result.png)

## 4. Read the result

`requested - original` takes the old total away from the new one. The result is 2. The plus in `%+d` asks `printf` to show the sign even when the answer is positive.

If you entered 2 in a box labelled **Total copies**, you would reduce the order. The label matters just as much as the arithmetic.

## 5. Try one change

Change `requested` to 1, save the file, compile and run again. Predict the last line first. You should see `Change: -2`. Read that as “two fewer”. The visitor still wants one badge.

[Previous](00-practice.md) · [Next](02-note-now.md) · [Course contents](index.md) · [Office conversation 741](../../videos/scripts/meet-umicom/741-note-three.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Draw a box for each of x and y. Fill them from the initialisers.
-->
