<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/29-select-a-function.md

PURPOSE:
Explain how to store and call a function pointer using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Store and call a function pointer

A function pointer can hold the address of a compatible function. We’ll keep the score fixed and change the function that displays it.

## 1. Read the declaration from the name

Both functions take one `int` and return `void`. The declaration `void (*display)(int)` means that `display` is a pointer to a function with that signature.

### display.c

[Save display.c](../../../labs/native/score-series/display.c)

```c
#include <stdio.h>

void plain(int score)
{
    printf("%d\n", score);
}

void labelled(int score)
{
    printf("Score: %d\n", score);
}

int main(void)
{
    void (*display)(int) = plain;
    display(72);
    display = labelled;
    display(72);
    return 0;
}
```

## 2. Select a function by name

The name `plain` supplies the function to use. The parentheses in `display(72)` make the call. Later, the assignment `display = labelled` chooses another function.

![Select a function by name. Both destinations accept one integer and return void.](../../../assets/illustrations/c-workshop/score-series/pointer-29-trace.svg)

Keep the parentheses around `*display` in the declaration. Without them, the declaration describes a function returning a pointer. That is a different type.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra display.c -o display.exe
.\display.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra display.c -o display
./display
echo $?
```

![One argument and two displays. Only the selected function changes.](../../../assets/illustrations/c-workshop/score-series/pointer-29-result.svg)

Expect 72 on the first line and `Score: 72` on the second. Set the initial function to `labelled` and rebuild. Both lines should now include the label. Initialise a function pointer before calling through it.

[Check a tie](../../../simple-steps/check-picture-order.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](28-swap-two-views.md) · [Episode 113](../../../videos/scripts/meet-umicom/113-choose-a-view.md) · [Next](30-pass-a-callback.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Store a compatible function address and use it to choose a presentation.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose a function before calling it

Imagine a report button with two choices. One shows a caption. The other shows its size. We'll model those choices in the terminal so we can see which function runs.

## 1. Compare the two operations

![One display prints East door, the other prints 9 bytes.](../../../assets/illustrations/office-video/report-format.png)

Both functions take one `const char *` argument and return `void`. They have compatible types, so the same **function pointer** can select either one.

## 2. Read the declaration from the middle

Start with `display` in `void (*display)(const char *)`. The star inside the parentheses makes this a pointer. The parentheses on the right describe what to pass when calling the function. The word on the left tells you what comes back.

## 3. Save display.c and run it

```c
#include <stdio.h>
#include <string.h>

static void full(const char *title)
{
    puts(title);
}

static void length(const char *title)
{
    printf("%zu bytes\n", strlen(title));
}

int main(void)
{
    const char *caption = "East door";
    void (*display)(const char *) = full;

    display(caption);
    display = length;
    display(caption);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra display.c -o display.exe
.\display.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra display.c -o display
./display
```

![Assigning length to display changes what the next call prints.](../../../assets/illustrations/office-video/report-call.png)

The name `full` supplies the function address. `display(caption)` calls the selected function. Later `display = length;` selects the other function. Only the next call prints `9 bytes`. Both calls receive the same text.

## 4. Try one choice twice

Replace `display = length;` with `display = full;` for a paper trace. You should predict two lines saying `East door`. Instead of leaving an unused helper when you compile, add another `display(caption);` just before the switch to `length`. Now expect two captions followed by the size.

Keep the parentheses around `*display`. Without them this would declare a function with a pointer result. Only call through a pointer set to a function of a compatible type.

[Previous](28-swap-two-views.md) · [Next · Can we change the report without rewriting the loop?](30-pass-a-callback.md) · [Course contents](index.md)

[Read the office conversation for episode 113](../../../videos/scripts/meet-umicom/113-choose-a-view.md) · [Compare the order of two pictures in five languages](33-compare-order.md)

-->
