<!--
Umicom Bits2Banking
File: content/start/visitor-index-c/04-missing-place.md

PURPOSE:
Explain step 4 of Halve a sorted search interval using search_interval.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why add one to the midpoint?

**Halve a sorted search interval** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The middle value is already known to be too small.

~~~c
        printf("Try %zu\n", mid);
        if (a[mid] < key) lo = mid + 1;
        else if (a[mid] > key) hi = mid;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/search_interval/step-4.svg)

**Why can I cross out the middle as well?**

We’ve just read it and found it too small. Everything to its left is at most that value. The next possible answer starts one position to the right.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (a[mid] < key) lo = mid + 1;` in `search_interval.c`.
3. Cross out 20 and all smaller values.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The next interval starts at index 4.

[Original output for comparison](../../assets/illustrations/c-workshop/search_interval/output.svg) · [Video script 640](../../videos/scripts/meet-umicom/640-missing-place.md)

[Previous](03-halve-list.md) · [Next · Why does the other branch keep mid as a bound?](05-all-equal.md)

<!-- The original description is retained with the earlier lesson below.

Locate the first name that is at least as large as the question and check for the end of the list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where would a missing name fit?

Nora isn't on the list. We can still answer a useful question. Where would her name fit if she arrived?

## 1. Find the gap on paper

1. Compare Mona with Nora. Mona comes first. Move the start past Mona.
2. Omar comes after Nora. Move the end to Omar's position.
3. Nadia comes before Nora. Move the start past Nadia.
4. Both markers now point at 5. That's the gap immediately before Omar. No name has moved.

![Mona is too early and Omar too late. Comparing Nadia narrows the gap to position five.](../../assets/illustrations/visitor-index/missing-place-start.png)

## 2. Save `missing-place.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

static void place(const char *names[], size_t count, const char *wanted)
{
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (strcmp(names[mid], wanted) < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    if (lo == count) {
        printf("%s: at the end (%zu)\n", wanted, lo);
    } else if (strcmp(names[lo], wanted) == 0) {
        printf("%s: present at %zu\n", wanted, lo);
    } else {
        printf("%s: before %s (%zu)\n", wanted, names[lo], lo);
    }
}

int main(void)
{
    const char *names[] = {"Adam", "Alina", "Islam", "Mona", "Nadia", "Omar", "Sara"};
    size_t count = sizeof names / sizeof names[0];
    place(names, count, "Nora");
    place(names, count, "Mona");
    place(names, count, "Zain");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra missing-place.c -o missing-place.exe
$LASTEXITCODE
```

If the status is zero, enter `.\missing-place.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra missing-place.c -o missing-place && ./missing-place
```

Use the three lines to distinguish a gap, a name already present and a gap after everybody else. In particular, check the last number against the length of the array.

![Nora fits before Omar at five. Mona is present at three. Zain fits at the end at seven.](../../assets/illustrations/visitor-index/missing-place-result.png)

## 4. Read the result

The first position whose value is greater than or equal to the question is often called a **lower bound**. If all the names are smaller, the answer is the count.

Notice the order of the checks. We ask whether we reached the end before reading `names[lo]`. Also, we keep looking left when the middle name is equal. That detail will help with duplicates.

## 5. Try one change

Add `place(names, count, "Aaron");` before the return in `main`. Then add `place(names, 0, "Aaron");`. Both positions should be zero. Why does one answer mention Adam and the other say “at the end”?

[Previous](03-halve-list.md) · [Next](05-all-equal.md) · [Course contents](index.md) · [Office conversation 640](../../videos/scripts/meet-umicom/640-missing-place.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Cross out 20 and all smaller values.
-->
