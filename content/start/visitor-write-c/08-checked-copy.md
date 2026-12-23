<!--
Umicom Bits2Banking
File: content/start/visitor-write-c/08-checked-copy.md

PURPOSE:
Explain step 8 of Copy a stream one byte at a time using copy_bytes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why check both closes?

**Copy a stream one byte at a time** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

An output error can surface late. Separate checks ensure a failure closing one stream cannot skip the other close.

~~~c
    if (fclose(src) != 0) ok = 0;
    if (fclose(dst) != 0) ok = 0;
    if (putchar('\n') == EOF || fflush(stdout) != 0) ok = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_bytes/step-8.svg)

**If the first close reports a problem, what happens to the second?**

Each close has its own statement, so both are attempted. Follow the newline after them. It goes to standard output, separate from the contents of the temporary streams.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (fclose(dst) != 0) ok = 0;` in `copy_bytes.c`.
3. Find the final newline and mark which stream receives it.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The newline goes to standard output only. Each temporary file is closed separately.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_bytes/output.svg) · [Video script 764](../../videos/scripts/meet-umicom/764-checked-copy.md)

[Previous](07-copy-of-draft.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Confirm the visible proposal, use exclusive creation and reopen the saved file to verify all fields.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask, save and check the new file

Which message would you like to see before you hand the new list to the next person at the desk? “Copy written” or “I read back the copy and checked every request”?

## 1. Try cancelling first

Start with `later.txt` and an unused name `reviewed.txt`. Keep the earlier `proposed.txt`. This program won't touch that copy.

For the first run, answer `no`. Check your folder and confirm that `reviewed.txt` hasn't appeared. Only then try `yes`.

![Confirm the offer, create a new file, then reopen it and check all fields.](../../assets/illustrations/visitor-write/checked-copy-start.png)

## 2. Save `checked-copy.c`

Keep `register_copy.c` and `register_copy.h` plus `note_prompt.c` and `note_prompt.h` plus `quantity_note.c` and `quantity_note.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "note_prompt.h"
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
    printf("%s  %s  %d to %d\n", note.original.reference,
           note.original.order.name, note.original.order.copies, note.requested);
    puts("Create reviewed.txt? yes or no");
    enum Reply reply = confirm_again(stdin);
    if (reply == REPLY_CANCEL) {
        puts("Cancelled.");
        return 0;
    }
    if (reply != REPLY_VALUE) {
        puts(reply == REPLY_ERROR ? "Input failed." : "Use yes or no.");
        return 1;
    }
    const char *path = "reviewed.txt";
    enum CopyStatus outcome = create_register(path, &draft);
    if (outcome != COPY_COMPLETE) {
        puts(copy_message(outcome));
        return 1;
    }
    struct Register saved;
    r = load_register(path, &saved);
    if (r.status != REGISTER_OK || !same_register(&draft, &saved)) {
        puts("Copy written but not verified.");
        return 1;
    }
    printf("Verified %zu requests.\n", saved.used);
    printf("Saved quantity: %d\n", saved.entries[row].order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra checked-copy.c register_copy.c note_prompt.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o checked-copy.exe
$LASTEXITCODE
```

If the status is zero, enter `.\checked-copy.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra checked-copy.c register_copy.c note_prompt.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o checked-copy && ./checked-copy
```

This screen shows the second run. Read the name and both quantities before entering `yes`. If the question is unclear, press Enter to cancel.

![The desk proposes four to five. After yes it checks three requests and reports a saved quantity of five.](../../assets/illustrations/visitor-write/checked-copy-result.png)

## 4. Read the result

`load_register` reads the new file into `saved`. If that read fails, `||` prevents the comparison from inspecting an unfilled register. If the read succeeds, we check the entire result against `draft`.

We can use the original row here because the comparison has just checked the order. The last quantity comes from `saved`, not from the value we wanted to see.

## 5. Try one change

Run again and type `yes`. Does the program print another verification message? It should stop at creation because the name is taken. Explain why it would be misleading to reopen yesterday's copy and report that today's write succeeded.

[Previous](07-copy-of-draft.md) · [Course contents](index.md) · [Office conversation 764](../../videos/scripts/meet-umicom/764-checked-copy.md)

## What should the window show?

Open `later.txt` and `reviewed.txt` side by side. Find `R-0137` at the top of each file. Read down two lines in each. Four is the quantity on file. Five is the quantity Sam requested. If we put just a large 5 on a screen, how would another person know whether the change had already been saved?

Draw a box on paper. Put the reference at the top. Write **On file** beside 4 and **Requested** beside 5. Leave room underneath for the answer the program will give after you check the file.

[Put the two quantities in a window](../visitor-approval-c/01-review-labels.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Find the final newline and mark which stream receives it.
-->
