<!--
Umicom Bits2Banking
File: content/start/visitor-register-c/03-end-between.md

PURPOSE:
Explain step 3 of Read integers from a stream using scan_stream.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why return to the start?

**Read integers from a stream** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

After the write, the file position is at the end. A successful positioning call prepares the update stream for reading.

~~~c
    if (fputs("72\n73\n33\n", in) >= 0 &&
        fseek(in, 0L, SEEK_SET) == 0) {
        int n, rc;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/scan_stream/step-3.svg)

**How can we tell what the first read will see?**

Count from the beginning of the temporary binary stream. Each digit takes one byte and so does the newline in this example. The offset tells us how many of those bytes to pass over.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `fseek(in, 0L, SEEK_SET) == 0) {` in `scan_stream.c`.
3. For this temporary binary stream set the offset to 3L. Count the bytes skipped.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first two digits and newline are skipped. The first value read is 73.

[Original output for comparison](../../assets/illustrations/c-workshop/scan_stream/output.svg) · [Video script 727](../../videos/scripts/meet-umicom/727-end-between.md)

[Previous](02-three-lines.md) · [Next · What does the conversion return?](04-absent-count.md)

<!-- The original description is retained with the earlier lesson below.

Trace a sequence of reads and distinguish an empty next line from the absence of another line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Recognise the end between two requests

The last quantity sits on line 9. Why does the reader try to start another request on line 10?

## 1. Predict the next line

Write down 1 and add three for each complete request. You get 4, 7 and 10. Our program reads the file in that order. Each call consumes the next three lines if they are available.

This exercise prints what the reader sees. It does not keep a list or check for repeated references yet.

![Lines one, four and seven begin requests. A read at line ten finds the end.](../../assets/illustrations/visitor-register/end-between-start.png)

## 2. Save `end-between.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_file.h"

int main(void)
{
    FILE *input = fopen("register.txt", "r");
    if (!input) {
        perror("register.txt");
        return 1;
    }
    size_t count = 0;
    int success = 0;
    for (;;) {
        struct Entry next;
        size_t line = count * 3 + 1;
        struct Report r = read_entry(input, line, &next);
        if (r.status != REGISTER_OK) {
            printf("Line %zu: %s\n", r.line, register_message(r.status));
            success = r.status == REGISTER_END;
            break;
        }
        if (count == DESK_LIMIT) {
            puts("Too many requests.");
            break;
        }
        printf("Line %zu: %s\n", line, next.reference);
        ++count;
    }
    if (fclose(input) != 0) {
        puts("Could not close the file.");
        return 1;
    }
    return success ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra end-between.c register_file.c reference.c request.c copies.c answer.c -o end-between.exe
$LASTEXITCODE
```

If the status is zero, enter `.\end-between.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra end-between.c register_file.c reference.c request.c copies.c answer.c -o end-between && ./end-between
```

Check each reference against the left margin of your editor. The last line of the report describes a read attempt.

![Lines 1, 4 and 7 have references. The line 10 attempt reports End of file.](../../assets/illustrations/visitor-register/end-between-result.png)

## 4. Read the result

The fourth call asks for a reference. There are no characters left. `read_entry` returns `REGISTER_END` and the loop stops. An error reading the stream has a different result.

This is why we use the result of the read itself. We only know there's nothing more to read after we ask.

## 5. Try one change

At the start of line 10 press Enter once, then save. This time you supplied an empty reference. Expect `Line 10: Check the reference`. Undo that last edit and save. Keep the line ending after the 3.

## Make the difference with one key

Your editor can display a line number even when you haven't typed a single character on that line. To decide whether there's an extra record, count the times you pressed Enter after the final 3.

![One Enter finishes the quantity. A second Enter supplies a blank line for the next reference.](../../assets/illustrations/visitor-register/cursor-at-end.png)

1. Place the cursor at the start of line 10, immediately after the line ending for the quantity. Save and run the reader. Expect `Line 10: End of file`.
2. Go back to your editor. Press Enter once more. Your cursor should now be on line 11.
3. Save and run the program. It can read something on line 10 now, a line ending with nothing before it. It reports `Line 10: Check the reference`.
4. Undo the extra Enter, save and repeat the first check.

Both reports name line 10. Ask what arrived when the program tried to read that line. That's the difference.

[Previous](02-three-lines.md) · [Next](04-absent-count.md) · [Course contents](index.md) · [Office conversation 727](../../videos/scripts/meet-umicom/727-end-between.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. For this temporary binary stream set the offset to 3L. Count the bytes skipped.
-->
