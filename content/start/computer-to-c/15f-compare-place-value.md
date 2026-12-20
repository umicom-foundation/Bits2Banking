<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15f-compare-place-value.md

PURPOSE:
Compare decimal accumulation for one width in five languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
