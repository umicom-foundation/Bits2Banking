<!--
Umicom Bits2Banking
File: content/start/visitor-confirm-c/07-exact-yes.md

PURPOSE:
Explain step 7 of Check an array index before use using validate_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the index equal the length?

**Check an array index before use** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

For three elements the final valid index is two. The count is the first position past the array.

~~~c
    if (errno == ERANGE || pos < 0 ||
        (unsigned long)pos >= sizeof scores / sizeof scores[0]) {
        puts("Index out of range");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/validate_index/step-7.svg)

**Why is the comparison greater than or equal to the count?**

The count tells us how many elements exist. The last valid index is one less. Equality already puts us just outside the array.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `(unsigned long)pos >= sizeof scores / sizeof scores[0]) {` in `validate_index.c`.
3. Compare arguments 2 and 3.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

2 selects 33. 3 reports Index out of range.

[Original output for comparison](../../assets/illustrations/c-workshop/validate_index/output.svg) · [Video script 755](../../videos/scripts/meet-umicom/755-exact-yes.md)

[Previous](06-read-conflict.md) · [Next · When do we read an element?](08-confirm-phone.md)

<!-- The original description is retained with the earlier lesson below.

Require a complete confirmation word and distinguish a refusal from an incomplete or invalid answer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What counts as a clear yes?

When somebody asks whether to go ahead, an empty reply should leave the order alone. What about an answer that starts with yes and carries on with “but wait”?

## 1. Write down the accepted answer

We'll accept just `yes` in lower case. The word `no` or an empty line cancels. For any other text we'll explain what to type and ask again.

This program practises the question alone. No file is needed.

![Only yes accepts. No or an empty line cancels. Extra characters require another answer.](../../assets/illustrations/visitor-confirm/exact-yes-start.png)

## 2. Save `exact-yes.c`

Keep `note_prompt.c` and `note_prompt.h` plus `reference.c` and `reference.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "note_prompt.h"

int main(void)
{
    for (;;) {
        puts("Prepare a draft? yes or no");
        switch (confirm_again(stdin)) {
        case REPLY_VALUE:
            puts("Confirmed.");
            return 0;
        case REPLY_CANCEL:
            puts("Cancelled.");
            return 0;
        case REPLY_RETRY:
            puts("Type yes or no in lower case.");
            break;
        case REPLY_ERROR:
            puts("Input failed.");
            return 1;
        }
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra exact-yes.c note_prompt.c reference.c answer.c copies.c -o exact-yes.exe
$LASTEXITCODE
```

If the status is zero, enter `.\exact-yes.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra exact-yes.c note_prompt.c reference.c answer.c copies.c -o exact-yes && ./exact-yes
```

Enter `yes but wait` on one line. When the prompt returns, type `no`.

![The longer answer is refused. No cancels the proposal.](../../assets/illustrations/visitor-confirm/exact-yes-result.png)

## 4. Read the result

Look at `char text[4]` inside [confirm_again](00-practice.md#read-answers-from-the-keyboard). It has room for three letters and an end marker. The reader also checks whether more characters arrived on that line. It won't silently accept the first three.

`break` here leaves the `switch`. We're still inside the loop. Each `return` ends the whole function.

## 5. Try one change

Run again. Type `Yes`, then `yes` with a space after the s, then `yes` alone. Only the last one should be confirmed. Discuss whether a larger application should also accept capital letters and how you'd explain the rule at the prompt.

[Previous](06-read-conflict.md) · [Next](08-confirm-phone.md) · [Course contents](index.md) · [Office conversation 755](../../videos/scripts/meet-umicom/755-exact-yes.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare arguments 2 and 3.
-->
