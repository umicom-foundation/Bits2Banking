<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14m-compare-width-checks.md

PURPOSE:
Compare signed range checks in five languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a picture fit the frame?

A picture needs at least one pixel across. It can fill all 1280 columns. The examples below use a whole number and display **1** for a fit and **0** otherwise. Start with 901. Then try 0, 1, 1280 and 1281. Expect 0, 1, 1 and 0 for those four changes.

## Pseudocode

```text
Set width to 901
If width is at least 1 and width is at most 1280
    display 1
Otherwise
    display 0
```

The two comparisons include equality. A picture that fits exactly leaves zero columns to spare. Use the example for the language you know. Each one starts with the width already stored.

## C

Save as `decision.c` in a fresh practice folder. A logical expression with `&&` produces an integer answer.

```c
#include <stdio.h>

int fits_frame(int width)
{
    return width >= 1 && width <= 1280;
}

int main(void)
{
    int answer = fits_frame(901);
    printf("Fits %d\n", answer);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra decision.c -o decision.exe
.\decision.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra decision.c -o decision
./decision
```

Read the number after `Fits`. For the meaning of the other zero see [return an answer to the caller](14e-return-a-decision.md).

## Java

Save as `Fit.java`. Java gives the comparison a Boolean result. The expression `fits ? 1 : 0` chooses the printed integer.

```java
public class Fit {
    public static void main(String[] args) {
        int width = 901;
        boolean fits = width >= 1 && width <= 1280;
        System.out.println(fits ? 1 : 0);
    }
}
```

Use `javac -version` to check for a development kit. In PowerShell or Bash run `javac Fit.java`, then `java Fit`. If the compiler asks for a different file name, check the spelling and capital F.

## Umicom C

Use [the workshop](../../lessons/03-native-code/developing-with-umicom-c/index.md) to locate `$Uc`. Save as `fit.uc`. Keep the two possible numbers visible on separate lines.

```c
int main(void)
{
    int width = 901;
    if (width >= 1 && width <= 1280) {
        print(1);
    } else {
        print(0);
    }
    return 0;
}
```

Use `& $Uc run .\fit.uc` in that PowerShell session. Read the displayed answer before the [completion result](../../lessons/03-native-code/developing-with-umicom-c/09-print-and-return.md).

## Python

Save as `fit.py`. Python lets you chain the two comparisons. Converting a Boolean to `int` gives the number for display.

```python
width = 901
print(int(1 <= width <= 1280))
```

In PowerShell use `py -3 fit.py`. In Ubuntu Bash use `python3 fit.py`.

## Assembly on x86-64 Linux

The [complete Assembly function](14k-link-an-assembly-function.md) uses `edi` for the width and `eax` for its answer. To see just the answer, keep `frame.h` and `frame-linux-x64.S` from that exercise. Save this caller as `show-fit.c` in their folder.

```c
#include <stdio.h>
#include "frame.h"

int main(void)
{
    printf("%d\n", fits_frame(901));
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra show-fit.c frame-linux-x64.S -o show-fit
./show-fit
```

The caller prints the number. The Assembly routine supplies it. Trace the two jumps in [the register exercise](14j-follow-an-argument.md) when you change 901 to 1281.

[Use a keyboard instead](15-read-one-character.md) · [Course contents](index.md)
