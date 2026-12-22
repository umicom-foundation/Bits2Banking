<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/25-compare-digits.md

PURPOSE:
Compare the allowed position digits in C, Java, Umicom C, Python and Assembly.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the position digit in five languages

The [three-entry list](04-id.md) allows a position of 1, 2 or 3. Their ASCII codes are 49, 50 and 51. Start with code 48, the character zero. The result should be 0, meaning that the position is invalid. The same check should return 1 for any of the three allowed digits.

## Pseudocode

```text
Use digit with 48
If digit is between 49 and 51 inclusive, return 1
Otherwise return 0
Display the answer
```

## C

Save `compare_first.c` in your [practice folder](index.md).

```c
#include <stdio.h>

static int position_first(int digit)
{
    int result = 0;
    if (digit >= 49 && digit <= 51) {
        result = 1;
    }
    return result;
}

int main(void)
{
    printf("%d\n", position_first(48));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare_first.c -o compare_first.exe
.\compare_first.exe
```

**Ubuntu Bash**

```bash
gcc -std=c17 -Wall -Wextra compare_first.c -o compare_first
./compare_first
```

## Java

With a JDK installed, save `PositionFirst.java`. Run `javac PositionFirst.java` and then `java PositionFirst` in either terminal.

```java
public class PositionFirst {
    static int decide(int digit) {
        int result = 0;
        if (digit >= 49 && digit <= 51) {
            result = 1;
        }
        return result;
    }

    public static void main(String[] args) {
        System.out.println(decide(48));
    }
}
```

## Umicom C

Use the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) PowerShell session. Save `compare_first.uc` and run `& $Uc run .\compare_first.uc`. The inputs are local variables here.

```c
int main(void)
{
    int digit = 48;
    int result = 0;
    if (digit >= 49 && digit <= 51) {
        result = 1;
    }
    print(result);
    return 0;
}
```

## Python

Save `compare_first.py` and run `py -3 compare_first.py` in PowerShell or `python3 compare_first.py` in Bash.

```python
def decide(digit):
    result = 0
    if 49 <= digit <= 51:
        result = 1
    return result

print(decide(48))
```

## Assembly on x86-64 Linux

Save `compare_first.S`. The integer input arrives in `edi`. The answer goes back in `eax`. Both jumps skip the assignment when the code falls outside the range.

```asm
.intel_syntax noprefix
.text
.globl position_first
.type position_first, @function
position_first:
    xor eax, eax
    cmp edi, 49
    jl .Ldone
    cmp edi, 51
    jg .Ldone
    mov eax, 1
.Ldone:
    ret
.size position_first, .-position_first
.section .note.GNU-stack,"",@progbits
```

Save the C caller as `call_first.c`. It supplies the same values and prints the result.

```c
#include <stdio.h>

extern int position_first(int digit);

int main(void)
{
    printf("%d\n", position_first(48));
    return 0;
}
```

```bash
gcc -std=c17 -Wall -Wextra call_first.c compare_first.S -o call_first
./call_first
```

## Check both edges

Change the input code 48 to 49 and then to 51. Both should give 1. Try 52, the code for 4. Expect 0. This check covers the first character only. [Check the separator as well](04-id.md).

[Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare a picture ID rule in five programming languages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the first digit of a picture ID

The editor receives `007`. To check just its first character, use the ASCII code 48 for the printed zero. The codes for 1 through 9 run from 49 through 57. A result of 1 accepts the first character. A result of 0 refuses it.

Read the steps on paper first. Choose a language you already have installed. You can follow the C lessons without installing the others.

## Pseudocode

```text
Use digit with 48
If digit is between 49 and 57 inclusive, return 1
Otherwise return 0
Display the answer
```

## C

Save `compare_first.c` in your [practice folder](index.md).

```c
#include <stdio.h>

static int picture_first(int digit)
{
    int result = 0;
    if (digit >= 49 && digit <= 57) {
        result = 1;
    }
    return result;
}

int main(void)
{
    printf("%d\n", picture_first(48));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare_first.c -o compare_first.exe
.\compare_first.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare_first.c -o compare_first
./compare_first
```

## Java

With a JDK installed, save `PictureFirst.java`. Run `javac PictureFirst.java` and then `java PictureFirst` in either terminal.

```java
public class PictureFirst {
    static int decide(int digit) {
        int result = 0;
        if (digit >= 49 && digit <= 57) {
            result = 1;
        }
        return result;
    }

    public static void main(String[] args) {
        System.out.println(decide(48));
    }
}
```

## Umicom C

Use the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) PowerShell session. Save `compare_first.uc` and run `& $Uc run .\compare_first.uc`. The inputs are local variables here.

```c
int main(void)
{
    int digit = 48;
    int result = 0;
    if (digit >= 49 && digit <= 57) {
        result = 1;
    }
    print(result);
    return 0;
}
```

## Python

Save `compare_first.py` and run `py -3 compare_first.py` in PowerShell or `python3 compare_first.py` in Bash.

```python
def decide(digit):
    result = 0
    if 49 <= digit <= 57:
        result = 1
    return result

print(decide(48))
```

## Assembly on x86-64 Linux

Save `compare_first.S`. The integer inputs arrive in `edi`, in that order. The answer goes back in `eax`. Both jumps skip the assignment when the code falls outside the range.

```asm
.intel_syntax noprefix
.text
.globl picture_first
.type picture_first, @function
picture_first:
    xor eax, eax
    cmp edi, 49
    jl .Ldone
    cmp edi, 57
    jg .Ldone
    mov eax, 1
.Ldone:
    ret
.size picture_first, .-picture_first
.section .note.GNU-stack,"",@progbits
```

Save the C caller as `call_first.c`. It supplies the same values and prints the result.

```c
#include <stdio.h>

extern int picture_first(int digit);

int main(void)
{
    printf("%d\n", picture_first(48));
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra call_first.c compare_first.S -o call_first
./call_first
```

## Check your answer

Expect 0. Try 49 and 57 for the two accepted edges. Try 58 to reach the colon. Passing this check tells you only about the first digit. [Check the entire ID](04-id.md).

[Course contents](index.md)

-->
