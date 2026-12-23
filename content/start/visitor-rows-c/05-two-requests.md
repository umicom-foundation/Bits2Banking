<!--
Umicom Bits2Banking
File: content/start/visitor-rows-c/05-two-requests.md

PURPOSE:
Explain step 5 of Store scores in an array of structures using score_rows.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a saved structure change later?

**Store scores in an array of structures** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

Assignment copies the field values into another object.

~~~c
    size_t n = sizeof a / sizeof a[0];
    struct score saved = a[1];
    a[1].value = 72;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_rows/step-5.svg)

**Is saved another name for the second element?**

An assignment between these structures copies both member values. Follow the next line. It writes into the array. There’s no write to saved, so you can still read the previous value there.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `struct score saved = a[1];` in `score_rows.c`.
3. Follow the copy before the edit.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The saved value is 73.

[Original output for comparison](../../assets/illustrations/c-workshop/score_rows/output.svg) · [Video script 577](../../videos/scripts/meet-umicom/577-two-requests.md)

[Previous](04-replace-request.md) · [Next · Which field changes?](06-matching-names.md)

<!-- The original description is retained with the earlier lesson below.

Check the capacity before reading into an array and count only complete requests.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Stop when both places are full

Two visitors are waiting. We need space for two requests. That still leaves a question. How many have we actually taken?

## 1. Count the occupied places

1. Draw two boxes labelled `0` and `1`. C starts the numbering at zero.
2. Write `used = 0`. There's space for two requests and neither box is occupied.
3. Put the first accepted request into box 0. Increase `used` to 1. It now gives the position of the next empty box.
4. After the second request, `used` is 2. There is no box 2. Stop before asking another question.

![At zero the first place is free. At one the second place is free. At two both places are full.](../../assets/illustrations/visitor-rows/two-requests-start.png)

## 2. Save `two-requests.c`

Keep `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "request.h"

int main(void)
{
    struct Request desk[2];
    const size_t capacity = sizeof desk / sizeof desk[0];
    size_t used = 0;
    int failed = 0;

    while (used < capacity) {
        enum RequestResult result = read_request(stdin, stdout, &desk[used]);
        if (result == NO_MORE) {
            break;
        }
        if (result != READY) {
            puts("Stopped. The last request was not added.");
            failed = 1;
            break;
        }
        ++used;
    }
    printf("Accepted %zu of %zu\n", used, capacity);
    for (size_t i = 0; i < used; ++i) {
        printf("%zu. %s / %d\n", i + 1, desk[i].name, desk[i].copies);
    }
    return failed;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra two-requests.c request.c answer.c copies.c -o two-requests.exe
$LASTEXITCODE
```

If the status is zero, enter `.\two-requests.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra two-requests.c request.c answer.c copies.c -o two-requests && ./two-requests
```

Enter `Islam`, `2`, `Sara`, `1` on separate lines. Look for `Accepted 2 of 2` immediately after the final Enter. The screen below shows the four answers just before the summary.

![The two typed pairs are Islam and 2, followed by Sara and 1.](../../assets/illustrations/visitor-rows/two-requests-result.png)

## 4. Read the result

The next three lines should be

```text
Accepted 2 of 2
1. Islam / 2
2. Sara / 1
```

`sizeof desk` gives the whole array's size in bytes. Dividing by the size of one request gives the number of places. This calculation works where `desk` is an actual array. Pass the capacity separately if you give a function a pointer to the first element.

The loop prints only the occupied places. `%zu` displays a `size_t`, the type used for these counts. Adding one makes the displayed numbers start at 1.

## 5. Try one change

Try `9` for Sara's quantity. Expect one accepted request and one row. If you see a second row, check that `++used` comes after the successful read.

[Previous](04-replace-request.md) · [Next](06-matching-names.md) · [Course contents](index.md) · [Office conversation 577](../../videos/scripts/meet-umicom/577-two-requests.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Follow the copy before the edit.
-->
