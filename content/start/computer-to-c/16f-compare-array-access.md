<!--
Umicom Bits2Banking
File: content/start/computer-to-c/16f-compare-array-access.md

PURPOSE:
Compare the same array lookup with five implementations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the second score in five languages

Use 72, 73 and 33. Count one step from the beginning of the sequence to obtain the second entry.

Use a separate practice folder. Try one implementation first. Keep the others open for comparison.

## Pseudocode

```text
Store 72, 73 and 33 in order
Read the item at index 1
Display that item
```

## C

Save `second.c`.

```c
#include <stdio.h>

int main(void)
{
    int scores[] = {72, 73, 33};
    printf("%d\n", scores[1]);
    return 0;
}
```

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra second.c -o second.exe
.\second.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra second.c -o second
./second
```

## Java

Save `Second.java` with the same capital letter as the class. In PowerShell or Bash, run `javac Second.java` followed by `java Second`.

```java
public class Second {
    public static void main(String[] args) {
        int[] scores = {72, 73, 33};
        System.out.println(scores[1]);
    }
}
```

## Umicom C

Use [the introductory workshop](../../lessons/03-native-code/developing-with-umicom-c/index.md) to locate the compiler. Save `second.uc` and run `& $Uc run .\second.uc` in the workshop PowerShell session.

```c
int main(void)
{
    int first = 72;
    int second = 73;
    int third = 33;
    int index = 1;
    if (index == 0) {
        print(first);
    } else if (index == 1) {
        print(second);
    } else if (index == 2) {
        print(third);
    }
    return 0;
}
```

## Python

Save `second.py`. In PowerShell use `py -3 second.py`. In Bash use `python3 second.py`.

```python
scores = [72, 73, 33]
print(scores[1])
```

## Assembly on x86-64 Linux

Save `second.S` using a capital S.

```asm
.section .rodata
    .p2align 2
scores:
    .long 72, 73, 33
    .text
    .globl example_result
    .type example_result, @function
example_result:
    movl scores+4(%rip), %eax
    ret
    .size example_result, .-example_result
    .section .note.GNU-stack,"",@progbits
```

Save the following caller as `show-second.c`. Use Bash on x86-64 Linux.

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
gcc -std=c17 -Wall -Wextra show-second.c second.S -o show-second
./show-second
```

## Compare the results

Expect 73. The first three examples with arrays or lists use a zero-based index. The introductory Umicom C subset uses named variables and chooses one explicitly. Each .long in this Assembly listing occupies four bytes, so a four-byte offset selects the second integer.

[Return to the worked example](16-find-a-picture.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Locate the same picture width with a zero-based index in five languages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look up the second picture in five languages

We have widths 900, 901 and 1280. Choose the **second** picture. Its index is 1 and the answer is 901. Each example starts with that fixed position. For a position someone types, check the range before doing the lookup.

## Pseudocode

```text
Keep the widths in the order 900, 901, 1280
Start at position zero
Move forward one position
Print the width there
```

## C

Save as `second.c`. The type of each element is `int`. The brackets after the name in the declaration tell the compiler to make an array. In the print call they select a single value.

```c
#include <stdio.h>

int main(void)
{
    int widths[] = {900, 901, 1280};
    printf("%d\n", widths[1]);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra second.c -o second.exe
.\second.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra second.c -o second
./second
```

## Java

Save as `Second.java`. The brackets are part of the type `int[]`. With a Java development kit installed, run `javac Second.java` followed by `java Second` in PowerShell or Bash.

```java
public class Second {
    public static void main(String[] args) {
        int[] widths = {900, 901, 1280};
        System.out.println(widths[1]);
    }
}
```

## Umicom C

For the [introductory Umicom C workshop](../../lessons/03-native-code/developing-with-umicom-c/index.md), use separate integer variables and the familiar `if` statements to select the same width. The positions are explicit here. This example needs no array support. Save as `second.uc`.

```c
int main(void)
{
    int first = 900;
    int second = 901;
    int third = 1280;
    int index = 1;
    if (index == 0) {
        print(first);
    } else if (index == 1) {
        print(second);
    } else if (index == 2) {
        print(third);
    }
    return 0;
}
```

Use `& $Uc run .\second.uc` in the workshop PowerShell session. Look for 901 before the completion result. Imagine adding ten more widths. How many more branches would you need? An array lets you use one expression for all valid positions.

## Python

Save as `second.py`. The first pair of brackets creates a list. The second pair selects an entry. Run `py -3 second.py` in PowerShell or `python3 second.py` in Bash.

```python
widths = [900, 901, 1280]
print(widths[1])
```

## Assembly on x86-64 Linux

Save as `lookup.S`. Each `.long` value here uses four bytes. `widths + 4` names the location one element past the first. This load reads the integer stored there. Adding four to the width itself would give a different answer.

```asm
.intel_syntax noprefix
.section .rodata
.align 4
widths:
    .long 900, 901, 1280
.text
.globl second_width
.type second_width, @function
second_width:
    mov eax, DWORD PTR [rip + widths + 4]
    ret
.size second_width, .-second_width
.section .note.GNU-stack,"",@progbits
```

Save this caller as `show-width.c`. It uses the [same return register](14j-follow-an-argument.md) as the earlier width check.

```c
#include <stdio.h>

int second_width(void);

int main(void)
{
    printf("%d\n", second_width());
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra show-width.c lookup.S -o show-width
./show-width
```

For the third entry, use index 2 in the high-level examples, or a byte offset of 8 in this Assembly example. Expect 1280. The last valid index is two.

[Count the elements](16a-count-the-entries.md) · [Course contents](index.md)

-->
