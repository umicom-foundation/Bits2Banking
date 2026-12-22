<!--
Umicom Bits2Banking
File: content/start/computer-to-c/13d-first-compiler-message.md

PURPOSE:
Teach hello.c through a source and terminal comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does GCC point at the next line?

A diagnostic tells you where the compiler first noticed a problem. The missing character can be on the previous line.

1. Keep `hello.c` unchanged. Save a separate copy as `check.c`. In the copy, remove only the semicolon after the closing parenthesis of `printf`.
2. Enter `gcc -std=c17 -Wall -Wextra -fsyntax-only check.c`. Look for the first error. Read it together with the source line immediately above the return statement.
3. Put the semicolon back, save `check.c` and repeat the same command. Check the exit status. This command checks syntax without creating an executable.

## Original program for comparison

[Save hello.c](../../labs/native/c-workshop/hello.c)

```c
#include <stdio.h>

int main(void)
{
    printf("hello, world\n");
    return 0;
}
```

## Check the result

![check.c with an unfinished statement](../../assets/illustrations/c-workshop/first_build/semicolon.svg)

The exact diagnostic varies by compiler. A message mentioning `return` can mean that the previous statement was unfinished. A corrected copy should pass this syntax check.

![Check the saved correction](../../assets/illustrations/c-workshop/first_build/fixed.svg)

[Previous](13c-save-build-run.md) · [Episode 54](../../videos/scripts/meet-umicom/54-line-above.md) · [Next](13e-check-or-build.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the first compiler message to find an unfinished statement.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Use the first compiler message

You type a program that looks right and GCC points at `return`. Before changing the word it points at, read the statement just above it. We'll try this in a separate practice file so the heading you built earlier remains available.

## 1. Save a practice copy

In the same folder create `unfinished.c` using `notepad.exe unfinished.c` in PowerShell or `nano unfinished.c` in Bash. Type these seven lines exactly. This example deliberately leaves a statement unfinished.

```c
#include <stdio.h>

int main(void)
{
    puts("Picture layout")
    return 0;
}
```

Save it. Compare the end of line 5 with the corresponding line in `caption.c`. Can you spot the missing character?

## 2. Ask GCC to check the source

**Syntax** means the rules for arranging the words and symbols of a language. The option `-fsyntax-only` asks GCC to check the source without producing a program.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -fsyntax-only unfinished.c
$LASTEXITCODE
```

**Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra -fsyntax-only unfinished.c
printf '%s\n' "$?"
```

![The keyword return follows an unfinished call to puts on the line above.](../../assets/illustrations/office-video/heading-diagnostic.png)

This time expect a nonzero status. The exact wording and position of the marker depend on your compiler. Look for the file name and the first message about an expected semicolon. GCC may notice the problem when it reaches the next word, `return`.

## 3. Read the previous line backwards

1. Find the closing double quote after `layout`. It ends the text.
2. Find the closing parenthesis. It ends the list of arguments.
3. Put a semicolon after that parenthesis. It ends the statement.

![Put a semicolon after the closing parenthesis on the puts line.](../../assets/illustrations/office-video/heading-repair.png)

```c
#include <stdio.h>

int main(void)
{
    puts("Picture layout");
    return 0;
}
```

Save `unfinished.c` and repeat the check. Expect status 0 for this listing. If it still fails, confirm that the name in the message is `unfinished.c`. Look for a missing quote before changing another line.

## 4. Explain what changed

You corrected the text in one file. The checking command didn't create a new executable. Use the folder listing to confirm this. Next we'll see why that distinction matters even when GCC reports no errors.

[Previous](13c-save-build-run.md) · [Next · I saved my changes. Why is the old heading still there?](13e-check-or-build.md) · [Course contents](index.md)

[Read the office conversation for episode 54](../../videos/scripts/meet-umicom/54-line-above.md) · [Compare the width calculation in five languages](riscv64/compare-width-readers.md)

-->
