<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/03-follow-a-pointer.md

PURPOSE:
Explain how to read and write through a pointer using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Read and write through a pointer

Following a pointer to use the object it designates is called **dereferencing**. We can read the stored score this way or assign a new value to the same object.

## 1. Follow the pointer

Point `p` at `score`. In the declaration `int *p`, the asterisk tells us the type. Later, in the expression `*p`, the asterisk takes us to the integer.

### follow.c

[Save follow.c](../../../labs/native/score-series/follow.c)

```c
#include <stdio.h>

int main(void)
{
    int score = 72;
    int *p = &score;
    printf("Before: %d\n", *p);
    *p = 73;
    printf("After: %d\n", score);
    return 0;
}
```

## 2. Read the asterisk in context

Read the first output line. The expression `*p` supplies the value 72. Next, `*p = 73;` changes the integer at that address.

![Read the asterisk in context. The declaration and the assignment do different jobs.](../../../assets/illustrations/c-workshop/score-series/pointer-03-trace.svg)

Read the last line using `score` directly. The original name and the expression `*p` both designate the same integer here. Nothing in that assignment changes the address held by `p`.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra follow.c -o follow.exe
.\follow.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra follow.c -o follow
./follow
```

![Read by the original name. The pointer still designates the same integer.](../../../assets/illustrations/c-workshop/score-series/pointer-03-result.svg)

Expect `Before: 72` and `After: 73`. Try assigning 33 through the pointer. The last line should change to 33. Only dereference a pointer when it points to a live object of the appropriate type.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](02-keep-an-address.md) · [Episode 89](../../../videos/scripts/meet-umicom/89-follow-the-star.md) · [Next](04-copy-or-share.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read and change a selected bay number through a pointer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read and change a number through a pointer

You've selected a bay. Now you want to correct the number on the screen. How would you reach it if all you had was `selected`?

## 1. Follow the arrow with your finger

Begin at `selected` and follow its arrow to `bay`. Read the 2 inside that box. C calls this **dereferencing** a pointer. The expression `*selected` names the integer at the other end of the arrow.

![Reading through selected reaches bay and returns 2.](../../../assets/illustrations/office-video/bay-read.png)

## 2. Save follow.c

```c
#include <stdio.h>

int main(void)
{
    int bay = 2;
    int *selected = &bay;

    printf("Before: Bay %d\n", *selected);
    *selected = 3;
    printf("After:  Bay %d\n", bay);
    return 0;
}
```

Find the three uses of the star.

1. In `int *selected` the star is part of the declaration. It tells us what we're creating.
2. In the first `printf`, `*selected` supplies the current number.
3. On the left of `*selected = 3;` it tells C where to store the new number.

## 3. Check through a different name

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra follow.c -o follow.exe
.\follow.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra follow.c -o follow
./follow
```

![The assignment through selected changes bay from 2 to 3.](../../../assets/illustrations/office-video/bay-write.png)

The first line ends in 2. The second ends in 3. Look back at the last `printf`. It reads `bay` directly. That is how you can tell the change reached the original variable.

## 4. Make one more correction

Just before the final `printf`, add `*selected = *selected + 1;`. Start on the right. Read 3, add 1, then store 4 at the same place. Save, rebuild and check for `After:  Bay 4`.

Keep the star on the left. `selected = 4;` would try to put a number into the pointer itself. Only follow a pointer after you know what live object it reaches.

[Previous](02-keep-an-address.md) · [Next · Why did both proofs change?](04-copy-or-share.md) · [Course contents](index.md)

[Read the office conversation for episode 89](../../../videos/scripts/meet-umicom/89-follow-the-star.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
