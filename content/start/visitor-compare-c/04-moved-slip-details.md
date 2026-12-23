<!--
Umicom Bits2Banking
File: content/start/visitor-compare-c/04-moved-slip-details.md

PURPOSE:
Explain step 4 of Compare arrays element by element using compare_arrays.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does the loop avoid reading past the end?

**Compare arrays element by element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

C evaluates logical AND from left to right. A false bound check prevents the later element access.

~~~c
    size_t i = 0;
    while (i < m && i < n && a[i] == b[i]) ++i;
    if (i < m && i < n)
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_arrays/step-4.svg)

**Which comparison keeps an empty second array safe?**

Read the conditions from left to right. When the second length is zero, the second comparison fails immediately. C skips the last comparison, so neither element is read.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `while (i < m && i < n && a[i] == b[i]) ++i;` in `compare_arrays.c`.
3. Trace the call compare(a, m, b, 0) without changing either array.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The second check stops the scan. No element of b is read.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_arrays/output.svg) · [Video script 736](../../videos/scripts/meet-umicom/736-moved-slip-details.md)

[Previous](03-order-fields.md) · [Next · Why print both values?](05-only-before.md)

<!-- The original description is retained with the earlier lesson below.

Use a comparison result to distinguish an unchanged request from edited fields.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Tell a move from a change

The top request in `later.txt` moved all the way up from the bottom. Would that count as an edit if the name and quantity stayed the same?

## 1. Take out one difference

For this exercise only, change line 3 in `later.txt` from 4 to 3. Save. The two requests with reference `R-0137` now agree on the name and quantity. They are still in different places.

![The same three-copy request appears at the bottom of the original and the top of the later list.](../../assets/illustrations/visitor-compare/moved-slip-details-start.png)

## 2. Save `moved-slip-details.c`

Keep `register_pair.c` and `register_pair.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_pair.h"

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    size_t left, right;
    if (locate_entry(&pair.before, "R-0137", &left) != UNIQUE_ENTRY) {
        puts("Check the original slip.");
        return 1;
    }
    const struct Entry *a = &pair.before.entries[left];
    enum Comparison result = compare_entry(a, &pair.after, &right);
    if (result == NO_COUNTERPART || result == CANNOT_COMPARE) {
        puts("Cannot compare this request.");
        return 1;
    }
    printf("Before row %zu, after row %zu\n", left, right);
    puts(result == SAME_ORDER ? "Same details." : "Check the changes.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra moved-slip-details.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o moved-slip-details.exe
$LASTEXITCODE
```

If the status is zero, enter `.\moved-slip-details.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra moved-slip-details.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o moved-slip-details && ./moved-slip-details
```

If the message says `Check the changes.`, compare the two quantities and check that you saved the later file.

![Row two becomes row zero with the same details.](../../assets/illustrations/visitor-compare/moved-slip-details-result.png)

## 4. Read the result

Read [compare_entry](00-practice.md) from the top. It finds the reference, then checks the two fields. If the number is missing, it doesn't set `right`. That's why we check the result first.

Here `SAME_ORDER` means the reference, name and numerical quantity agree. Identical spaces between words matter. Positions in a file don't.

## 5. Try one change

Put 4 back on line 3 in `later.txt` and save. Run once more. The row numbers should stay exactly where they were. The message should change to `Check the changes.` Keep that 4 for the remaining lessons.

[Previous](03-order-fields.md) · [Next](05-only-before.md) · [Course contents](index.md) · [Office conversation 736](../../videos/scripts/meet-umicom/736-moved-slip-details.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the call compare(a, m, b, 0) without changing either array.
-->
