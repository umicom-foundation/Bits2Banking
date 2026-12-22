<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15f-compare-place-value.md

PURPOSE:
Compare the same place-value calculation with five implementations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow the digits of 100 in five languages

Begin with zero. Append 1, then 0, then 0. A zero digit still moves the previous value one place to the left.

Use a separate practice folder. Try one implementation first. Keep the others open for comparison.

## Pseudocode

```text
Start with value 0
For each digit in 1, 0, 0
    multiply value by 10 and add the digit
Display value
```

## C

Save `digits.c`.

```c
#include <stdio.h>

int main(void)
{
    int value = 0;
    value = value * 10 + 1;
    value = value * 10 + 0;
    value = value * 10 + 0;
    printf("%d\n", value);
    return 0;
}
```

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra digits.c -o digits.exe
.\digits.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra digits.c -o digits
./digits
```

## Java

Save `Digits.java` with the same capital letter as the class. In PowerShell or Bash, run `javac Digits.java` followed by `java Digits`.

```java
public class Digits {
    public static void main(String[] args) {
        int value = 0;
        for (int digit : new int[]{1, 0, 0}) {
            value = value * 10 + digit;
        }
        System.out.println(value);
    }
}
```

## Umicom C

Use [the introductory workshop](../../lessons/03-native-code/developing-with-umicom-c/index.md) to locate the compiler. Save `digits.uc` and run `& $Uc run .\digits.uc` in the workshop PowerShell session.

```c
int main(void)
{
    int value = 0;
    value = value * 10 + 1;
    value = value * 10 + 0;
    value = value * 10 + 0;
    print(value);
    return 0;
}
```

## Python

Save `digits.py`. In PowerShell use `py -3 digits.py`. In Bash use `python3 digits.py`.

```python
value = 0
for digit in (1, 0, 0):
    value = value * 10 + digit
print(value)
```

## Assembly on x86-64 Linux

Save `digits.S` using a capital S.

```asm
.text
    .globl example_result
    .type example_result, @function
example_result:
    movl $1, %eax
    imull $10, %eax
    imull $10, %eax
    ret
    .size example_result, .-example_result
    .section .note.GNU-stack,"",@progbits
```

Save the following caller as `show-digits.c`. Use Bash on x86-64 Linux.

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
gcc -std=c17 -Wall -Wextra show-digits.c digits.S -o show-digits
./show-digits
```

## Compare the results

Each example prints 100. In the Assembly example the first digit is already in the register. Adding zero needs no instruction. You still need both multiplications.

[Return to the worked example](15c-build-a-width.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare decimal accumulation for one width in five languages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the zero in 901

For this comparison the three digits have already been checked and converted to numbers. Follow the **same three steps** in each example. After the first digit you have 9, after the second 90 and after the third 901. We’ll print the final value.

## Pseudocode

```text
Begin with zero
For each digit in 9, 0, 1
    Multiply the number so far by ten
    Add the digit
Display the number
```

For a first reading, the examples spell out the three trips through the loop. These fixed values fit comfortably in the integers used here. For input of unknown length, use [the check before multiplication](15c-build-a-width.md).

## C

Save as `places.c`. Follow the right side of each assignment before changing the number on the left.

```c
#include <stdio.h>

int main(void)
{
    int value = 0;
    value = value * 10 + 9;
    value = value * 10 + 0;
    value = value * 10 + 1;
    printf("%d\n", value);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra places.c -o places.exe
.\places.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra places.c -o places
./places
```

## Java

Save as `Places.java`. Java also needs a type when you declare the local variable here. With a Java development kit, use `javac Places.java` followed by `java Places` in PowerShell or Bash.

```java
public class Places {
    public static void main(String[] args) {
        int value = 0;
        value = value * 10 + 9;
        value = value * 10 + 0;
        value = value * 10 + 1;
        System.out.println(value);
    }
}
```

## Umicom C

Save as `places.uc`. In [the workshop PowerShell session](../../lessons/03-native-code/developing-with-umicom-c/index.md) run `& $Uc run .\places.uc`. The printed value is 901. The function then returns zero.

```c
int main(void)
{
    int value = 0;
    value = value * 10 + 9;
    value = value * 10 + 0;
    value = value * 10 + 1;
    print(value);
    return 0;
}
```

## Python

Save as `places.py`. The first assignment binds the name to an integer. In PowerShell use `py -3 places.py`. In Ubuntu Bash run `python3 places.py`.

```python
value = 0
value = value * 10 + 9
value = value * 10 + 0
value = value * 10 + 1
print(value)
```

## Assembly on x86-64 Linux

Keep the result in `eax`. In this three-operand form `imul eax, eax, 10` stores ten times the old value back in that register. Save as `places.S`. The line `add eax, 0` is left visible so you can match it to the middle digit.

```asm
.intel_syntax noprefix
.text
.globl places
.type places, @function
places:
    mov eax, 0
    imul eax, eax, 10
    add eax, 9
    imul eax, eax, 10
    add eax, 0
    imul eax, eax, 10
    add eax, 1
    ret
.size places, .-places
.section .note.GNU-stack,"",@progbits
```

Save this caller as `show-places.c`.

```c
#include <stdio.h>

int places(void);

int main(void)
{
    printf("%d\n", places());
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra show-places.c places.S -o show-places
./show-places
```

If you see 91, check the **multiplication** for the middle digit. Adding zero doesn’t change the running value. Multiplying by ten does. Try 910 and predict which two lines will change.

[Read a complete line](15b-read-a-line.md) · [Check several widths](15e-print-the-layout.md) · [Course contents](index.md)

-->
