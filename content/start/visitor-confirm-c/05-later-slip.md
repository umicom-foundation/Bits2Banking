<!--
Umicom Bits2Banking
File: content/start/visitor-confirm-c/05-later-slip.md

PURPOSE:
Explain step 5 of Check an array index before use using validate_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why clear the error indicator?

**Check an array index before use** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

A successful conversion need not clear an older error. Setting it to zero makes a new range error meaningful.

~~~c
    char *end;
    errno = 0;
    long pos = strtol(argv[1], &end, 10);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/validate_index/step-5.svg)

**Can I rely on the returned number alone to detect overflow?**

A value at the limit of the type may be a valid result. Clear the indicator just before conversion, then check it for a range error before using the result.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `errno = 0;` in `validate_index.c`.
3. Read the order of the reset, the call and the ERANGE check. Try a string of 50 nines on a 64-bit long system.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The value exceeds the range of long. The program refuses the index.

[Original output for comparison](../../assets/illustrations/c-workshop/validate_index/output.svg) · [Video script 753](../../videos/scripts/meet-umicom/753-later-slip.md)

[Previous](04-phone-note.md) · [Next · Why check the sign before the cast?](06-read-conflict.md)

<!-- The original description is retained with the earlier lesson below.

Detect an outdated quantity after reading the same reference from two files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the later file before preparing an edit

You made your note when the order said three. Someone has saved a new list since then. You need to check what the latest file says before typing five.

## 1. Find the request in both files

Place [the two files](00-practice.md#save-both-versions-of-the-list) side by side. Find `R-0137` at the bottom of the morning list and at the top of the later one. Read the quantity in each.

The program supplies the reference and the requested 5 this time. That lets us concentrate on the two reads.

![The first file holds three copies. The later one has four. The proposed total is five.](../../assets/illustrations/visitor-confirm/later-slip-start.png)

## 2. Save `later-slip.c`

Keep `quantity_note.c` and `quantity_note.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_file.h"
#include "quantity_note.h"

int main(void)
{
    struct Register morning;
    struct Report report = load_register("register.txt", &morning);
    if (report.status != REGISTER_OK) {
        puts(register_message(report.status));
        return 1;
    }
    size_t row;
    if (locate_entry(&morning, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Check the original slip.");
        return 1;
    }
    struct QuantityNote note = {morning.entries[row], 5};
    struct Register latest;
    report = load_register("later.txt", &latest);
    if (report.status != REGISTER_OK) {
        puts(register_message(report.status));
        return 1;
    }
    struct Register draft;
    enum NoteResult decision = propose_note(&note, &latest, &draft);
    printf("Originally %d, requested %d\n",
           note.original.order.copies, note.requested);
    puts(note_message(decision));
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra later-slip.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o later-slip.exe
$LASTEXITCODE
```

If the status is zero, enter `.\later-slip.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra later-slip.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o later-slip && ./later-slip
```

This program doesn't ask you to type anything. Check that the reply asks for a review.

![The note says three to five. The reply asks to review the changed quantity.](../../assets/illustrations/visitor-confirm/later-slip-result.png)

## 4. Read the result

`load_register` reads the morning file. We find the slip and make the note. The second call reads the later file into a different register. `propose_note` searches that register for the same reference.

The program can report a difference even though it doesn't know when either file was written. We supply the files in the right order for this exercise.

## 5. Try one change

In a practice copy of `later.txt`, set line 3 to 5. Use that copy as the later file. The result should say the quantity is already set. With 3 it should offer a draft. Restore the original later file with 4 for the next exercise.

[Previous](04-phone-note.md) · [Next](06-read-conflict.md) · [Course contents](index.md) · [Office conversation 753](../../videos/scripts/meet-umicom/753-later-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Read the order of the reset, the call and the ERANGE check. Try a string of 50 nines on a 64-bit long system.
-->
