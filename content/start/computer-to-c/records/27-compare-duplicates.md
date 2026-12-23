<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/27-compare-duplicates.md

PURPOSE:
Compare the decision used in the score file exercise in five languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate a repeated position in five languages

Positions 1 and 2 have already been stored in that order. The next row also claims position 1. Return the number of the earlier line or zero if the position is new.

Try one version first. The Assembly example requires x86-64 Linux.

## Pseudocode

```text
Use first, second, incoming with 1, 2, 1
If incoming equals first, return 1
Otherwise if incoming equals second, return 2
Otherwise return 0
Display the answer
```

## C

Save `compare_prior_line.c` in your [practice folder](index.md).

```c
#include <stdio.h>

static int score_prior_line(int first, int second, int incoming)
{
    int result = 0;
    if (incoming == first) {
        result = 1;
    } else if (incoming == second) {
        result = 2;
    }
    return result;
}

int main(void)
{
    printf("%d\n", score_prior_line(1, 2, 1));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare_prior_line.c -o compare_prior_line.exe
.\compare_prior_line.exe
```

**Ubuntu Bash**

```bash
gcc -std=c17 -Wall -Wextra compare_prior_line.c -o compare_prior_line
./compare_prior_line
```

## Java

With a JDK installed, save `ScorePriorLine.java`. Run `javac ScorePriorLine.java` and then `java ScorePriorLine` in either terminal.

```java
public class ScorePriorLine {
    static int decide(int first, int second, int incoming) {
        int result = 0;
        if (incoming == first) {
            result = 1;
        } else if (incoming == second) {
            result = 2;
        }
        return result;
    }

    public static void main(String[] args) {
        System.out.println(decide(1, 2, 1));
    }
}
```

## Umicom C

Use the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) PowerShell session. Save `compare_prior_line.uc` and run `& $Uc run .\compare_prior_line.uc`. The inputs are local variables here.

```c
int main(void)
{
    int first = 1;
    int second = 2;
    int incoming = 1;
    int result = 0;
    if (incoming == first) {
        result = 1;
    } else if (incoming == second) {
        result = 2;
    }
    print(result);
    return 0;
}
```

## Python

Save `compare_prior_line.py` and run `py -3 compare_prior_line.py` in PowerShell or `python3 compare_prior_line.py` in Bash.

```python
def decide(first, second, incoming):
    result = 0
    if incoming == first:
        result = 1
    elif incoming == second:
        result = 2
    return result

print(decide(1, 2, 1))
```

## Assembly on x86-64 Linux

Save `compare_prior_line.S`. The integer inputs arrive in `edi`, `esi` and `edx`, in that order. The answer goes back in `eax`. The incoming position arrives in `edx`. If the first comparison succeeds, the function returns immediately.

```asm
.intel_syntax noprefix
.text
.globl score_prior_line
.type score_prior_line, @function
score_prior_line:
    xor eax, eax
    cmp edx, edi
    jne .Lsecond
    mov eax, 1
    ret
.Lsecond:
    cmp edx, esi
    jne .Ldone
    mov eax, 2
.Ldone:
    ret
.size score_prior_line, .-score_prior_line
.section .note.GNU-stack,"",@progbits
```

Save the C caller as `call_prior_line.c`. It supplies the same values and prints the result.

```c
#include <stdio.h>

extern int score_prior_line(int first, int second, int incoming);

int main(void)
{
    printf("%d\n", score_prior_line(1, 2, 1));
    return 0;
}
```

```bash
gcc -std=c17 -Wall -Wextra call_prior_line.c compare_prior_line.S -o call_prior_line
./call_prior_line
```

## Check your answer

Expect 1. Keep the first two positions unchanged. Try 2 as the last input, then 3. Expect 2 followed by 0. [Check the positions in an array](15-duplicates.md).

[Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find the position of a repeated picture number in five languages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the earlier line of a duplicate ID

Lines one and two contain different picture IDs. We’re about to add a third. Return the earlier line number if the ID has already appeared. Reserve 0 for a new ID.

Read the steps on paper first. Choose a language you already have installed. You can follow the C lessons without installing the others.

## Pseudocode

```text
Use first, second, incoming with 5, 7, 5
If incoming equals first, return 1
Otherwise if incoming equals second, return 2
Otherwise return 0
Display the answer
```

## C

Save `compare_prior_line.c` in your [practice folder](index.md).

```c
#include <stdio.h>

static int picture_prior_line(int first, int second, int incoming)
{
    int result = 0;
    if (incoming == first) {
        result = 1;
    } else if (incoming == second) {
        result = 2;
    }
    return result;
}

int main(void)
{
    printf("%d\n", picture_prior_line(5, 7, 5));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare_prior_line.c -o compare_prior_line.exe
.\compare_prior_line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare_prior_line.c -o compare_prior_line
./compare_prior_line
```

## Java

With a JDK installed, save `PicturePriorLine.java`. Run `javac PicturePriorLine.java` and then `java PicturePriorLine` in either terminal.

```java
public class PicturePriorLine {
    static int decide(int first, int second, int incoming) {
        int result = 0;
        if (incoming == first) {
            result = 1;
        } else if (incoming == second) {
            result = 2;
        }
        return result;
    }

    public static void main(String[] args) {
        System.out.println(decide(5, 7, 5));
    }
}
```

## Umicom C

Use the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) PowerShell session. Save `compare_prior_line.uc` and run `& $Uc run .\compare_prior_line.uc`. The inputs are local variables here.

```c
int main(void)
{
    int first = 5;
    int second = 7;
    int incoming = 5;
    int result = 0;
    if (incoming == first) {
        result = 1;
    } else if (incoming == second) {
        result = 2;
    }
    print(result);
    return 0;
}
```

## Python

Save `compare_prior_line.py` and run `py -3 compare_prior_line.py` in PowerShell or `python3 compare_prior_line.py` in Bash.

```python
def decide(first, second, incoming):
    result = 0
    if incoming == first:
        result = 1
    elif incoming == second:
        result = 2
    return result

print(decide(5, 7, 5))
```

## Assembly on x86-64 Linux

Save `compare_prior_line.S`. The integer inputs arrive in `edi`, `esi` and `edx`, in that order. The answer goes back in `eax`. The incoming ID arrives in edx. If the first comparison succeeds, the function returns immediately.

```asm
.intel_syntax noprefix
.text
.globl picture_prior_line
.type picture_prior_line, @function
picture_prior_line:
    xor eax, eax
    cmp edx, edi
    jne .Lsecond
    mov eax, 1
    ret
.Lsecond:
    cmp edx, esi
    jne .Ldone
    mov eax, 2
.Ldone:
    ret
.size picture_prior_line, .-picture_prior_line
.section .note.GNU-stack,"",@progbits
```

Save the C caller as `call_prior_line.c`. It supplies the same values and prints the result.

```c
#include <stdio.h>

extern int picture_prior_line(int first, int second, int incoming);

int main(void)
{
    printf("%d\n", picture_prior_line(5, 7, 5));
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra call_prior_line.c compare_prior_line.S -o call_prior_line
./call_prior_line
```

## Check your answer

Expect 1. Keep 5 and 7 on the first two lines. Change the third input to 7 and then to 8. Expect 2 followed by 0. [Extend the search to an array](15-duplicates.md).

[Course contents](index.md)

-->
