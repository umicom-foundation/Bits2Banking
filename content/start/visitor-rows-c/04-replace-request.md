<!--
Umicom Bits2Banking
File: content/start/visitor-rows-c/04-replace-request.md

PURPOSE:
Explain step 4 of Store scores in an array of structures using score_rows.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we count records?

**Store scores in an array of structures** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

Each array element has the size of one complete structure.

~~~c
    struct score a[] = {{1, 72}, {2, 73}, {3, 33}};
    size_t n = sizeof a / sizeof a[0];
    struct score saved = a[1];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_rows/step-4.svg)

**What units are we dividing here?**

The top gives the size in bytes of the entire array. The bottom gives the size of one complete record, including any padding. The quotient counts records. This works here because we have the array itself.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t n = sizeof a / sizeof a[0];` in `score_rows.c`.
3. Count the elements and compare with n.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The result is three structures, each with two fields.

[Original output for comparison](../../assets/illustrations/c-workshop/score_rows/output.svg) · [Video script 576](../../videos/scripts/meet-umicom/576-replace-request.md)

[Previous](03-badge-fields.md) · [Next · Does a saved structure change later?](05-two-requests.md)

<!-- The original description is retained with the earlier lesson below.

Use a temporary request so an incomplete edit leaves both original fields intact.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check both answers before replacing a badge

The desk already has a request for Islam. She gives her full name and asks for three copies. What if we type the name correctly and accidentally enter `3x`?

## 1. Decide when the edit takes effect

1. Open the [two-line reader](00-practice.md#requestc). Find `draft`. It's a second request, kept just while we're checking the change.
2. Follow the two calls to `read_answer`. Neither writes to the original request.
3. Find `*destination = draft;` near the end. Only a successful edit gets this far.

The star lets us write to the request at the address passed in. Assigning this structure also copies its built-in name array.

![With 3x in the second field the draft is rejected. The original request stays Islam with two copies.](../../assets/illustrations/visitor-rows/replace-request-start.png)

## 2. Save `replace-request.c`

Keep `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "request.h"

int main(void)
{
    struct Request current = {"Islam", 2};
    printf("Before: %s / %d\n", current.name, current.copies);
    enum RequestResult result = read_request(stdin, stdout, &current);
    switch (result) {
    case READY:      puts("Replaced."); break;
    case NO_MORE:    puts("No edit."); break;
    case BAD_NAME:   puts("Check the name."); break;
    case BAD_COUNT:  puts("Check the quantity."); break;
    case READ_ERROR: puts("Could not read the edit."); break;
    }
    printf("After:  %s / %d\n", current.name, current.copies);
    return result == READY || result == NO_MORE ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra replace-request.c request.c answer.c copies.c -o replace-request.exe
$LASTEXITCODE
```

If the status is zero, enter `.\replace-request.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra replace-request.c request.c answer.c copies.c -o replace-request && ./replace-request
```

First give `Islam Ali` and `3x`. Read the last line even though the program reports an unsuccessful edit.

![The before and after rows both say Islam and 2.](../../assets/illustrations/visitor-rows/replace-request-result.png)

## 4. Read the result

The two text fields have different jobs. The name must contain something besides spaces or tabs. The quantity must be a complete line of decimal digits representing 1 to 5. We only copy the draft when both pass.

The final `return` gives zero for a completed edit or a clean end before an edit. A rejected edit returns one. In PowerShell, check `$LASTEXITCODE` straight after running the example. In Bash use `echo $?`.

## 5. Try one change

Run it again. Enter `Islam Ali` and `3`. You should now see `Replaced.` and `After:  Islam Ali / 3`. Start again with just a space for the name. You should see the original request without a quantity question.

[Previous](03-badge-fields.md) · [Next](05-two-requests.md) · [Course contents](index.md) · [Office conversation 576](../../videos/scripts/meet-umicom/576-replace-request.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the elements and compare with n.
-->
