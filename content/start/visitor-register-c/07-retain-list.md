<!--
Umicom Bits2Banking
File: content/start/visitor-register-c/07-retain-list.md

PURPOSE:
Explain step 7 of Read integers from a stream using scan_stream.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I tell a read error from normal completion?

**Read integers from a stream** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The stream records an error separately. With this fixed format, reaching the final branch means no error or bad field was seen.

~~~c
        }
        if (ferror(in)) puts("Read error");
        else if (rc == 0) puts("Invalid field");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/scan_stream/step-7.svg)

**Do I need a newline after the last digit?**

The conversion can finish a valid integer at the end of the stream. The next call finds no further input. Check the stream’s error indicator before treating that as normal completion.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (ferror(in)) puts("Read error");` in `scan_stream.c`.
3. Remove the final newline in the original string and trace the last two calls.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

33 is still assigned. The following attempt reaches the end.

[Original output for comparison](../../assets/illustrations/c-workshop/scan_stream/output.svg) · [Video script 731](../../videos/scripts/meet-umicom/731-retain-list.md)

[Previous](06-file-reference.md) · [Next · When can the program report success?](08-slip-counter.md)

<!-- The original description is retained with the earlier lesson below.

Check that an original request is still available after a refused replacement.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the working list when a replacement fails

Two files are on the desk. The first is ready to use. The second has a repeated reference. If you try to load the second, what should happen to the first?

## 1. Check both file names

Open `register.txt` and `repeat.txt` side by side. Confirm that line 7 in the first still says `R-0137` and line 7 in the second repeats `R-0042`. [Make the repeated copy](05-two-line-numbers.md) if you missed the earlier exercise.

We'll call `load_register` twice with the same destination.

![A separate draft contains the repeated number. The previous working list stays available.](../../assets/illustrations/visitor-register/retain-list-start.png)

## 2. Save `retain-list.c`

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
    printf("First file: %zu requests\n", list.used);
    r = load_register("repeat.txt", &list);
    if (r.status == REGISTER_OK) {
        puts("Replacement accepted.");
        return 0;
    }
    printf("Replacement refused: %s\n", register_message(r.status));
    size_t row;
    if (locate_entry(&list, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Original reference unavailable.");
        return 1;
    }
    printf("Original R-0137: %d copies\n", list.entries[row].order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra retain-list.c register_file.c reference.c request.c copies.c answer.c -o retain-list.exe
$LASTEXITCODE
```

If the status is zero, enter `.\retain-list.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra retain-list.c register_file.c reference.c request.c copies.c answer.c -o retain-list && ./retain-list
```

Read all three lines. The final line comes from the working list in memory. The example doesn't open the original file a second time.

![The first file holds three requests, the repeated reference is refused and R-0137 still has three copies.](../../assets/illustrations/visitor-register/retain-list-result.png)

## 4. Read the result

Find `struct Register draft = {0};` in [register_file.c](00-practice.md). That's where each attempted load starts. Now find `*destination = draft;`. It runs only if the load succeeded.

The first call puts three requests into `list`. The second call finds the repeated number before it can copy its draft. Finding `R-0137` again is one visible check on the old list. It doesn't check every field.

## 5. Try one change

Correct line 7 of `repeat.txt` to `R-0137` and save it. Run again. You should see `Replacement accepted.` That means the new list took the place of the first one in memory. To repeat the first experiment, restore the deliberate duplicate.

## What would you check before trusting the old list?

Put the two lists side by side. The last reference is missing from the attempted replacement. That makes it useful for finding out which list you have.

![A valid starting list is kept while a separate copy fails on its third entry.](../../assets/illustrations/visitor-register/replacement-timeline.png)

1. Hide the right column and look up `R-0137` on the left. Write down 3.
2. Hide the left column. Try the same lookup on the right. Can you find that reference anywhere?
3. Read the final message in the program. It can still find the order for three badges after rejecting the replacement.
4. Now imagine the first quantity on the left had been changed from 1 to 5 by mistake. Would looking up the last reference reveal that? No.

To check the whole list, keep an independent copy of the expected values and compare each row. [Practise protecting a previous draft](../visitor-tests-c/04-check-untouched.md).

[Previous](06-file-reference.md) · [Next](08-slip-counter.md) · [Course contents](index.md) · [Office conversation 731](../../videos/scripts/meet-umicom/731-retain-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Remove the final newline in the original string and trace the last two calls.
-->
