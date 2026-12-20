<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/compare-width-readers.md

PURPOSE:
Decode the same four bytes in pseudocode and five programming languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# One picture width in five languages

Start with [the four trips around the loop](10-trace-the-loop.md). This page is for comparing the same calculation once you know how it works. You only need the tools for the language you want to try.

The bytes `00 00 03 84` in hexadecimal are 0, 0, 3 and 132 in decimal. In every example keep the order. Start with zero. Multiply the number so far by 256, then add the next byte. A left shift by eight and OR with an unsigned byte does the same job here.

## Pseudocode

Pseudocode describes the steps in words. Use the first two lines to start a trace on paper.

```text
Set width to 0
Take the bytes 0, 0, 3, 132 in order
    For each byte, replace width with width × 256 + byte
Display width
```

You should get 0, 0, 3 and finally **900**. In each example below change the last byte to 133 to get 901.

## C

Save as `width.c`. The array holds the input. The unsigned long integer has room for all four bytes, even on a system with 32-bit long integers.

```c
#include <stdio.h>

int main(void)
{
    const unsigned char bytes[] = {0, 0, 3, 132};
    unsigned long width = 0;
    for (size_t i = 0; i < sizeof bytes; ++i) {
        width = (width << 8) | bytes[i];
    }
    printf("%lu\n", width);
    return 0;
}
```

With the [C tools](../../../simple-steps/toolchain.md) in PowerShell, use `gcc -std=c17 -Wall -Wextra width.c -o width.exe`, then `.\width.exe`. In Ubuntu Bash use `gcc -std=c17 -Wall -Wextra width.c -o width`, then `./width`. Expect `900` on a line by itself.

## Java

Save as `Width.java`. Java's `byte` is signed, so convert each byte to an unsigned value before joining it. A `long` leaves room for all 32 bits.

```java
public class Width {
    public static void main(String[] args) {
        byte[] bytes = {0, 0, 3, (byte) 132};
        long width = 0;
        for (byte b : bytes) {
            width = (width << 8) | Byte.toUnsignedInt(b);
        }
        System.out.println(width);
    }
}
```

With a Java development kit installed, check `javac -version` in PowerShell or Bash. Run `javac Width.java` and then `java Width` in that folder. Expect `900`. If the compiler complains about the public class name, check the capital W in the file name.

## Umicom C

Use [the Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) to locate the compiler in PowerShell. Save this example as `width.uc`. The separate statements let you pause after any byte and print the answer so far. The small values in this example fit in an integer.

```c
int main(void)
{
    int width = 0;
    width = width * 256 + 0;
    width = width * 256 + 0;
    width = width * 256 + 3;
    width = width * 256 + 132;
    print(width);
    return 0;
}
```

In the workshop shell, open the folder containing `width.uc` and run `& $Uc run .\width.uc`. Look for the printed value 900. The separate [return value](../../../lessons/03-native-code/developing-with-umicom-c/09-print-and-return.md) is zero.

## Python

Save as `width.py`. The loop shows the calculation. The last line checks it using the byte order supplied to the library function.

```python
data = bytes([0, 0, 3, 132])
width = 0
for b in data:
    width = width * 256 + b
print(width)
print(int.from_bytes(data, byteorder="big", signed=False))
```

For Python 3 on Windows, try `py -3 --version` and then `py -3 width.py`. In Ubuntu Bash, use `python3 --version` and `python3 width.py`. Both lines of output should read 900. Check the indentation if the first print runs four times.

## RISC-V Assembly for RV64I Linux

This version checks the answer inside the program. Save it as `read_width.s` or use your copy from [lesson 10](10-trace-the-loop.md). `lbu` does the job of retrieving the byte without a sign. The shift and OR update the number in `t0`.

```asm
    .option norelax
    .section .rodata
width:
    .byte 0x00, 0x00, 0x03, 0x84

    .section .text
    .globl _start
_start:
    lla a0, width
    li t0, 0
    li t1, 4
next_byte:
    lbu t2, 0(a0)
    slli t0, t0, 8
    or t0, t0, t2
    addi a0, a0, 1
    addi t1, t1, -1
    bnez t1, next_byte

    # A shell exit status cannot carry 900. Return a comparison instead.
    li t3, 900
    li a0, 0
    beq t0, t3, finish
    li a0, 1
finish:
    li a7, 93
    ecall
```

Follow [the assemble and run steps](10-trace-the-loop.md). The original returns status 0 for 900. Change `0x84` to `0x85`, rebuild and expect 1 because 901 differs from the original prediction. Change the comparison to 901 and rebuild to get 0 again.

## Try it independently

Read the bytes `00 00 01 A7`. In the decimal examples replace the four inputs with 0, 0, 1 and 167. In Assembly use `0x00, 0x00, 0x01, 0xa7` and compare against your prediction. A group of 256 plus 167 gives the height of 423 pixels.

[Next · The complete program](frame-checker-source.md) · [RV64 contents](index.md) · [First steps in other languages](../../../library/languages/index.md)
