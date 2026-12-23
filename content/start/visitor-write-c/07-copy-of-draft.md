<!--
Umicom Bits2Banking
File: content/start/visitor-write-c/07-copy-of-draft.md

PURPOSE:
Explain step 7 of Copy a stream one byte at a time using copy_bytes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which stream do we display?

**Copy a stream one byte at a time** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The second call takes its input from the destination. The read position is reset first.

~~~c
             fseek(dst, 0L, SEEK_SET) == 0;
    if (ok) ok = copy(dst, stdout);
    if (fclose(src) != 0) ok = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_bytes/step-7.svg)

**Why go back to the beginning a second time?**

The first seek positions the original stream. After copying we need to read the destination from the beginning. That second read lets us see what actually arrived in the copy.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (ok) ok = copy(dst, stdout);` in `copy_bytes.c`.
3. Replace HI! with BYE! in the source and trace both copy calls.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first call writes four bytes. The second sends those bytes to standard output.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_bytes/output.svg) · [Video script 763](../../videos/scripts/meet-umicom/763-copy-of-draft.md)

[Previous](06-copy-order.md) · [Next · Why check both closes?](08-checked-copy.md)

<!-- The original description is retained with the earlier lesson below.

Keep the input file intact while writing a checked proposal to a separate path.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save the proposal in its own file

Sam has confirmed five. The later list still shows four. We want to keep a copy of the proposed order beside the list we started with.

## 1. Name the two files

Check [your practice folder](00-practice.md#which-files-will-appear). Open `later.txt` and find the 4 on line 3. Make sure `proposed.txt` is unused. Close the editor tab for the input so you won't accidentally type in it.

Here we're practising a quantity that was already agreed. We use today's order as the starting point.

![The input begins with Sam Lee and 4. The proposed file begins with the same reference and 5.](../../assets/illustrations/visitor-write/copy-of-draft-start.png)

## 2. Save `copy-of-draft.c`

Keep `register_copy.c` and `register_copy.h` plus `quantity_note.c` and `quantity_note.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_copy.h"
#include "register_file.h"
#include "quantity_note.h"

int main(void)
{
    struct Register current;
    struct Report r = load_register("later.txt", &current);
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 1;
    }
    size_t row;
    if (locate_entry(&current, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Check the slip.");
        return 1;
    }
    const struct QuantityNote note = {current.entries[row], 5};
    struct Register draft;
    enum NoteResult decision = propose_note(&note, &current, &draft);
    if (decision != NOTE_READY) {
        puts(note_message(decision));
        return 1;
    }
    enum CopyStatus outcome = create_register("proposed.txt", &draft);
    puts(copy_message(outcome));
    if (outcome != COPY_COMPLETE) {
        return 1;
    }
    printf("Original: %d\n", current.entries[row].order.copies);
    printf("Proposed: %d\n", draft.entries[row].order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra copy-of-draft.c register_copy.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o copy-of-draft.exe
$LASTEXITCODE
```

If the status is zero, enter `.\copy-of-draft.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra copy-of-draft.c register_copy.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o copy-of-draft && ./copy-of-draft
```

Read `later.txt` and `proposed.txt` with `Get-Content` or `cat`. Compare the third line first. Then compare the other eight lines.

![The original quantity is four. The proposed quantity is five. The program reports that a copy was written.](../../assets/illustrations/visitor-write/copy-of-draft-result.png)

## 4. Read the result

The line `create_register("proposed.txt", &draft)` is where the proposed list leaves memory. Look at the second argument. Passing `&current` here would save a perfectly valid list with the old quantity.

The check before writing keeps a rejected proposal away from the writer. If the starting number is already 5, you should see an explanation instead of a new file.

## 5. Try one change

Run the unchanged program again. This time creation should fail. Check the original file and the first copy. Both should still be there, with their different quantities.

[Previous](06-copy-order.md) · [Next](08-checked-copy.md) · [Course contents](index.md) · [Office conversation 763](../../videos/scripts/meet-umicom/763-copy-of-draft.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace HI! with BYE! in the source and trace both copy calls.
-->
