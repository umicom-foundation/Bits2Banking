<!--
Umicom Bits2Banking
File: content/start/visitor-compare-c/03-order-fields.md

PURPOSE:
Explain step 3 of Compare arrays element by element using compare_arrays.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the counter measure?

**Compare arrays element by element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The counter is the number of matching elements so far. It also names the next position to inspect.

~~~c
{
    size_t i = 0;
    while (i < m && i < n && a[i] == b[i]) ++i;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_arrays/step-3.svg)

**Does the counter include the first pair that doesn’t match?**

Only equality advances the counter. When the very first pair differs, no increment has occurred. That leaves the counter pointing at the position we need to report.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t i = 0;` in `compare_arrays.c`.
3. Put 33 at the start of b. Predict the counter when the loop stops.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

No pair matched. Index 0 is reported.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_arrays/output.svg) · [Video script 735](../../videos/scripts/meet-umicom/735-order-fields.md)

[Previous](02-paired-rows.md) · [Next · How does the loop avoid reading past the end?](04-moved-slip-details.md)

<!-- The original description is retained with the earlier lesson below.

Compare matching requests field by field and report changes to both fields when necessary.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the spelling and quantity separately

Someone has typed Sam Li in the second file. Does that mean a new request has arrived? Follow the reference before you decide.

## 1. Compare one field at a time

Find `R-0042` in both files. First compare the two names, letter by letter. Then compare the quantities. You should be able to finish two sentences. “The name changed from … to …” and “The quantity stayed at …”.

![R-0042 changes from Sam Lee to Sam Li while both quantities are one.](../../assets/illustrations/visitor-compare/order-fields-start.png)

## 2. Save `order-fields.c`

Keep `register_pair.c` and `register_pair.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <string.h>
#include "register_pair.h"

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    size_t left, right;
    if (locate_entry(&pair.before, "R-0042", &left) != UNIQUE_ENTRY ||
        locate_entry(&pair.after, "R-0042", &right) != UNIQUE_ENTRY) {
        puts("Cannot pair the slips.");
        return 1;
    }
    const struct Request *a = &pair.before.entries[left].order;
    const struct Request *b = &pair.after.entries[right].order;
    if (strcmp(a->name, b->name) != 0) {
        printf("Name: %s -> %s\n", a->name, b->name);
    } else {
        puts("Same name.");
    }
    if (a->copies != b->copies) {
        printf("Copies: %d -> %d\n", a->copies, b->copies);
    } else {
        printf("Copies unchanged: %d\n", a->copies);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra order-fields.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o order-fields.exe
$LASTEXITCODE
```

If the status is zero, enter `.\order-fields.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra order-fields.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o order-fields && ./order-fields
```

Read the arrow as “changed from the text on the left to the text on the right”.

![The display shows the two spellings and confirms one copy in each file.](../../assets/illustrations/visitor-compare/order-fields-result.png)

## 4. Read the result

For a name we use `strcmp` to examine the characters up to the end of the string. The quantities are integers, so `!=` compares their values directly.

The second `if` starts a fresh question. If we used `else if` for that second question, a changed name could hide a changed quantity.

## 5. Try one change

Change the last quantity in `later.txt` to 2. Run again. Both lines should now contain arrows. Restore the last quantity to 1.

[Previous](02-paired-rows.md) · [Next](04-moved-slip-details.md) · [Course contents](index.md) · [Office conversation 735](../../videos/scripts/meet-umicom/735-order-fields.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Put 33 at the start of b. Predict the counter when the loop stops.
-->
