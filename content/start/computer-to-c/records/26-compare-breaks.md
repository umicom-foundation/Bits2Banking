<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/26-compare-breaks.md

PURPOSE:
Follow the same line endings and final row across five languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count a final line in five languages

The first line ended with LF. The last picture has text after that LF. Use `breaks` for the number of line feeds and `waiting` for whether text remains after the last break. Set it to 1 for yes or 0 for no.

Read the steps on paper first. Choose a language you already have installed. You can follow the C lessons without installing the others.

## Pseudocode

```text
Use breaks, waiting with 1, 1
Start with the number of completed lines
If text is waiting, add one
Display the answer
```

## C

Save `compare_ending_count.c` in your [practice folder](index.md).

```c
#include <stdio.h>

static int picture_ending_count(int breaks, int waiting)
{
    int result = 0;
    result = breaks;
    if (waiting == 1) {
        result = result + 1;
    }
    return result;
}

int main(void)
{
    printf("%d\n", picture_ending_count(1, 1));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare_ending_count.c -o compare_ending_count.exe
.\compare_ending_count.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare_ending_count.c -o compare_ending_count
./compare_ending_count
```

## Java

With a JDK installed, save `PictureEndingCount.java`. Run `javac PictureEndingCount.java` and then `java PictureEndingCount` in either terminal.

```java
public class PictureEndingCount {
    static int decide(int breaks, int waiting) {
        int result = 0;
        result = breaks;
        if (waiting == 1) {
            result = result + 1;
        }
        return result;
    }

    public static void main(String[] args) {
        System.out.println(decide(1, 1));
    }
}
```

## Umicom C

Use the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) PowerShell session. Save `compare_ending_count.uc` and run `& $Uc run .\compare_ending_count.uc`. The inputs are local variables here.

```c
int main(void)
{
    int breaks = 1;
    int waiting = 1;
    int result = 0;
    result = breaks;
    if (waiting == 1) {
        result = result + 1;
    }
    print(result);
    return 0;
}
```

## Python

Save `compare_ending_count.py` and run `py -3 compare_ending_count.py` in PowerShell or `python3 compare_ending_count.py` in Bash.

```python
def decide(breaks, waiting):
    result = 0
    result = breaks
    if waiting == 1:
        result += 1
    return result

print(decide(1, 1))
```

## Assembly on x86-64 Linux

Save `compare_ending_count.S`. The integer inputs arrive in `edi` and `esi`, in that order. The answer goes back in `eax`. The first argument supplies the starting count. The second controls the extra increment.

```asm
.intel_syntax noprefix
.text
.globl picture_ending_count
.type picture_ending_count, @function
picture_ending_count:
    xor eax, eax
    mov eax, edi
    cmp esi, 1
    jne .Ldone
    add eax, 1
.Ldone:
    ret
.size picture_ending_count, .-picture_ending_count
.section .note.GNU-stack,"",@progbits
```

Save the C caller as `call_ending_count.c`. It supplies the same values and prints the result.

```c
#include <stdio.h>

extern int picture_ending_count(int breaks, int waiting);

int main(void)
{
    printf("%d\n", picture_ending_count(1, 1));
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra call_ending_count.c compare_ending_count.S -o call_ending_count
./call_ending_count
```

## Check your answer

Expect 2. Change the inputs to `2, 0`. You still have two rows. Try `0, 0` for an empty file and `0, 1` for a single unfinished line. [Trace the waiting flag](09-ending.md).

[Course contents](index.md)
