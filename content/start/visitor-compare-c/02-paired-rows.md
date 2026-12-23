<!--
Umicom Bits2Banking
File: content/start/visitor-compare-c/02-paired-rows.md

PURPOSE:
Explain step 2 of Compare arrays element by element using compare_arrays.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why pass two lengths?

**Compare arrays element by element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

A pointer to the first element gives no count. Each array can end at a different position.

~~~c

static void compare(const int *a, size_t m, const int *b, size_t n)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_arrays/step-2.svg)

**Can the function work out each length from its pointer?**

Each pointer locates the first integer. It carries no count of the elements available. The caller measures each array where it was declared and passes each count with its pointer.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `static void compare(const int *a, size_t m, const int *b, size_t n)` in `compare_arrays.c`.
3. Match a, m, b and n with their arguments at the call.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Each pointer has its own element count.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_arrays/output.svg) · [Video script 734](../../videos/scripts/meet-umicom/734-paired-rows.md)

[Previous](01-compare-top-slips.md) · [Next · What does the counter measure?](03-order-fields.md)

<!-- The original description is retained with the earlier lesson below.

Use two independent searches to locate the original and the revised request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the same slip in both files

Pick up slip `R-0137`. Which two quantities should we actually compare?

## 1. Make two marks

Draw a small circle around the reference on a paper copy of the morning list. Do the same on the later list. The circles won't be opposite each other. In each list, read the number two lines below your circle.

The program needs two positions. If you reuse the first one for the second file, you'll be reading somebody else's request.

![R-0137 is last in the morning and first in the later file.](../../assets/illustrations/visitor-compare/paired-rows-start.png)

## 2. Save `paired-rows.c`

Keep `register_pair.c` and `register_pair.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_pair.h"

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    const char *key = "R-0137";
    size_t left, right;
    if (locate_entry(&pair.before, key, &left) != UNIQUE_ENTRY ||
        locate_entry(&pair.after, key, &right) != UNIQUE_ENTRY) {
        puts("Need the reference in both files.");
        return 1;
    }
    printf("%s\n", key);
    printf("Before: row %zu, copies %d\n", left,
           pair.before.entries[left].order.copies);
    printf("After:  row %zu, copies %d\n", right,
           pair.after.entries[right].order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra paired-rows.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o paired-rows.exe
$LASTEXITCODE
```

If the status is zero, enter `.\paired-rows.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra paired-rows.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o paired-rows && ./paired-rows
```

Check the answer against the two quantities underneath your circles.

![R-0137 goes from three copies on row two to four on row zero.](../../assets/illustrations/visitor-compare/paired-rows-result.png)

## 4. Read the result

The first search writes 2 into `left`. The second writes 0 into `right`. Those are valid positions in their own lists.

The double bar `||` means “or”. If either lookup fails, the program leaves before it uses either position. A missing number is different from an order for zero copies.

## 5. Try one change

Replace `R-0137` in the program with `R-0780` and compile again. Dana appears only in the first file. Expect a message asking for the reference in both files.

[Previous](01-compare-top-slips.md) · [Next](03-order-fields.md) · [Course contents](index.md) · [Office conversation 734](../../videos/scripts/meet-umicom/734-paired-rows.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Match a, m, b and n with their arguments at the call.
-->
