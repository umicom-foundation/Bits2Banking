<!--
Umicom Bits2Banking
File: content/start/visitor-repair-c/01-five-refused.md

PURPOSE:
Explain step 1 of Diagnose a search that skips the last element using last_item.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can we predict three results before running?

**Diagnose a search that skips the last element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

Use the first element, the last element and one key outside the list. These cases take different paths.

~~~c

static int contains(const int a[], size_t n, int key)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/last_item/step-1.svg)

**Why choose these three keys instead of just one?**

Find the very first element, the very last one and a value nowhere in the array. Those cases tell us whether the search starts correctly, reaches the end and handles a missing key.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `static int contains(const int a[], size_t n, int key)` in `last_item.c`.
3. Mark 20, 50 and 33 in the array if present.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

20 is first, 50 is last and 33 is absent.

[Original output for comparison](../../assets/illustrations/c-workshop/last_item/output.svg) · [Video script 797](../../videos/scripts/meet-umicom/797-five-refused.md)

[Set up the program](00-practice.md) · [Next · Can a passing first case hide a bug?](02-five-neighbours.md)

<!-- The original description is retained with the earlier lesson below.

Reproduce a refusal and separate a compiler result from a failed comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the test fail at five?

“Can I have five badges?” You read the notice at the desk. **One to five badges per request.** You tell Sam yes. The program says no.

How do you find out what went wrong? First, make it happen again with the same request.

## 1. Write down what you expect

1. On a piece of paper write `5` and beside it write `accept`. Use the notice to decide the answer before reading the C code.
2. In this example 1 means yes and 0 means no. That's why the value of `expected` is 1.
3. `allowed` is the function we want to check. The value it gives back goes into `actual`.
4. Save the example exactly as shown. It contains a deliberate mistake. Leave it in place for this run.

![The notice permits one through five. Sam requests five. Our prediction is to accept it.](../../assets/illustrations/visitor-repair/five-refused-start.png)

## 2. Save `five-refused.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>

static int allowed(int copies)
{
    /* Deliberate fault for the exercise. The desk accepts five too. */
    return copies >= 1 && copies < 5;
}

int main(void)
{
    const int copies = 5;
    const int expected = 1;
    const int actual = allowed(copies);
    printf("Badges: %d\n", copies);
    printf("Expected: %s\n", expected ? "accept" : "refuse");
    printf("Actual:   %s\n", actual ? "accept" : "refuse");
    if (actual != expected) {
        puts("FAIL: five badges");
        return EXIT_FAILURE;
    }
    puts("PASS: five badges");
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra five-refused.c -o five-refused.exe
$LASTEXITCODE
```

If the status is zero, enter `.\five-refused.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra five-refused.c -o five-refused && ./five-refused
```

First check the result of compiling. If GCC reports an error, stop and [read the first message](../first-workspace/06-compiler-messages.md). Once the program has run, type `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Do it before you run another command.

![The program reports five badges, expected accept, actual refuse and a failure status of one.](../../assets/illustrations/visitor-repair/five-refused-result.png)

## 4. Read the result

The compiler understood the instructions you gave it. The program then compared two values. We expected 1 and got 0.

A true result inside `allowed` means “accept”. A return of zero from `main` means the whole check succeeded. Those two numbers answer different questions. On the systems used here a failed check returns 1 to the terminal.

## 5. Try one change

Run the same executable again without touching the source. Do you get the same four lines? Keep the notice and your prediction beside you. In the next exercise we'll find out what happens on either side of five.

[Previous](00-practice.md) · [Next](02-five-neighbours.md) · [Course contents](index.md) · [Office conversation 797](../../videos/scripts/meet-umicom/797-five-refused.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Mark 20, 50 and 33 in the array if present.
-->
