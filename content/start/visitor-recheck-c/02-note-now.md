<!--
Umicom Bits2Banking
File: content/start/visitor-recheck-c/02-note-now.md

PURPOSE:
Explain step 2 of Pass values and addresses to a function using swap_values.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a stand for x?

**Pass values and addresses to a function** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The parameter a has its own storage. Assigning to it changes that local copy.

~~~c

static void by_value(int a, int b)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/swap_values/step-2.svg)

**When I pass x, isn’t the function working on x itself?**

The function receives the integer value in a separate parameter. Write the same number in both spaces initially. A later assignment to the parameter changes only its own space.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `static void by_value(int a, int b)` in `swap_values.c`.
3. Add boxes for a and b. Follow the first call up to the first assignment.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

You have four boxes holding two pairs of equal values.

[Original output for comparison](../../assets/illustrations/c-workshop/swap_values/output.svg) · [Video script 742](../../videos/scripts/meet-umicom/742-note-now.md)

[Previous](01-note-three.md) · [Next · Why keep a temporary value?](03-note-value.md)

<!-- The original description is retained with the earlier lesson below.

Compare the original and current values before deciding whether a proposal still makes sense.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happened while I was away?

Islam has answered another call about the same order. By the time you return to your desk, the screen shows four badges.

## 1. Line up the three numbers

On your [paper slip](00-practice.md) point to the 3, then the 5, then the 4. If you type 5 now, whose change might you replace?

Start with just the quantities. For this exercise we already know all three numbers belong to the same slip.

![The quantity was three. The new request was for five. The screen now says four.](../../assets/illustrations/visitor-recheck/note-now-start.png)

## 2. Save `note-now.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    int original = 3;
    int requested = 5;
    int current = 4;
    printf("Was %d, requested %d, now %d\n", original, requested, current);
    if (current == requested) {
        puts("Already done.");
    } else if (current != original) {
        puts("Ask about the change.");
    } else {
        puts("Prepare a draft.");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra note-now.c -o note-now.exe
$LASTEXITCODE
```

If the status is zero, enter `.\note-now.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra note-now.c -o note-now && ./note-now
```

Notice which of the three messages appears. You can compare the screen with your notes before reading the explanation.

![With an original of 3, a proposed 5 and a current 4, the program asks about the change.](../../assets/illustrations/visitor-recheck/note-now-result.png)

## 4. Read the result

The first `if` asks whether the number on screen already agrees with the request. If so, there's nothing more to prepare. The `else if` checks whether the screen differs from the original note. Here 4 differs from 3.

We can spot the difference without knowing what caused it. The program leaves that question to the desk.

## 5. Try one change

Change only `current`. Compile after each edit. Try 3 and expect a draft. Then try 5 and expect `Already done.` Finally leave it at 4 and ask somebody to explain the message in their own words.

[Previous](01-note-three.md) · [Next](03-note-value.md) · [Course contents](index.md) · [Office conversation 742](../../videos/scripts/meet-umicom/742-note-now.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Add boxes for a and b. Follow the first call up to the first assignment.
-->
