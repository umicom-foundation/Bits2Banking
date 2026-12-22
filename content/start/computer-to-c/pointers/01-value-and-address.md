<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/01-value-and-address.md

PURPOSE:
Explain how to read a value and its address using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Read a value and its address

A variable gives us a name for a stored value. Its address tells us where that object is in the running program. We’ll use the first score, 72, to see both.

## 1. Read the two expressions

Create a fresh folder called `pointers`. Save the program in it. The two calls to `printf` refer to the same integer. Before running it, locate the ampersand in the second call.

### address.c

[Save address.c](../../../labs/native/score-series/address.c)

```c
#include <stdio.h>

int main(void)
{
    int score = 72;
    printf("Score: %d\n", score);
    printf("Address: %p\n", (void *)&score);
    return 0;
}
```

## 2. One object, two questions

The expression `score` gives us the stored value. The expression `&score` gives us its address. In this expression the operator `&` means “address of”.

![One object, two questions. The address shown is an illustration of one possible run.](../../../assets/illustrations/c-workshop/score-series/pointer-01-trace.svg)

The conversion `%p` expects a pointer to `void`. The cast `(void *)` supplies that type for display. Your system chooses how to print the address. It may show hexadecimal digits.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra address.c -o address.exe
.\address.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra address.c -o address
./address
```

![Display an address. Your address can have a different format and more digits.](../../../assets/illustrations/c-workshop/score-series/pointer-01-result.svg)

The first line should give 72. The address on your computer may differ from the illustration. Change 72 to 73 and rebuild. The two runs may or may not use the same address. You cannot calculate the address from the score.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](index.md) · [Episode 87](../../../videos/scripts/meet-umicom/87-where-is-two.md) · [Next](02-keep-an-address.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Separate the number in a variable from the address of that variable.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# A number and its address

Look at the first line on the [caption sheet](../17e-review-captions.md). It reads **Bay 2**. Suppose the picture was taken in a different bay. Which part would you need to change?

Let's put the number in an integer called `bay`. The words on the screen come from `printf`. This way we can change the number without editing a string.

![The caption Bay 2 is beside the separate integer declaration int bay = 2.](../../../assets/illustrations/office-video/bay-address.png)

## 1. Draw a box for the number

Write `bay` above the box and 2 inside. Below the box write **where?** An address identifies a location in the running program's memory. The box stands for one integer, which may occupy several bytes.

In C, `bay` gives us the number when we print it. Read `&bay` aloud as “the address of bay”. The ampersand here asks where that integer lives.

## 2. Save address.c

If you haven't used a compiler yet, [prepare your folder and tools](index.md) first. Type this into a new plain text file.

```c
#include <stdio.h>

int main(void)
{
    int bay = 2;

    printf("Bay %d\n", bay);
    printf("Address of bay: %p\n", (void *)&bay);
    return 0;
}
```

The first `printf` expects an integer at `%d`. The second uses `%p`, which expects a pointer of type `void *`. The writing in parentheses, `(void *)`, converts the address to that form for printing. Leave it in place.

## 3. Run the program twice

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra address.c -o address.exe
.\address.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra address.c -o address
./address
```

Run just the second command again. Expect `Bay 2` each time. Read what follows `Address of bay:` on your own screen.

![Reading bay gives 2. The mock terminal shows 0x7ff0 as an example address.](../../../assets/illustrations/office-video/bay-location.png)

The example shows one possible way to print an address. The letters and digits may change between runs or stay the same. Never type the example address into your program. Let `&bay` find the right one.

## 4. Check your understanding

Change the initial 2 to 8, save and rebuild. Which line must change? The caption must say `Bay 8`. You can't predict the address from the number 8. If the old caption appears, check that you saved `address.c` in the folder where you compiled it.

[Previous](index.md) · [Next · What does a pointer actually store?](02-keep-an-address.md) · [Course contents](index.md)

[Read the office conversation for episode 87](../../../videos/scripts/meet-umicom/87-where-is-two.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
