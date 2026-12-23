<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/07-print-snapshot.md

PURPOSE:
Explain step 7 of Pass a printing function as an argument using visit_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the second pass remember the first index?

**Pass a printing function as an argument** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

Each call creates its own local loop variable. The second pass starts again at zero.

~~~c
    visit(a, n, row);
    visit(a, n, field);
    putchar('\n');
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/visit_scores/step-7.svg)

**Will the first value of the second pass have a comma?**

Each call starts a new loop with its own local index. On the first iteration the index is zero again, regardless of how many elements the earlier call printed.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `visit(a, n, field);` in `visit_scores.c`.
3. Restore the first length. Call visit with field and a length of one.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only 72 appears on the final line, without a comma.

[Original output for comparison](../../assets/illustrations/c-workshop/visit_scores/output.svg) · [Video script 835](../../videos/scripts/meet-umicom/835-print-snapshot.md)

[Previous](06-print-decline.md) · [Next · Who finishes the line of fields?](08-print-retry.md)

<!-- The original description is retained with the earlier lesson below.

Give a queued request its own copy of a name before the input is reused.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which name will be on the badge later?

A receptionist types Sam Lee, submits the request and types Dana into the same box. If the printer reads the first name later, which one should it find?

## 1. Separate the input from the saved job

Draw two rectangles for two arrays. Label one **form** and the other **job**. Copy Sam Lee into both. Change only the first rectangle to Dana.

![The form changes to Dana while the saved job keeps Sam Lee and three copies.](../../assets/illustrations/visitor-printer/print-snapshot-start.png)

## 2. Save `print-snapshot.c`

Keep `badge_send.c` and `badge_send.h` plus `desk_limits.c` and `desk_limits.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>
#include "badge_send.h"

struct Job {
    char name[32];
    int copies;
};

static int save_job(void *state, const char *name, int copies)
{
    struct Job *job = state;
    size_t length = strlen(name);
    if (length >= sizeof job->name) {
        return 0;
    }
    /* Include the terminator so the queue owns a complete C string. */
    memcpy(job->name, name, length + 1);
    job->copies = copies;
    return 1;
}

int main(void)
{
    char form[32] = "Sam Lee";
    struct Job job = {0};
    if (send_badges(form, 3, save_job, &job) != ACCEPTED) {
        puts("Unexpected refusal");
        return 1;
    }
    memcpy(form, "Dana", sizeof "Dana");
    printf("Form now: %s\n", form);
    printf("Saved job: %s x %d\n", job.name, job.copies);
    return strcmp(job.name, "Sam Lee") != 0 || job.copies != 3;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra print-snapshot.c badge_send.c desk_limits.c -o print-snapshot.exe
$LASTEXITCODE
```

If the status is zero, enter `.\print-snapshot.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra print-snapshot.c badge_send.c desk_limits.c -o print-snapshot && ./print-snapshot
```

Wait until you can see both names on the same screen. The first is the new form entry. The second belongs to the job that has already been accepted.

![The form now says Dana. The saved job remains Sam Lee with three copies.](../../assets/illustrations/visitor-printer/print-snapshot-result.png)

## 4. Read the result

The callback borrows the name only while it runs. `strlen` leaves the terminating zero out of the length. We check the array has space and include that zero when we copy. The separate expression `sizeof "Dana"` already includes the terminator of the string literal.

## 5. Try one change

Replace both occurrences of the literal `"Dana"` in the copy into `form` with `"Nura Ali"`. The first line should change. The second should stay exactly as before. What would you expect if the job remembered only the address of `form`?

[Previous](06-print-decline.md) · [Next](08-print-retry.md) · [Course contents](index.md) · [Office conversation 835](../../videos/scripts/meet-umicom/835-print-snapshot.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the first length. Call visit with field and a length of one.
-->
