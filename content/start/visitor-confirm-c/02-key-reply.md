<!--
Umicom Bits2Banking
File: content/start/visitor-confirm-c/02-key-reply.md

PURPOSE:
Explain step 2 of Check an array index before use using validate_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does base ten mean here?

**Check an array index before use** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The last argument chooses decimal notation. The return value has type long.

~~~c
    errno = 0;
    long pos = strtol(argv[1], &end, 10);
    if (end == argv[1] || *end != '\0') {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/validate_index/step-2.svg)

**Does a leading zero change which element we select?**

Read the final argument of the conversion call. It specifies decimal notation. The two digits zero and one represent one, so you look at the second element.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `long pos = strtol(argv[1], &end, 10);` in `validate_index.c`.
3. Supply 01 as the index. Identify the selected score.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Leading zeroes do not change the base. The score is 73.

[Original output for comparison](../../assets/illustrations/c-workshop/validate_index/output.svg) · [Video script 750](../../videos/scripts/meet-umicom/750-key-reply.md)

[Previous](01-morning-slip.md) · [Next · How do we tell zero from a failed conversion?](03-count-reply.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish an empty line, a malformed reference, a failed read and an accepted reference.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let the visitor type a reference

In the last exercise, looking for another slip meant editing and recompiling the program. Now we'll ask for the number at the keyboard.

## 1. Read one line

Type the capital R, the hyphen and all four digits. Include the zeros at the beginning. Press Enter once. The program can now decide what to do with the whole answer.

Have [the keyboard helper](00-practice.md#read-answers-from-the-keyboard) open beside your example.

![A full reference can be read, a blank line cancels, an incorrect format is refused and a read error stops the program.](../../assets/illustrations/visitor-confirm/key-reply-start.png)

## 2. Save `key-reply.c`

Keep `note_prompt.c` and `note_prompt.h` plus `reference.c` and `reference.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "note_prompt.h"

int main(void)
{
    char key[REFERENCE_SIZE];
    puts("Reference? Enter to cancel.");
    enum Reply result = request_number(stdin, key);
    switch (result) {
    case REPLY_VALUE:
        printf("You entered %s\n", key);
        return 0;
    case REPLY_CANCEL:
        puts("Cancelled.");
        return 0;
    case REPLY_RETRY:
        puts("Use R- and four digits.");
        return 1;
    case REPLY_ERROR:
        puts("Could not read the reply.");
        return 1;
    }
    return 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra key-reply.c note_prompt.c reference.c answer.c copies.c -o key-reply.exe
$LASTEXITCODE
```

If the status is zero, enter `.\key-reply.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra key-reply.c note_prompt.c reference.c answer.c copies.c -o key-reply && ./key-reply
```

Enter `R-0137` first. Start the same program again to try another reply.

![The desk repeats R-0137 after the user enters the complete reference.](../../assets/illustrations/visitor-confirm/key-reply-result.png)

## 4. Read the result

`stdin` is the program's usual input stream. At this terminal it receives your typing. The `switch` picks a branch according to the answer from `request_number`.

Only `REPLY_VALUE` gives us a reference to print. The other cases finish without looking inside `key`.

## 5. Try one change

Run it three more times. Try an empty line, `R-137` and `R-9999`. The last one is well formed, so the program will repeat it. That doesn't mean the desk has such an order.

[Previous](01-morning-slip.md) · [Next](03-count-reply.md) · [Course contents](index.md) · [Office conversation 750](../../videos/scripts/meet-umicom/750-key-reply.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Supply 01 as the index. Identify the selected score.
-->
