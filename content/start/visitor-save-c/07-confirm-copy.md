<!--
Umicom Bits2Banking
File: content/start/visitor-save-c/07-confirm-copy.md

PURPOSE:
Explain step 7 of Save a table of scores as text using write_table.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can closing change the outcome?

**Save a table of scores as text** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

A final flush can fail even after the writes appeared successful.

~~~c
    }
    if (fclose(f) != 0) ok = 0;
    puts(ok ? "Saved table.txt" : "Write failed");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/write_table/step-7.svg)

**How can a write appear to succeed and the close fail?**

Some text may be held in a buffer. Closing the stream can be the point where a problem sending that text is reported. A failed close must still change the result.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `if (fclose(f) != 0) ok = 0;` in `write_table.c`.
3. Find both places where ok can become zero.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Either a write failure or a close failure prevents a success message.

[Original output for comparison](../../assets/illustrations/c-workshop/write_table/output.svg) · [Video script 683](../../videos/scripts/meet-umicom/683-confirm-copy.md)

[Previous](06-compare-slips.md) · [Next · Does the exit status agree with the message?](08-verify-copy.md)

<!-- The original description is retained with the earlier lesson below.

Create a second visitor list only after an exact confirmation.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask before saving a correction

An order is on the screen. Someone presses Enter before reading the question. Should the program write the file? We'll make an empty answer leave the list alone.

## 1. Check the proposed change

1. Confirm that `pages.txt` still has one copy on Alison's ticket.
2. Check that `amended.txt` is an unused name.
3. Plan two runs. First press Enter on an empty line. On the second run, type the four lowercase letters `save` and press Enter.

![An empty answer leaves the list alone. Only the exact word save asks for a new file.](../../assets/illustrations/visitor-save/confirm-copy-start.png)

## 2. Save `confirm-copy.c`

Keep `desk_save.c` and `desk_save.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "desk_save.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    if (desk.used < 6 || strcmp(desk.rows[5].name, "Alison") != 0 ||
        desk.rows[5].copies != 1) {
        puts("Check ticket 6 in pages.txt.");
        return 1;
    }
    struct Desk draft = desk;
    draft.rows[5].copies = 2;
    puts("Alison: 1 -> 2. Type save to create amended.txt.");
    char answer[5];
    enum Answer status = read_answer(stdin, answer, sizeof answer);
    if (status == IO_FAILURE) {
        fputs("Input failed. Nothing saved.\n", stderr);
        return 1;
    }
    if (status != COMPLETE || strcmp(answer, "save") != 0) {
        puts("No change saved.");
        return 0;
    }
    enum SaveResult result = save_new_list("amended.txt", &draft);
    if (result == SAVED_NEW) {
        puts("Created amended.txt.");
        return 0;
    }
    if (result == CANNOT_CREATE) {
        puts("Cannot create amended.txt.");
    } else if (result == INVALID_LIST) {
        puts("Check the corrected list.");
    } else {
        puts("The copy may be incomplete.");
    }
    return 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra confirm-copy.c desk_save.c desk.c request.c answer.c copies.c -o confirm-copy.exe
$LASTEXITCODE
```

If the status is zero, enter `.\confirm-copy.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra confirm-copy.c desk_save.c desk.c request.c answer.c copies.c -o confirm-copy && ./confirm-copy
```

Run the executable twice as planned. If you see `Cannot create amended.txt.` after you type `save`, check [the filename and folder](00-practice.md#if-a-save-fails).

![A blank answer saves nothing. On the second run typing save creates amended.txt.](../../assets/illustrations/visitor-save/confirm-copy-result.png)

## 4. Read the result

Four letters need five places in the array because C adds an end marker. The reader also checks the rest of the line. An answer of `saved` is too long. Its first four letters alone can't trigger a save.

This prompt helps prevent an accidental keystroke. Anyone at the keyboard can type that word.

## 5. Try one change

Run it again and type `SAVE` in capitals. Expect `No change saved.` Type `save` on a further run. This time the name already exists, so creation should fail. Keep the two files for the next exercise.

[Previous](06-compare-slips.md) · [Next](08-verify-copy.md) · [Course contents](index.md) · [Office conversation 683](../../videos/scripts/meet-umicom/683-confirm-copy.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Find both places where ok can become zero.
-->
