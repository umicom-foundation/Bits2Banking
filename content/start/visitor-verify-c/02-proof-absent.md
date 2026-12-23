<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/02-proof-absent.md

PURPOSE:
Explain step 2 of Check a sorted result using verify_order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why start at the second element?

**Check a sorted result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

An adjacent comparison needs a predecessor. The first pair has indices one and zero.

~~~c
    for (size_t i = 1; i < n; ++i)
        if (a[i] < a[i - 1]) return 0;
    return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/verify_order/step-2.svg)

**Which pair would we read if we started the loop at zero?**

The comparison needs the current position and the one before it. At zero there’s no previous element. Starting at one gives us the first complete pair.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (a[i] < a[i - 1]) return 0;` in `verify_order.c`.
3. Exchange 1 and 5 in the output only.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first comparison detects a decrease. The value counts still agree.

[Original output for comparison](../../assets/illustrations/c-workshop/verify_order/output.svg) · [Video script 790](../../videos/scripts/meet-umicom/790-proof-absent.md)

[Previous](01-proof-size.md) · [Next · Can equal neighbours be sorted?](03-proof-spelling.md)

<!-- The original description is retained with the earlier lesson below.

Check one expected reference independently of its position in a file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did Dana’s request arrive?

Dana has the slip ending in 0780. Can you find her request even if it has moved down the list?

## 1. Read the number off the slip

1. Copy `R-0780` onto paper before you open either file.
2. In `register.txt` read only the references on lines 1, 4 and 7. Mark the matching line.
3. Look for the same reference in `later.txt`. Which question can you answer now? Which question would still need a phone call?

![Dana’s reference is on line four in the morning. None of the later references matches.](../../assets/illustrations/visitor-verify/proof-absent-start.png)

## 2. Save `proof-absent.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "register_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Usage: proof-absent FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    const char key[] = "R-0780";
    size_t row;
    if (locate_entry(&list, key, &row) != UNIQUE_ENTRY) {
        printf("FAIL: missing %s\n", key);
        return EXIT_FAILURE;
    }
    printf("PASS: %s at line %zu\n", key, 3 * row + 1);
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra proof-absent.c register_file.c reference.c request.c copies.c answer.c -o proof-absent.exe
$LASTEXITCODE
```

If the status is zero, enter `.\proof-absent.exe register.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra proof-absent.c register_file.c reference.c request.c copies.c answer.c -o proof-absent && ./proof-absent register.txt
```

Try the morning file, then the later file. The second run should return a failure status. The file opened, but the expected reference was absent.

![The first run finds R-0780 at line four and the second reports it missing.](../../assets/illustrations/visitor-verify/proof-absent-result.png)

## 4. Read the result

The loader already checked for repeated numbers and the key is valid. In a list like this, failing to find a unique entry means the number is absent. A program reading an unchecked array would have to consider a repeated number too.

We can say which list contains the slip. We cannot tell from these files whether someone cancelled the request.

## 5. Try one change

Use the three-line groups to make a new file, `moved.txt`, with Dana first, followed by the two Sam Lees in their original order. Check that the program now reports line 1. Save this copy for the last exercise.

[Previous](01-proof-size.md) · [Next](03-proof-spelling.md) · [Course contents](index.md) · [Office conversation 790](../../videos/scripts/meet-umicom/790-proof-absent.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Exchange 1 and 5 in the output only.
-->
