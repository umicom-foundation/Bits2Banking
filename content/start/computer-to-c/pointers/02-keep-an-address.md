<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/02-keep-an-address.md

PURPOSE:
Explain how to store an address in a pointer using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Store an address in a pointer

A pointer is a value that can refer to an object. Here we give a pointer variable the address of an existing integer and compare the two expressions in one run.

## 1. Compare both addresses

Read `int *p` as “p is a pointer to an integer”. The initial value on the right is `&score`. Keep the asterisk in the declaration and the ampersand in the initialiser.

### selection.c

[Save selection.c](../../../labs/native/score-series/selection.c)

```c
#include <stdio.h>

int main(void)
{
    int score = 72;
    int *p = &score;
    printf("Address: %p\n", (void *)&score);
    printf("Stored: %p\n", (void *)p);
    printf("Same address: %d\n", p == &score);
    return 0;
}
```

## 2. Put the address into p

The program prints `&score` and `p` using the same conversion. Both expressions refer to the location of `score`. The pointer variable also occupies storage of its own.

![Put the address into p. The arrow ends at the existing integer.](../../../assets/illustrations/c-workshop/score-series/pointer-02-trace.svg)

The last line compares the two addresses with `==`. Equality yields 1. A single equals sign would assign a value instead of comparing it.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra selection.c -o selection.exe
.\selection.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra selection.c -o selection
./selection
```

![Compare in one run. The final line compares the pointers directly.](../../../assets/illustrations/c-workshop/score-series/pointer-02-result.svg)

Expect the first two displayed addresses to agree within this run and the last line to say `Same address: 1`. If the second address differs, check that you printed `p` and did not ask for `&p`, the address of the pointer variable.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](01-value-and-address.md) · [Episode 88](../../../videos/scripts/meet-umicom/88-save-an-address.md) · [Next](03-follow-a-pointer.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Initialise a pointer and compare its value with the address of the selected number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save the address in a pointer

When you select a picture, a program needs a way to come back to it later. We'll start with just the number from the previous lesson.

## 1. Read the declaration in two parts

`int *selected` declares a **pointer**. This one can hold the address of an `int`. The right side, `&bay`, supplies that address. The complete line gives `selected` a value immediately.

![The selected pointer stores the address of the integer bay, whose value is 2.](../../../assets/illustrations/office-video/bay-link.png)

Draw a small box labelled `selected` beside your box for `bay`. Draw an arrow from the first to the second. Only the second box contains the number 2.

## 2. Save selection.c

```c
#include <stdio.h>

int main(void)
{
    int bay = 2;
    int *selected = &bay;

    printf("Address of bay: %p\n", (void *)&bay);
    printf("Selected:       %p\n", (void *)selected);
    if (selected == &bay) {
        puts("Bay selected");
    }
    return 0;
}
```

`=` gives the pointer its initial value. The two signs in `==` ask a question. Do these pointers refer to the same integer? The message inside the braces appears only when the answer is yes.

## 3. Check the result

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra selection.c -o selection.exe
.\selection.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra selection.c -o selection
./selection
```

![The pointer comparison succeeds and the program prints Bay selected.](../../../assets/illustrations/office-video/bay-equal.png)

Look for **Bay selected**. Both address lines in this run describe the same place. Use the comparison in C to make the decision.

## 4. Give another bay the same number

Insert `int other = 2;` just after the first declaration. Change the next line to `int *selected = &other;`. Leave the question in the `if` alone. Rebuild.

Both numbers are 2, but the final message disappears. You now have two separate integers. If you get a warning about a conversion, check for the `&` before `other`. An ordinary bay number isn't an address.

[Previous](01-value-and-address.md) · [Next · What does the star do in front of a pointer?](03-follow-a-pointer.md) · [Course contents](index.md)

[Read the office conversation for episode 88](../../../videos/scripts/meet-umicom/88-save-an-address.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
