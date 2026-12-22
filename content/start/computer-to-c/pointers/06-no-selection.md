<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/06-no-selection.md

PURPOSE:
Explain how to handle a missing pointer using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Handle a missing pointer

Zero is an accepted score. We need a different way to say that the caller supplied no score at all. The function accepts either a valid pointer or a null pointer.

## 1. Handle the missing case

The parameter `const int *p` allows the function to read the integer through `p`. It cannot change the integer through this pointer. The caller first passes `NULL`.

### optional.c

[Save optional.c](../../../labs/native/score-series/optional.c)

```c
#include <stdio.h>

void show(const int *p)
{
    if (p == NULL) {
        puts("No score");
        return;
    }
    printf("Score: %d\n", *p);
}

int main(void)
{
    int score = 0;
    show(NULL);
    show(&score);
    return 0;
}
```

## 2. Two possible calls

Testing `p == NULL` asks whether a pointer was supplied. The early `return` leaves the function before the dereference. The second call supplies the address of an integer containing zero.

![Two possible calls. The first call has no integer to read.](../../../assets/illustrations/c-workshop/score-series/pointer-06-trace.svg)

The expression `*p` is evaluated only on the second path. A non-null pointer must still designate a live integer. A null check alone cannot establish that an arbitrary pointer is valid.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra optional.c -o optional.exe
.\optional.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra optional.c -o optional
./optional
```

![An absent value and a valid zero. The early return prevents a read through a null pointer.](../../../assets/illustrations/c-workshop/score-series/pointer-06-result.svg)

Expect `No score` and then `Score: 0`. Change only the stored integer to 72. The first line must stay the same because that call still passes `NULL`.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](05-pass-a-pointer.md) · [Episode 92](../../../videos/scripts/meet-umicom/92-nothing-selected.md) · [Next](07-first-element.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check for a null pointer before using an optional selection.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Handle an empty selection

Imagine opening the picture list before clicking on anything. What should appear in the details pane? Showing **Bay 0** would suggest someone had already selected a picture.

## 1. Give “nothing selected” a meaning

A **null pointer** has no object to follow. Use `NULL` for that state. Here `<stdio.h>` provides the name. We can compare the pointer with `NULL` before we read through it.

![A null selection has no target. After selection the target is bay.](../../../assets/illustrations/office-video/bay-null.png)

## 2. Save optional.c

```c
#include <stdio.h>

static void show(const int *selection)
{
    if (selection == NULL) {
        puts("No picture selected");
        return;
    }
    printf("Bay %d\n", *selection);
}

int main(void)
{
    int bay = 2;
    const int *selected = NULL;

    show(selected);
    selected = &bay;
    show(selected);
    return 0;
}
```

`const int *` lets `show` read the integer while preventing an assignment through this pointer. We can still point `selected` at another integer. The first call represents an empty selection. The second represents a click.

## 3. Find the early return

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra optional.c -o optional.exe
.\optional.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra optional.c -o optional
./optional
```

![Return skips the dereference when no picture is selected.](../../../assets/illustrations/office-video/bay-guard.png)

The first call prints `No picture selected` and returns immediately. Only the second call prints `Bay 2`. Check that the `return;` is inside the braces of the `if`. Without it the first call would continue to an invalid read.

## 4. Try bay zero

Initialise `bay` to 0 and rebuild. You should get the same first line followed by `Bay 0`. A pointer to a live integer containing zero is a valid selection.

A null check answers one question. It cannot tell whether an address still belongs to a live object. Here we know `bay` is alive because both calls finish before `main` ends. For another example see [Pointers and borrowing](../../../lessons/learning-c/10-pointers-and-borrowing.md).

[Previous](05-pass-a-pointer.md) · [Next · Where did the other two widths go?](07-first-element.md) · [Course contents](index.md)

[Read the office conversation for episode 92](../../../videos/scripts/meet-umicom/92-nothing-selected.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
