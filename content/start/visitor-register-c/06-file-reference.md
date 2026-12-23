<!--
Umicom Bits2Banking
File: content/start/visitor-register-c/06-file-reference.md

PURPOSE:
Explain step 6 of Read integers from a stream using scan_stream.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I just retry the failed conversion?

**Read integers from a stream** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

A matching failure can leave the unexpected character unread. Repeating the same conversion could keep failing there.

~~~c
        if (ferror(in)) puts("Read error");
        else if (rc == 0) puts("Invalid field");
        else {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/scan_stream/step-6.svg)

**Could the program read the number and still leave a letter behind?**

The integer conversion stops at the first character that doesn’t fit. A later call can fail on that same letter. Repeating the same call without consuming anything would make no progress.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `else if (rc == 0) puts("Invalid field");` in `scan_stream.c`.
3. Change 73 to 73x. Identify the first character that stops the next conversion.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

72 and 73 print. The x causes the next attempt to return zero.

[Original output for comparison](../../assets/illustrations/c-workshop/scan_stream/output.svg) · [Video script 730](../../videos/scripts/meet-umicom/730-file-reference.md)

[Previous](05-two-line-numbers.md) · [Next · How can I tell a read error from normal completion?](07-retain-list.md)

<!-- The original description is retained with the earlier lesson below.

Use the current position of a reference only after the whole file passes its checks.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a request in the checked file

A visitor has brought in slip `R-0137`. There are two entries for Sam Lee. Which quantity goes on the printer?

## 1. Trace the number on the slip

Find `R-0137` in the original `register.txt`. Read the next two lines aloud. Keep the reference under your finger while you look down to the quantity. You'll use the same order of steps in C.

![R-0137 starts on line seven. The matching entry is at array position two and has three copies.](../../assets/illustrations/visitor-register/file-reference-start.png)

## 2. Save `file-reference.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_file.h"

int main(void)
{
    struct Register list;
    struct Report r = load_register("register.txt", &list);
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 1;
    }
    const char *wanted = "R-0137";
    size_t row;
    if (locate_entry(&list, wanted, &row) != UNIQUE_ENTRY) {
        puts("No unique request.");
        return 1;
    }
    const struct Entry *found = &list.entries[row];
    printf("Line %zu, row %zu\n", 3 * row + 1, row);
    printf("%s  %s\n", found->reference, found->order.name);
    printf("Copies: %d\n", found->order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra file-reference.c register_file.c reference.c request.c copies.c answer.c -o file-reference.exe
$LASTEXITCODE
```

If the status is zero, enter `.\file-reference.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra file-reference.c register_file.c reference.c request.c copies.c answer.c -o file-reference && ./file-reference
```

Check the file name first. This example uses `register.txt`, so you can leave the damaged copies beside it.

![Line seven maps to row two. R-0137 belongs to Sam Lee for three copies.](../../assets/illustrations/visitor-register/file-reference-result.png)

## 4. Read the result

`load_register` builds the list before we ask about one slip. `locate_entry` writes a row number when it finds exactly one match. Only then do we use `row` in the square brackets.

`found` points into the list. The arrow reads a member of that entry. `found->order.copies` follows the pointer to the entry, takes its order and reads the quantity.

## 5. Try one change

Move the bottom three lines of `register.txt` together to the top. Keep one line ending after each quantity. Save and run again. Expect line 1, row 0 and three copies. If only the reference moves, you have changed which order the slip describes. Restore the original order.

## A mistake that still looks convincing

Both orders say Sam Lee. Swapping just the two references can leave a file with valid numbers, valid names and valid quantities. Look at what happens to the order for three badges.

![Moving three lines together keeps Sam Lee’s three badges together. Swapping the two references alone silently swaps the orders.](../../assets/illustrations/visitor-register/whole-slip-move.png)

1. On paper, copy the first and last groups from the original `register.txt`.
2. Underline the number of badges on each slip. Leave your pencil under the 3.
3. Swap only the references at the top of the groups. Which number now sits above the 3?
4. You should see `R-0042`. The program can still find `R-0137`, but it will read one badge for that order.

This is why a successful lookup alone isn't enough. Check the returned values against the original request. [See how to check both visitors in C](../visitor-tests-c/03-check-draft.md).

[Previous](05-two-line-numbers.md) · [Next](07-retain-list.md) · [Course contents](index.md) · [Office conversation 730](../../videos/scripts/meet-umicom/730-file-reference.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change 73 to 73x. Identify the first character that stops the next conversion.
-->
