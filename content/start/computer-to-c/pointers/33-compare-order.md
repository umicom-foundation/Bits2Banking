<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/33-compare-order.md

PURPOSE:
Compare the sign of a result before using it to sort scores.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two scores in five languages

Compare the score on the left with the one on the right. Return −1 if the left is lower, 1 if it is higher and 0 if they are equal. We use this first step of [the sorting rule](32-sort-the-sheet.md) before considering the original positions.

## Pseudocode

```text
Compare left with right
    If left is smaller, return minus one
    If left is larger, return one
    Return zero
Display the result for 73 and 72
```

## C

Save as `pair.c`. We've separated the decision from the library call so you can check it with two numbers.

```c
#include <stdio.h>

static int compare(int left, int right)
{
    if (left < right) {
        return -1;
    }
    if (left > right) {
        return 1;
    }
    return 0;
}

int main(void)
{
    printf("%d\n", compare(73, 72));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra pair.c -o pair.exe
.\pair.exe
```

**Ubuntu Bash**

```bash
gcc -std=c17 -Wall -Wextra pair.c -o pair
./pair
```

## Java

Save as `Pair.java`. Compile with `javac Pair.java` and run `java Pair` in PowerShell or Bash with a JDK installed.

```java
public class Pair {
    static int compare(int left, int right) {
        if (left < right) return -1;
        if (left > right) return 1;
        return 0;
    }

    public static void main(String[] args) {
        System.out.println(compare(73, 72));
    }
}
```

## Umicom C

In the [workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) save `pair.uc`. We start at zero so equal scores need no extra assignment. Run `& $Uc run .\pair.uc` in the workshop PowerShell session.

```c
int main(void)
{
    int left = 73;
    int right = 72;
    int order = 0;
    if (left < right) {
        order = -1;
    } else if (left > right) {
        order = 1;
    }
    print(order);
    return 0;
}
```

## Python

Save as `pair.py`. Run `py -3 pair.py` in PowerShell or `python3 pair.py` in Bash.

```python
def compare(left, right):
    if left < right:
        return -1
    if left > right:
        return 1
    return 0

print(compare(73, 72))
```

## Assembly on x86-64 Linux

Save as `compare.S`. This example takes two signed integers in `edi` and `esi`. The comparison sets flags. The next two instructions branch for less than or greater than. If neither branch is taken the equal case returns zero in `eax`.

```asm
.intel_syntax noprefix
.text
.globl compare_scores
.type compare_scores, @function
compare_scores:
    cmp edi, esi
    jl .Llower
    jg .Lhigher
    mov eax, 0
    ret
.Llower:
    mov eax, -1
    ret
.Lhigher:
    mov eax, 1
    ret
.size compare_scores, .-compare_scores
.section .note.GNU-stack,"",@progbits
```

Save the caller as `show-order.c`.

```c
#include <stdio.h>

int compare_scores(int left, int right);

int main(void)
{
    printf("%d\n", compare_scores(73, 72));
    return 0;
}
```

```bash
gcc -std=c17 -Wall -Wextra show-order.c compare.S -o show-order
./show-order
```

## Check all three decisions

With 73 and 72, expect 1. Swap the inputs to 72 and 73 and expect −1. With 72 and 72 expect 0. The decision alone doesn't rearrange any records. [Check the sorted scores](../../../simple-steps/check-picture-order.md) to see what the library does with that result.

[Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare ordering two picture identifiers in five languages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two picture IDs in five languages

Picture 8 arrives before picture 5. Should we keep that order? We'll use the [comparison rule from the picture sheet](32-sort-the-sheet.md) on just one pair. A result of −1 puts the left picture first. A result of 1 puts the right picture first. A result of 0 means their IDs are equal.

## Pseudocode

```text
Compare left with right
    If left is smaller, return minus one
    If left is larger, return one
    Return zero
Display the result for 8 and 5
```

## C

Save as `pair.c`. We've separated the decision from the library call so you can check it with two numbers.

```c
#include <stdio.h>

static int compare(int left, int right)
{
    if (left < right) {
        return -1;
    }
    if (left > right) {
        return 1;
    }
    return 0;
}

int main(void)
{
    printf("%d\n", compare(8, 5));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra pair.c -o pair.exe
.\pair.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra pair.c -o pair
./pair
```

## Java

Save as `Pair.java`. Compile with `javac Pair.java` and run `java Pair` in PowerShell or Bash with a JDK installed.

```java
public class Pair {
    static int compare(int left, int right) {
        if (left < right) return -1;
        if (left > right) return 1;
        return 0;
    }

    public static void main(String[] args) {
        System.out.println(compare(8, 5));
    }
}
```

## Umicom C

In the [workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) save `pair.uc`. We start at zero so equal IDs need no extra assignment. Run `& $Uc run .\pair.uc` in the workshop PowerShell session.

```c
int main(void)
{
    int left = 8;
    int right = 5;
    int order = 0;
    if (left < right) {
        order = -1;
    } else if (left > right) {
        order = 1;
    }
    print(order);
    return 0;
}
```

## Python

Save as `pair.py`. Run `py -3 pair.py` in PowerShell or `python3 pair.py` in Bash.

```python
def compare(left, right):
    if left < right:
        return -1
    if left > right:
        return 1
    return 0

print(compare(8, 5))
```

## Assembly on x86-64 Linux

Save as `compare.S`. This example takes two signed integers in `edi` and `esi`. The comparison sets flags. The next two instructions branch for less than or greater than. If neither branch is taken the equal case returns zero in `eax`.

```asm
.intel_syntax noprefix
.text
.globl compare_ids
.type compare_ids, @function
compare_ids:
    cmp edi, esi
    jl .Llower
    jg .Lhigher
    mov eax, 0
    ret
.Llower:
    mov eax, -1
    ret
.Lhigher:
    mov eax, 1
    ret
.size compare_ids, .-compare_ids
.section .note.GNU-stack,"",@progbits
```

Save the caller as `show-order.c`.

```c
#include <stdio.h>

int compare_ids(int left, int right);

int main(void)
{
    printf("%d\n", compare_ids(8, 5));
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra show-order.c compare.S -o show-order
./show-order
```

## Check all three decisions

With 8 and 5, expect 1. Swap the inputs to 5 and 8 and expect −1. With 5 and 5 expect 0. The decision alone doesn't rearrange any records. [Check the completed sheet](../../../simple-steps/check-picture-order.md) to see what the library does with that result.

[Course contents](index.md)

-->
