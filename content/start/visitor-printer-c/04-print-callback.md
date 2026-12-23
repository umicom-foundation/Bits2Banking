<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/04-print-callback.md

PURPOSE:
Explain step 4 of Pass a printing function as an argument using visit_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where is the callback invoked?

**Pass a printing function as an argument** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The loop calls the selected function once per element. It passes the current position and the value there.

~~~c
    for (size_t i = 0; i < n; ++i)
        print(i, a[i]);
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/visit_scores/step-4.svg)

**Who chooses which score to send to the callback?**

The loop reads the array at the current position. It passes that position and its associated value. The printing function receives both without having to search the array again.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `print(i, a[i]);` in `visit_scores.c`.
3. Write down the two arguments on the second iteration.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The index is 1 and the value is 73.

[Original output for comparison](../../assets/illustrations/c-workshop/visit_scores/output.svg) · [Video script 832](../../videos/scripts/meet-umicom/832-print-callback.md)

[Previous](03-print-count.md) · [Next · What puts each result on its own line?](05-print-block.md)

<!-- The original description is retained with the earlier lesson below.

Pass a callback with its own working data to the badge submission function.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let the caller supply a test printer

In the previous example `main` called the counter directly. A real submission also has a rule about which requests may be sent. How can we check whether that rule let the right details through?

## 1. Give the sender two things

Save the [four shared files](00-practice.md) first. Give `send_badges` the name of the function to call and the address of a notebook for that function to fill in. This is a callback.

![The sender receives remember as a function and the address of the receiving notebook.](../../assets/illustrations/visitor-printer/print-callback-start.png)

## 2. Save `print-callback.c`

Keep `badge_send.c` and `badge_send.h` plus `desk_limits.c` and `desk_limits.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>
#include "badge_send.h"

struct Notebook {
    int calls;
    int matches;
};

static int remember(void *state, const char *name, int copies)
{
    struct Notebook *book = state;
    ++book->calls;
    book->matches = strcmp(name, "Sam Lee") == 0 && copies == 3;
    return 1;
}

int main(void)
{
    struct Notebook desk = {0};
    enum Dispatch result =
        send_badges("Sam Lee", 3, remember, &desk);
    printf("Accepted: %d\n", result == ACCEPTED);
    printf("Calls: %d\n", desk.calls);
    printf("Details match: %d\n", desk.matches);
    return result != ACCEPTED || desk.calls != 1 || !desk.matches;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra print-callback.c badge_send.c desk_limits.c -o print-callback.exe
$LASTEXITCODE
```

If the status is zero, enter `.\print-callback.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra print-callback.c badge_send.c desk_limits.c -o print-callback && ./print-callback
```

Check each line separately. Did the sender accept the request? How many times did our function run? Did the actual name and quantity match the original slip?

![Accepted equals one, there was one call and both details matched.](../../assets/illustrations/visitor-printer/print-callback-result.png)

## 4. Read the result

`void *` holds an address without saying which kind of object is there. We supplied a `struct Notebook`. The first line of `remember` gives the address its matching type again. Never pass a different kind of object and expect this function to recognise it. The notebook stays alive for the entire call.

## 5. Try one change

Change just the submitted name to `"Sam Li"`. Keep the spelling inside `remember`. The submission is still valid, but the last answer should be zero. A check of the return value alone would have missed the spelling change.

[Previous](03-print-count.md) · [Next](05-print-block.md) · [Course contents](index.md) · [Office conversation 832](../../videos/scripts/meet-umicom/832-print-callback.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Write down the two arguments on the second iteration.
-->
