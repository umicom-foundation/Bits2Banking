<!--
Umicom Bits2Banking
File: content/start/computer-to-c/17f-compare-text-length.md

PURPOSE:
Compare the same ASCII length with five implementations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Measure an ASCII greeting in five languages

Use the ASCII greeting from the first program. Count the comma and space, and leave the terminating zero out of the result.

Use a separate practice folder. Try one implementation first. Keep the others open for comparison.

## Pseudocode

```text
Start the count at 0
While the next byte is nonzero
    increase the count
Display the count
```

## C

Save `length.c`.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[] = "hello, world";
    printf("%zu\n", strlen(text));
    return 0;
}
```

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra length.c -o length.exe
.\length.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra length.c -o length
./length
```

## Java

Save `Length.java` with the same capital letter as the class. In PowerShell or Bash, run `javac Length.java` followed by `java Length`.

```java
public class Length {
    public static void main(String[] args) {
        String text = "hello, world";
        System.out.println(text.length());
    }
}
```

## Umicom C

Use [the introductory workshop](../../lessons/03-native-code/developing-with-umicom-c/index.md) to locate the compiler. Save `length.uc` and run `& $Uc run .\length.uc` in the workshop PowerShell session. The individual byte values make each step visible without relying on a string library.

```c
int main(void)
{
    int count = 0;
    int reading = 1;
    int code = 104;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 101;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 108;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 108;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 111;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 44;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 32;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 119;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 111;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 114;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 108;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 100;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 0;
    if (code == 0) { reading = 0; }
    count = count + reading;
    print(count);
    return 0;
}
```

## Python

Save `length.py`. In PowerShell use `py -3 length.py`. In Bash use `python3 length.py`.

```python
text = "hello, world"
print(len(text))
```

## Assembly on x86-64 Linux

Save `length.S` using a capital S.

```asm
.section .rodata
text:
    .asciz "hello, world"
    .text
    .globl example_result
    .type example_result, @function
example_result:
    leaq text(%rip), %rdx
    xorl %eax, %eax
.Lnext:
    cmpb $0, (%rdx,%rax)
    je .Lend
    incl %eax
    jmp .Lnext
.Lend:
    ret
    .size example_result, .-example_result
    .section .note.GNU-stack,"",@progbits
```

Save the following caller as `show-length.c`. Use Bash on x86-64 Linux.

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
gcc -std=c17 -Wall -Wextra show-length.c length.S -o show-length
./show-length
```

## Compare the results

Expect 12 for this ASCII greeting. C counts bytes, Java counts UTF-16 code units and Python counts Unicode code points. Those counts can differ for other text. Umicom C shows the individual ASCII values and stops increasing the count at zero.

[Return to the worked example](17-end-of-a-string.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Count the same ASCII title across five languages, distinguishing bytes and characters.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count the space in Bay 2

We need the length of `Bay 2`, including its space. On paper, write the five ASCII codes 66, 97, 121, 32 and 50. In a C string the next byte is zero. Leave that end marker out of the answer. Use just these ASCII characters for this comparison.

## Pseudocode

```text
Start a count at zero
Look at the next byte
While the byte is not zero
    Add one to the count
    Look at the next byte
Display the count
```

## C

Save as `measure.c`. `strlen` does the counting for a terminated string.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char label[] = "Bay 2";
    printf("%zu\n", strlen(label));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra measure.c -o measure.exe
.\measure.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra measure.c -o measure
./measure
```

## Java

Save as `Measure.java`. In PowerShell or Bash use a Java development kit to run `javac Measure.java` and then `java Measure`. This method counts UTF-16 code units. The five ASCII characters each use one here.

```java
public class Measure {
    public static void main(String[] args) {
        String label = "Bay 2";
        System.out.println(label.length());
    }
}
```

## Umicom C

In [the introductory workshop](../../lessons/03-native-code/developing-with-umicom-c/index.md), use the five ASCII codes and the final zero as integers. This version spells out each visit to a byte. The variable `reading` switches off at the first zero. Save as `measure.uc` and use `& $Uc run .\measure.uc` in the workshop PowerShell session.

```c
int main(void)
{
    int count = 0;
    int reading = 1;
    int code = 66;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 97;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 121;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 32;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 50;
    if (code == 0) { reading = 0; }
    count = count + reading;
    code = 0;
    if (code == 0) { reading = 0; }
    count = count + reading;
    print(count);
    return 0;
}
```

Look for the printed 5. In a second copy change 32 to zero. From that point on, adding `reading` adds nothing. Expect 3, just as in [the shortened C label](17-end-of-a-string.md).

## Python

Save as `measure.py`. In PowerShell use `py -3 measure.py` or in Bash use `python3 measure.py`. Here `len` counts Unicode code points in the string.

```python
label = "Bay 2"
print(len(label))
```

## Assembly on x86-64 Linux

Save as `measure-label.S`. `.asciz` stores the bytes and adds the final zero. `rdx` holds the starting address. `rax` counts how many bytes we’ve passed. The comparison reads one byte at a time.

```asm
.intel_syntax noprefix
.section .rodata
caption:
    .asciz "Bay 2"
.text
.globl caption_length
.type caption_length, @function
caption_length:
    lea rdx, [rip + caption]
    xor eax, eax
.Lnext:
    cmp BYTE PTR [rdx + rax], 0
    je .Lend
    inc rax
    jmp .Lnext
.Lend:
    ret
.size caption_length, .-caption_length
.section .note.GNU-stack,"",@progbits
```

Save the caller as `show-length.c`.

```c
#include <stdio.h>

size_t caption_length(void);

int main(void)
{
    printf("%zu\n", caption_length());
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra show-length.c measure-label.S -o show-length
./show-length
```

All five examples give 5 for this title. Try a different ASCII title and keep the zero at the end in the byte examples. For text outside ASCII, bytes, UTF-16 code units and Unicode code points can give different counts.

[Measure room for a caption](17a-length-and-capacity.md) · [Course contents](index.md)

-->
