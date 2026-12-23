<!--
Umicom Bits2Banking
File: content/start/visitor-confirm-c/06-read-conflict.md

PURPOSE:
Explain step 6 of Check an array index before use using validate_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why check the sign before the cast?

**Check an array index before use** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The converted value can be negative. A negative index is invalid even when the conversion succeeded.

~~~c
    }
    if (errno == ERANGE || pos < 0 ||
        (unsigned long)pos >= sizeof scores / sizeof scores[0]) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/validate_index/step-6.svg)

**Where does a negative index get rejected?**

Read the conditions in order. A negative value makes the sign check true. The remaining comparison is skipped, so this path never converts that negative value to an unsigned index.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (errno == ERANGE || pos < 0 ||` in `validate_index.c`.
3. Supply -1. Locate the condition that ends this attempt.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The sign check stops the expression before the unsigned conversion.

[Original output for comparison](../../assets/illustrations/c-workshop/validate_index/output.svg) · [Video script 754](../../videos/scripts/meet-umicom/754-read-conflict.md)

[Previous](05-later-slip.md) · [Next · Can the index equal the length?](07-exact-yes.md)

<!-- The original description is retained with the earlier lesson below.

Display the original, present and requested quantities for the record that needs review.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Show the numbers behind a warning

“Quantity changed” is useful if you're at the keyboard. What would you say to the person on the phone?

## 1. Put the message in plain words

Read this aloud. “I opened your order when it said three. I can see four here now. You've asked me for five altogether. Is that correct?”

You need the reference to make sure you're both talking about the same request. After that you need three quantities.

![The note supplies the old number and the proposal. The newer list supplies the current number.](../../assets/illustrations/visitor-confirm/read-conflict-start.png)

## 2. Save `read-conflict.c`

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
    if (decision != NOTE_CHANGED) {
        puts(note_message(decision));
        return 0;
    }
    size_t position;
    if (locate_entry(&latest, note.original.reference, &position) != UNIQUE_ENTRY) {
        puts("Look up the slip again.");
        return 1;
    }
    const struct Entry *now = &latest.entries[position];
    printf("Slip %s, %s\n", now->reference, now->order.name);
    printf("Was %d, now %d, asked for %d\n", note.original.order.copies,
           now->order.copies, note.requested);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra read-conflict.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o read-conflict.exe
$LASTEXITCODE
```

If the status is zero, enter `.\read-conflict.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra read-conflict.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o read-conflict && ./read-conflict
```

Compare the three numbers with the note you wrote at the start of the chapter.

![The desk identifies R-0137 and Sam Lee before displaying three, four and five.](../../assets/illustrations/visitor-confirm/read-conflict-result.png)

## 4. Read the result

The first `row` belongs to the morning array. The new `position` belongs to the later one. Reusing the morning position would have shown the quantity for `R-0042`.

The code that prints all three numbers runs only for `NOTE_CHANGED`. A missing reference or a changed name needs a different conversation.

## 5. Try one change

Change the reference in the first lookup to `R-0042`. Compile and run again. The later file says Sam Li. You should get `Check the name.` before the program offers any change of quantity.

[Previous](05-later-slip.md) · [Next](07-exact-yes.md) · [Course contents](index.md) · [Office conversation 754](../../videos/scripts/meet-umicom/754-read-conflict.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Supply -1. Locate the condition that ends this attempt.
-->
