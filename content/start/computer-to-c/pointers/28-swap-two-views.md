<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/28-swap-two-views.md

PURPOSE:
Explain how to swap pointers to two strings using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Swap pointers to two strings

The earlier swap function exchanged two integers. Now we’ll exchange the addresses stored in two variables. The text itself stays in place.

## 1. Compare both addresses

The variables `first` and `second` point at the two words of the greeting. Their type allows you to choose another string without writing through the pointer into the literal.

### swap-views.c

[Save swap-views.c](../../../labs/native/score-series/swap-views.c)

```c
#include <stdio.h>

void swap_views(const char **a, const char **b)
{
    const char *saved = *a;
    *a = *b;
    *b = saved;
}

int main(void)
{
    const char *first = "hello";
    const char *second = "world";
    printf("%s %s\n", first, second);
    swap_views(&first, &second);
    printf("%s %s\n", first, second);
    return 0;
}
```

## 2. Save the address

The function receives the addresses of both pointer variables. It keeps one pointer in `saved`, assigns the second pointer to the first place and restores the saved pointer into the second place.

![Save the address. The pointers move between variables. The words stay in place.](../../../assets/illustrations/c-workshop/score-series/pointer-28-trace.svg)

The two calls to `printf` use the same format string and the same variable names. Only the stored addresses have changed.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra swap-views.c -o swap-views.exe
.\swap-views.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra swap-views.c -o swap-views
./swap-views
echo $?
```

![Read the same variables twice. Each print statement asks for first and then second.](../../../assets/illustrations/c-workshop/score-series/pointer-28-result.svg)

Expect `hello world` followed by `world hello`. Put a second swap call just before the second print. The original order should return. No character array needs to be copied or freed.

[Check a tie](../../../simple-steps/check-picture-order.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](27-change-the-selection.md) · [Episode 112](../../../videos/scripts/meet-umicom/112-swap-views.md) · [Next](29-select-a-function.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Swap pointers to two captions through a temporary pointer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Exchange two views without moving the letters

Two captions are side by side. You want the one on the left to appear on the right. If you change the left view first, how will you remember what it showed?

## 1. Save one address

![During the exchange both views briefly point to East door. Saved still points to Bay 2.](../../../assets/illustrations/office-video/view-slots.png)

Each view holds a pointer to the first letter of a string. The table shows what you'd read through each pointer. After the first assignment to the left view, both sides show East door. The saved pointer still reaches Bay 2.

## 2. Save swap-views.c

```c
#include <stdio.h>

static void swap_views(const char **left, const char **right)
{
    const char *saved = *left;
    *left = *right;
    *right = saved;
}

int main(void)
{
    const char *left = "Bay 2";
    const char *right = "East door";

    printf("%s | %s\n", left, right);
    swap_views(&left, &right);
    printf("%s | %s\n", left, right);
    return 0;
}
```

In `main`, `const char *left` lets us select different text while keeping the letters read-only through this pointer. Passing `&left` lets the helper change that selection. Its parameter `const char **left` points to a pointer. Inside the helper, `*left` is the caller's left pointer.

## 3. Check both lines

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra swap-views.c -o swap-views.exe
.\swap-views.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra swap-views.c -o swap-views
./swap-views
```

![The caption Bay 2 moves to the right view and East door appears on the left.](../../../assets/illustrations/office-video/view-exchange.png)

Expect `Bay 2 | East door` followed by `East door | Bay 2`. The vertical bar is a separator we printed between the titles. No string needed copying.

## 4. Swap twice

Add a second call to `swap_views(&left, &right);` immediately after the first. Both printed lines should now agree. If the two sides show the same title, check that you saved the first address before overwriting it and used `saved` on the final line of the helper.

[Previous](27-change-the-selection.md) · [Next · How can one button print two different reports?](29-select-a-function.md) · [Course contents](index.md)

[Read the office conversation for episode 112](../../../videos/scripts/meet-umicom/112-swap-views.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
