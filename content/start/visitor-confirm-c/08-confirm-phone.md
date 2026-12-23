<!--
Umicom Bits2Banking
File: content/start/visitor-confirm-c/08-confirm-phone.md

PURPOSE:
Explain step 8 of Check an array index before use using validate_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When do we read an element?

**Check an array index before use** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

All failure paths return before the subscript. A successful lookup has a complete number in bounds.

~~~c
    }
    printf("Score: %d\n", scores[pos]);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/validate_index/step-8.svg)

**Which earlier check changes when another score is added?**

The length expression is calculated from the array declaration. Rebuild the program and compare the old length with the new one. The final read is reached only after the new bound is checked.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Score: %d\n", scores[pos]);` in `validate_index.c`.
3. Append 72 as a fourth value. Try argument 3 again.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The count grows with the array. The new last element prints as 72.

[Original output for comparison](../../assets/illustrations/c-workshop/validate_index/output.svg) · [Video script 756](../../videos/scripts/meet-umicom/756-confirm-phone.md)

[Previous](07-exact-yes.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Use an explicit reply to prepare a fresh note from a reviewed quantity while keeping both files untouched.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Review a change with the visitor

Sam gives you the number on the slip and asks for five badges. Read the numbers back to him. If you haven't checked the new quantity, answer `no` and leave the order alone.

## 1. Try it with another person

One of you reads the prompts. The other holds the slip for `R-0137`. Agree that the first time you try it, the visitor confirms five. The second time the visitor is unsure. What do you expect to see each time?

Use the original [morning and later files](00-practice.md#save-both-versions-of-the-list).

![The original note was three to five. After checking four with the visitor, the new note proposes four to five.](../../assets/illustrations/visitor-confirm/confirm-phone-start.png)

## 2. Save `confirm-phone.c`

Keep `note_prompt.c` and `note_prompt.h` plus `quantity_note.c` and `quantity_note.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_file.h"
#include "note_prompt.h"

int main(void)
{
    struct Register morning;
    struct Report report = load_register("register.txt", &morning);
    if (report.status != REGISTER_OK) {
        puts(register_message(report.status));
        return 1;
    }
    char key[REFERENCE_SIZE];
    puts("Slip?");
    enum Reply reply = request_number(stdin, key);
    if (reply == REPLY_CANCEL) {
        puts("Cancelled.");
        return 0;
    }
    if (reply != REPLY_VALUE) {
        puts(reply == REPLY_RETRY ? "Check the format." : "Input failed.");
        return 1;
    }
    size_t row;
    if (locate_entry(&morning, key, &row) != UNIQUE_ENTRY) {
        puts("No such slip.");
        return 1;
    }
    struct QuantityNote note = {morning.entries[row], 0};
    printf("%s, copies %d\n", note.original.order.name, note.original.order.copies);
    puts("New total?");
    reply = request_quantity(stdin, &note.requested);
    if (reply == REPLY_CANCEL) {
        puts("Cancelled.");
        return 0;
    }
    if (reply != REPLY_VALUE) {
        puts(reply == REPLY_RETRY ? "Check the quantity." : "Input failed.");
        return 1;
    }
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
    puts("Checked with the visitor? yes or no");
    for (;;) {
        enum Reply answer = confirm_again(stdin);
        if (answer == REPLY_CANCEL) {
            puts("Kept the current order.");
            return 0;
        }
        if (answer == REPLY_ERROR) {
            puts("Input failed.");
            return 1;
        }
        if (answer == REPLY_VALUE) {
            break;
        }
        puts("Type yes or no.");
    }
    /* The visitor has confirmed the new starting point. Keep the
       morning note intact so we can still explain the difference. */
    struct QuantityNote revised = {*now, note.requested};
    decision = propose_note(&revised, &latest, &draft);
    if (decision != NOTE_READY) {
        puts(note_message(decision));
        return 1;
    }
    printf("Draft: %s, copies %d\n", now->reference,
           draft.entries[position].order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra confirm-phone.c note_prompt.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o confirm-phone.exe
$LASTEXITCODE
```

If the status is zero, enter `.\confirm-phone.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra confirm-phone.c note_prompt.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o confirm-phone && ./confirm-phone
```

Enter `R-0137`, then `5`. Read all three numbers. If the person playing the visitor confirms the total, type `yes`. The terminal picture shows the end of the conversation.

![With three originally, four now and five requested, yes prepares five in a separate draft.](../../assets/illustrations/visitor-confirm/confirm-phone-result.png)

## 4. Read the result

The program keeps the morning `note`. After you confirm, `revised` begins with the entry you just read from the later list. The request is still five.

If there is no disagreement about the quantity, the program prints the decision and finishes earlier. It won't use a confirmation to bypass a name change or a missing slip.

This is a practice conversation using two fixed files. No part of it prevents another person changing a real file during your phone call.

## 5. Try one change

Run again with the same reference and quantity, then type `no`. The reply should say `Kept the current order.` Check line 3 of `later.txt` after both runs. It should still say 4. A draft was never a saved order.

[Previous](07-exact-yes.md) · [Course contents](index.md) · [Office conversation 756](../../videos/scripts/meet-umicom/756-confirm-phone.md)

## Where did the draft go?

Close the program and open `later.txt` in your editor. Read the number on line 3. It still says 4. The program had room for the proposed 5 while it was running. It never wrote that change to the file.

On paper, put two headings side by side. Write `later.txt` above the original request and `reviewed.txt` above the proposed one. Under each heading write the reference, the name and the quantity on separate lines.

[Check the three lines before writing them](../visitor-write-c/01-slip-lines.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Append 72 as a fourth value. Try argument 3 again.
-->
