<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/03-proof-spelling.md

PURPOSE:
Explain step 3 of Check a sorted result using verify_order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can equal neighbours be sorted?

**Check a sorted result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

A nondecreasing sequence permits equality. Only a smaller next element violates the order.

~~~c
    for (size_t i = 1; i < n; ++i)
        if (a[i] < a[i - 1]) return 0;
    return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/verify_order/step-3.svg)

**Does repeating a value always mean the order is wrong?**

The order check rejects a drop. Equality isn’t a drop. The separate frequency check decides whether we had the right number of copies to begin with.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (a[i] < a[i - 1]) return 0;` in `verify_order.c`.
3. Restore the output and change 5 to 1 in that array only.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The order test passes. The value test detects the duplicate.

[Original output for comparison](../../assets/illustrations/c-workshop/verify_order/output.svg) · [Video script 791](../../videos/scripts/meet-umicom/791-proof-spelling.md)

[Previous](02-proof-absent.md) · [Next · Why count each value?](04-proof-totals.md)

<!-- The original description is retained with the earlier lesson below.

Check a saved spelling against an independent expected name and print both on disagreement.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which name is on the slip?

Both files include `R-0042`. You already know that a reference can move. This time leave the position out of your prediction and check the spelling on the slip.

## 1. Check the right detail

1. Write `R-0042` beside `Sam Lee`. This is your expected pair.
2. Find that number in the later file. Read the name immediately below it.
3. Say the letters of the surname one at a time. Two names can sound alike when you read them aloud.

![Sam Lee on the expected slip differs from Sam Li at line eight of the later list.](../../assets/illustrations/visitor-verify/proof-spelling-start.png)

## 2. Save `proof-spelling.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "register_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Usage: proof-spelling FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    const char key[] = "R-0042";
    const char expected[] = "Sam Lee";
    size_t row;
    if (locate_entry(&list, key, &row) != UNIQUE_ENTRY) {
        printf("FAIL: missing %s\n", key);
        return EXIT_FAILURE;
    }
    const char *actual = list.entries[row].order.name;
    if (strcmp(expected, actual) != 0) {
        printf("%s, line %zu\n", key, 3 * row + 2);
        printf("Expected [%s]\nFound    [%s]\n", expected, actual);
        return EXIT_FAILURE;
    }
    puts("PASS: name matches");
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra proof-spelling.c register_file.c reference.c request.c copies.c answer.c -o proof-spelling.exe
$LASTEXITCODE
```

If the status is zero, enter `.\proof-spelling.exe later.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra proof-spelling.c register_file.c reference.c request.c copies.c answer.c -o proof-spelling && ./proof-spelling later.txt
```

Start with `later.txt`. Expect a discrepancy on line 8. Now repeat with `register.txt`. Look for a single line saying `PASS: name matches`.

![The diagnostic shows Sam Lee as the expected name and Sam Li as the name found at line eight.](../../assets/illustrations/visitor-verify/proof-spelling-result.png)

## 4. Read the result

`strcmp` returns zero when the two strings are equal. We want the message when they differ, so the condition compares the result with zero using `!=`.

The first line of the matching group holds the reference. The second holds the name. For row 2 the name is on line `3 * 2 + 2`, which gives 8.

## 5. Try one change

Make a copy of the morning list and add one space after Lee on line 2. Run the check on that copy. Look for a gap before the closing bracket. If the editor trims spaces when saving, try changing a capital letter instead.

[Previous](02-proof-absent.md) · [Next](04-proof-totals.md) · [Course contents](index.md) · [Office conversation 791](../../videos/scripts/meet-umicom/791-proof-spelling.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the output and change 5 to 1 in that array only.
-->
