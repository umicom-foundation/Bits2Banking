<!--
Umicom Bits2Banking
File: content/start/visitor-confirm-c/01-morning-slip.md

PURPOSE:
Explain step 1 of Check an array index before use using validate_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does one argument make the count two?

**Check an array index before use** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The program name occupies the first slot. We need exactly one more slot for the index.

~~~c
    const int scores[] = {72, 73, 33};
    if (argc != 2) { puts("Supply one index"); return 1; }
    char *end;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/validate_index/step-1.svg)

**Where did the extra argument come from?**

In this invocation the first entry describes the program. The index you typed follows it. Count the entries before reading that second one because the user might have omitted it.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (argc != 2) { puts("Supply one index"); return 1; }` in `validate_index.c`.
3. Run once without the number and once with two numbers.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both calls stop at the argument count check.

[Original output for comparison](../../assets/illustrations/c-workshop/validate_index/output.svg) · [Video script 749](../../videos/scripts/meet-umicom/749-morning-slip.md)

[Set up the program](00-practice.md) · [Next · What does base ten mean here?](02-key-reply.md)

<!-- The original description is retained with the earlier lesson below.

Take a separate copy of the order selected from the checked morning file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the order as it was this morning

A visitor gives you slip `R-0137`. You haven't asked for a new quantity yet. Read back the order you already have.

## 1. Find the line that matters

[Prepare the two files](00-practice.md#save-both-versions-of-the-list) and open `register.txt`. Read down to the second Sam Lee. The reference comes just above the name. The quantity is just below it.

Write those three lines on a piece of paper. Keep it beside you for the next exercises.

![The last three lines of the morning file make one complete entry.](../../assets/illustrations/visitor-confirm/morning-slip-start.png)

## 2. Save `morning-slip.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_file.h"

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
    const struct Entry seen = morning.entries[row];
    printf("Slip: %s\n", seen.reference);
    printf("Name: %s\n", seen.order.name);
    printf("Originally: %d\n", seen.order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra morning-slip.c register_file.c reference.c request.c copies.c answer.c -o morning-slip.exe
$LASTEXITCODE
```

If the status is zero, enter `.\morning-slip.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra morning-slip.c register_file.c reference.c request.c copies.c answer.c -o morning-slip && ./morning-slip
```

Before continuing, check that the name and quantity match the note in your hand.

![The terminal shows slip R-0137, Sam Lee and the original three copies.](../../assets/illustrations/visitor-confirm/morning-slip-result.png)

## 4. Read the result

`load_register` reads the whole list and checks it. `locate_entry` finds the position of this particular slip. The line beginning `const struct Entry seen` gives us a copy which this program cannot change through `seen`.

If the program cannot open the file, check your current folder and both file extensions. If the file loads but the slip is missing, check the reference on line 7.

## 5. Try one change

In the C file change `R-0137` to `R-0042`. Compile and run again. The same name should appear with a quantity of 1. How would you explain that to the visitor?

[Previous](00-practice.md) · [Next](02-key-reply.md) · [Course contents](index.md) · [Office conversation 749](../../videos/scripts/meet-umicom/749-morning-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Run once without the number and once with two numbers.
-->
