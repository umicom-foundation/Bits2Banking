<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/20-compare-search.md

PURPOSE:
Compare the first matching index and the missing result across five implementations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first matching score in five languages

Search the three scores 72, 73 and 33 for the first 73. The answer is index 1. Return −1 when no element matches, so that a match at index zero is still unambiguous.

## Pseudocode

```text
Start at position zero
While there is an element to read
    If its score is 73, return this position
    Advance one position
Return minus one
```

## C

Save as `locate.c`. The three indexes fit in an `int`. The check on the count comes before the read.

```c
#include <stdio.h>

static int locate(const int *scores, int count, int wanted)
{
    for (int i = 0; i < count; ++i) {
        if (scores[i] == wanted) {
            return i;
        }
    }
    return -1;
}

int main(void)
{
    int scores[] = {72, 73, 33};
    printf("%d\n", locate(scores, 3, 73));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra locate.c -o locate.exe
.\locate.exe
```

**Ubuntu Bash**

```bash
gcc -std=c17 -Wall -Wextra locate.c -o locate
./locate
```

## Java

Save as `Locate.java`. The array knows its length. Run `javac Locate.java` followed by `java Locate` with a JDK installed.

```java
public class Locate {
    static int locate(int[] scores, int wanted) {
        for (int i = 0; i < scores.length; ++i) {
            if (scores[i] == wanted) {
                return i;
            }
        }
        return -1;
    }

    public static void main(String[] args) {
        int[] scores = {72, 73, 33};
        System.out.println(locate(scores, 73));
    }
}
```

## Umicom C

Save `locate.uc` in the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md). We'll spell out all three positions using familiar comparisons. Only a missing match allows us to try the next one. Run `& $Uc run .\locate.uc` in PowerShell.

```c
int main(void)
{
    int first = 72;
    int second = 73;
    int third = 33;
    int wanted = 73;
    int position = -1;
    if (first == wanted) {
        position = 0;
    } else if (second == wanted) {
        position = 1;
    } else if (third == wanted) {
        position = 2;
    }
    print(position);
    return 0;
}
```

## Python

Save as `locate.py`. Each visit supplies both the position and its score. Run `py -3 locate.py` in PowerShell or `python3 locate.py` in Bash.

```python
def locate(scores, wanted):
    for i, score in enumerate(scores):
        if score == wanted:
            return i
    return -1

print(locate([72, 73, 33], 73))
```

## Assembly on x86-64 Linux

Save as `scan.S`. In this example `rdi` holds the start address, `esi` the count and `edx` the target. Each integer occupies four bytes. The return register `eax` doubles as the index. Read the comparison with the count before the instruction that reads memory.

```asm
.intel_syntax noprefix
.text
.globl scan_score
.type scan_score, @function
scan_score:
    xor eax, eax
.Lnext:
    cmp eax, esi
    jge .Lmissing
    cmp DWORD PTR [rdi + rax*4], edx
    je .Ldone
    inc eax
    jmp .Lnext
.Lmissing:
    mov eax, -1
.Ldone:
    ret
.size scan_score, .-scan_score
.section .note.GNU-stack,"",@progbits
```

Save the caller as `show-scan.c`.

```c
#include <stdio.h>

int scan_score(const int *scores, int count, int wanted);

int main(void)
{
    int scores[] = {72, 73, 33};
    printf("%d\n", scan_score(scores, 3, 73));
    return 0;
}
```

```bash
gcc -std=c17 -Wall -Wextra show-scan.c scan.S -o show-scan
./show-scan
```

## Three checks

Keep the scores fixed. Search for 73, then 72, then 100. Look for 1, 0 and −1 respectively. Finally change the first score to 73 and search for 73. Expect 0 because the first match wins.

[Return to the end pointer](09-stop-at-the-end.md) · [Search by the original position](14-find-a-picture.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find the first matching width without reading past the end in five languages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the first matching width in five languages

A list contains three widths in pixels. Find the first position holding 901. Count positions from zero. Use −1 for a missing width because zero is already a valid position.

## Pseudocode

```text
Start at position zero
While there is an element to read
    If its width is 901, return this position
    Advance one position
Return minus one
```

## C

Save as `locate.c`. The three indexes fit in an `int`. The check on the count comes before the read.

```c
#include <stdio.h>

static int locate(const int *widths, int count, int wanted)
{
    for (int i = 0; i < count; ++i) {
        if (widths[i] == wanted) {
            return i;
        }
    }
    return -1;
}

int main(void)
{
    int widths[] = {900, 901, 1280};
    printf("%d\n", locate(widths, 3, 901));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra locate.c -o locate.exe
.\locate.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra locate.c -o locate
./locate
```

## Java

Save as `Locate.java`. The array knows its length. Run `javac Locate.java` followed by `java Locate` with a JDK installed.

```java
public class Locate {
    static int locate(int[] widths, int wanted) {
        for (int i = 0; i < widths.length; ++i) {
            if (widths[i] == wanted) {
                return i;
            }
        }
        return -1;
    }

    public static void main(String[] args) {
        int[] widths = {900, 901, 1280};
        System.out.println(locate(widths, 901));
    }
}
```

## Umicom C

Save `locate.uc` in the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md). We'll spell out all three positions using familiar comparisons. Only a missing match allows us to try the next one. Run `& $Uc run .\locate.uc` in PowerShell.

```c
int main(void)
{
    int first = 900;
    int second = 901;
    int third = 1280;
    int wanted = 901;
    int position = -1;
    if (first == wanted) {
        position = 0;
    } else if (second == wanted) {
        position = 1;
    } else if (third == wanted) {
        position = 2;
    }
    print(position);
    return 0;
}
```

## Python

Save as `locate.py`. Each visit supplies both the position and its width. Run `py -3 locate.py` in PowerShell or `python3 locate.py` in Bash.

```python
def locate(widths, wanted):
    for i, width in enumerate(widths):
        if width == wanted:
            return i
    return -1

print(locate([900, 901, 1280], 901))
```

## Assembly on x86-64 Linux

Save as `scan.S`. In this example `rdi` holds the start address, `esi` the count and `edx` the target. Each integer occupies four bytes. The return register `eax` doubles as the index. Read the comparison with the count before the instruction that reads memory.

```asm
.intel_syntax noprefix
.text
.globl scan_width
.type scan_width, @function
scan_width:
    xor eax, eax
.Lnext:
    cmp eax, esi
    jge .Lmissing
    cmp DWORD PTR [rdi + rax*4], edx
    je .Ldone
    inc eax
    jmp .Lnext
.Lmissing:
    mov eax, -1
.Ldone:
    ret
.size scan_width, .-scan_width
.section .note.GNU-stack,"",@progbits
```

Save the caller as `show-scan.c`.

```c
#include <stdio.h>

int scan_width(const int *widths, int count, int wanted);

int main(void)
{
    int widths[] = {900, 901, 1280};
    printf("%d\n", scan_width(widths, 3, 901));
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra show-scan.c scan.S -o show-scan
./show-scan
```

## Three checks

Keep the widths fixed. Search for 901, then 900, then 999. Look for 1, 0 and −1 respectively. Finally change the first width to 901 and search for 901. Expect 0 because the first match wins.

[Return to the end pointer](09-stop-at-the-end.md) · [Look up a picture by ID](14-find-a-picture.md) · [Course contents](index.md)

-->
