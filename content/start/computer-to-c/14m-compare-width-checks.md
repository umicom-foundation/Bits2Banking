<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14m-compare-width-checks.md

PURPOSE:
Compare the same range test with five implementations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare a range check in five languages

Use the upper limit of 100 to check that equality is accepted. Change the input to 101 for a second run. The two results should be 1 and 0.

Use a separate practice folder. Try one implementation first. Keep the others open for comparison.

## Pseudocode

```text
Read the score 100
If the score is at least 0 and at most 100
    display 1
Otherwise
    display 0
```

## C

Save `check.c`.

```c
#include <stdio.h>

int main(void)
{
    int score = 100;
    printf("%d\n", score >= 0 && score <= 100);
    return 0;
}
```

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check.c -o check.exe
.\check.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check.c -o check
./check
```

## Java

Save `Limit.java` with the same capital letter as the class. In PowerShell or Bash, run `javac Limit.java` followed by `java Limit`.

```java
public class Limit {
    public static void main(String[] args) {
        int score = 100;
        System.out.println(score >= 0 && score <= 100 ? 1 : 0);
    }
}
```

## Umicom C

Use [the introductory workshop](../../lessons/03-native-code/developing-with-umicom-c/index.md) to locate the compiler. Save `check.uc` and run `& $Uc run .\check.uc` in the workshop PowerShell session.

```c
int main(void)
{
    int score = 100;
    if (score >= 0 && score <= 100) {
        print(1);
    } else {
        print(0);
    }
    return 0;
}
```

## Python

Save `check.py`. In PowerShell use `py -3 check.py`. In Bash use `python3 check.py`.

```python
score = 100
print(int(0 <= score <= 100))
```

## Assembly on x86-64 Linux

Save `check.S` using a capital S. Copy [score-linux-x64.S](../../labs/native/score-series/score-linux-x64.S) to the same folder. The jump transfers control to that implementation, which returns directly to the C caller.

```asm
.text
    .globl example_result
    .type example_result, @function
example_result:
    movl $100, %edi
    jmp valid_score
    .size example_result, .-example_result
    .section .note.GNU-stack,"",@progbits
```

Save the following caller as `show-check.c`. Use Bash on x86-64 Linux.

```c
#include <stdio.h>

int example_result(void);

int main(void)
{
    printf("%d\n", example_result());
    return 0;
}
```

```bash
gcc -std=c17 -Wall -Wextra show-check.c check.S score-linux-x64.S -o show-check
./show-check
```

## Compare the results

The C expression produces an integer. Java chooses which integer to display. Python can chain comparisons. The Umicom C branch prints the result explicitly. The Assembly wrapper passes 100 to the same function as the earlier five checks.

[Return to the worked example](14e-return-a-decision.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare signed range checks in five languages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
