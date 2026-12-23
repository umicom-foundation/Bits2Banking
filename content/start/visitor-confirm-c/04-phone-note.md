<!--
Umicom Bits2Banking
File: content/start/visitor-confirm-c/04-phone-note.md

PURPOSE:
Explain step 4 of Check an array index before use using validate_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if a number has extra text?

**Check an array index before use** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The end pointer marks the first unused character. We require the entire remainder to be empty.

~~~c
    long pos = strtol(argv[1], &end, 10);
    if (end == argv[1] || *end != '\0') {
        puts("Expected a decimal integer");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/validate_index/step-4.svg)

**Is a plus sign treated the same way as a trailing letter?**

An optional sign can appear before the decimal digits. A letter after them is left unconsumed. Check the character at the stopping position before using the number.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (end == argv[1] || *end != '\0') {` in `validate_index.c`.
3. Try 1x and then +1. Trace the stopping point in each string.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The x is left over. A leading plus is accepted by strtol.

[Original output for comparison](../../assets/illustrations/c-workshop/validate_index/output.svg) · [Video script 752](../../videos/scripts/meet-umicom/752-phone-note.md)

[Previous](03-count-reply.md) · [Next · Why clear the error indicator?](05-later-slip.md)

<!-- The original description is retained with the earlier lesson below.

Collect a new total only after the reference identifies a request on the morning list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask the questions in the right order

Someone reads you a number from a slip. Before you ask how many badges they want, make sure that number appears on your list.

## 1. Take a short phone message

Read the two questions below to someone else. Ask them to answer the first one with `R-0137`. Tell them what the desk shows, then ask for the new total.

Keep [register.txt](00-practice.md#save-both-versions-of-the-list) in the practice folder. This exercise asks each question once so you can see exactly where it stops.

![Read the reference, find the order and only then ask for the requested total.](../../assets/illustrations/visitor-confirm/phone-note-start.png)

## 2. Save `phone-note.c`

Keep `note_prompt.c` and `note_prompt.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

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
    printf("Note for %s: %d to %d\n", note.original.reference,
           note.original.order.copies, note.requested);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra phone-note.c note_prompt.c register_file.c reference.c request.c copies.c answer.c -o phone-note.exe
$LASTEXITCODE
```

If the status is zero, enter `.\phone-note.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra phone-note.c note_prompt.c register_file.c reference.c request.c copies.c answer.c -o phone-note && ./phone-note
```

Type the reference at the first prompt. Check the original quantity, then type 5 at the second prompt.

![R-0137 identifies Sam Lee with three copies. The user asks for five.](../../assets/illustrations/visitor-confirm/phone-note-result.png)

## 4. Read the result

The note starts with a copy of the order and a temporary zero. Zero is outside the allowed range. We never use that temporary value as a requested quantity.

Only a complete answer writes the real value to `note.requested`. Notice the `&`. It gives the helper the address of the exact field to fill.

## 5. Try one change

Try `R-9999`. The program should stop after `No such slip.` Next try `R-0137` followed by an empty line. It should say `Cancelled.` and finish without printing a note.

[Previous](03-count-reply.md) · [Next](05-later-slip.md) · [Course contents](index.md) · [Office conversation 752](../../videos/scripts/meet-umicom/752-phone-note.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try 1x and then +1. Trace the stopping point in each string.
-->
