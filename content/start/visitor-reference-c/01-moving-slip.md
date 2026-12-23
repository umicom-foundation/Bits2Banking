<!--
Umicom Bits2Banking
File: content/start/visitor-reference-c/01-moving-slip.md

PURPOSE:
Explain step 1 of Keep the original index when sorting using rank_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should move with a score?

**Keep the original index when sorting** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

A structure keeps two fields together. The second tells us where the score was before sorting.

~~~c

struct entry { int score, index; };
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/rank_scores/step-1.svg)

**Why store the original position before sorting?**

Once a row moves, its current position changes. A second field travels with the score and records where it came from. That lets us put the results back in the original order.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `struct entry { int score, index; };` in `rank_scores.c`.
3. Write the pair for the last element. Predict its new position.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The pair 33 and 2 moves to the front.

[Original output for comparison](../../assets/illustrations/c-workshop/rank_scores/output.svg) · [Video script 717](../../videos/scripts/meet-umicom/717-moving-slip.md)

[Set up the program](00-practice.md) · [Next · Why is the first index zero?](02-printed-ref.md)

<!-- The original description is retained with the earlier lesson below.

Show how inserting a row changes the meaning of an old position.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What moved when we added a request?

You remember that Sam Lee was on the second line. Someone adds an earlier request at the top. You reopen the file and go straight to line two. Whose order are you looking at?

## 1. Move the paper

1. Write Dana on a slip and Sam Lee on another. Put Dana first.
2. Keep your finger opposite the second position. Add Nura above Dana.
3. Leave your finger where it was. Which slip is beside it now?

![Dana takes the second position after Nura is inserted above her. Sam Lee moves down to the third position.](../../assets/illustrations/visitor-reference/moving-slip-start.png)

## 2. Save `moving-slip.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    const char *before[] = {"Dana", "Sam Lee"};
    const char *after[] = {"Nura", "Dana", "Sam Lee"};
    size_t old_row = 1;
    printf("Second before: %s\n", before[old_row]);
    printf("Second after:  %s\n", after[old_row]);
    printf("Third after:   %s\n", after[2]);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra moving-slip.c -o moving-slip.exe
$LASTEXITCODE
```

If the status is zero, enter `.\moving-slip.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra moving-slip.c -o moving-slip && ./moving-slip
```

Read the first two answers before looking at the third. The program used the very same array position twice.

![The second name used to be Sam Lee. Now it is Dana, and Sam Lee is third.](../../assets/illustrations/visitor-reference/moving-slip-result.png)

## 4. Read the result

`old_row` kept the number one. It didn't keep any information about the request we wanted. The two arrays show the list at two different times. Both allow us to read position one, but they give us different names.

## 5. Try one change

In the second array put Nura last, after Sam Lee. The second name is Sam Lee again. Why did that change leave the old position usable? No new request appeared ahead of it.

[Previous](00-practice.md) · [Next](02-printed-ref.md) · [Course contents](index.md) · [Office conversation 717](../../videos/scripts/meet-umicom/717-moving-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Write the pair for the last element. Predict its new position.
-->
