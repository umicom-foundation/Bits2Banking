<!--
Umicom Bits2Banking
File: content/start/visitor-repair-c/04-five-included.md

PURPOSE:
Explain step 4 of Diagnose a search that skips the last element using last_item.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we see the search path?

**Diagnose a search that skips the last element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

A trace just before the comparison shows which indices are actually read.

~~~c
    for (size_t i = 0; i < n; ++i) {
        if (a[i] == key) return 1;
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/last_item/step-4.svg)

**Should I print the index before or after checking for a match?**

Print it first. A successful comparison returns immediately. Printing afterwards would leave the successful visit out of your trace and make it look as though the search skipped it.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (a[i] == key) return 1;` in `last_item.c`.
3. With the shortened loop insert printf("%zu ", i) before the comparison. Look for index 6.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The trace stops no later than index 5. Restore the original loop and remove the trace from your copy.

[Original output for comparison](../../assets/illustrations/c-workshop/last_item/output.svg) · [Video script 800](../../videos/scripts/meet-umicom/800-five-included.md)

[Previous](03-trace-five.md) · [Next · What makes an early exit correct?](05-limits-again.md)

<!-- The original description is retained with the earlier lesson below.

Include the upper limit without changing the predicted answer or the test input.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Correct the rule and repeat the same test

The notice says “up to and including five”. The program said “less than five”. We now know which instruction to change.

## 1. Keep the test the same

1. Open `five-refused.c`. Save a separate copy as `five-included.c`. Keep the original program for comparison.
2. Use `<=` for the upper limit. It means “less than or equal to”. Type the less-than sign first.
3. Leave `copies`, `expected` and the comparison in `main` alone. If you make the test easier at the same time as you change the function, you won't know which change made it pass.
4. The `#if 0` and `#endif` lines keep the earlier statement in the file. The compiler skips that statement.

![The original return is inside a disabled block. The active return includes five.](../../assets/illustrations/visitor-repair/five-included-start.png)

## 2. Save `five-included.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>

static int allowed(int copies)
{
    /* The notice includes both end values. Keep the first attempt
       beside the correction so we can reproduce the original refusal. */
#if 0
    return copies >= 1 && copies < 5;
#endif
    return copies >= 1 && copies <= 5;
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
gcc -std=c17 -Wall -Wextra five-included.c -o five-included.exe
$LASTEXITCODE
```

If the status is zero, enter `.\five-included.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra five-included.c -o five-included && ./five-included
```

Check the name of the program you run. It ends in `included`. In PowerShell, use `$LASTEXITCODE` after the run. In Bash, use `echo $?`.

![Expected accept and actual accept now agree. The check returns zero.](../../assets/illustrations/visitor-repair/five-included-result.png)

## 4. Read the result

This is a **confirmation test**. We repeated the example that exposed the problem. It now behaves as intended.

If the screen still says FAIL, check which file you saved, whether the compiler finished and which program you started. Both versions have similar names.

## 5. Try one change

With both executables in the folder, run `five-refused` and then `five-included` using the appropriate prefix for your terminal. Compare the lines beginning `Actual`. Can one passing example tell you whether six is still refused?

[Previous](03-trace-five.md) · [Next](05-limits-again.md) · [Course contents](index.md) · [Office conversation 800](../../videos/scripts/meet-umicom/800-five-included.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. With the shortened loop insert printf("%zu ", i) before the comparison. Look for index 6.
-->
