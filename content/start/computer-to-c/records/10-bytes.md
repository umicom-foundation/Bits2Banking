<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/10-bytes.md

PURPOSE:
Distinguish a stored zero byte from the printable digit and the physical length.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a zero byte inside a record

A record can contain a zero byte before its last digit. Use a character array to place the byte exactly where we want it. You do not need to type an invisible character into a file.

## 1. Compare a digit with a terminator

The character `'0'` is a digit you can print. The character `'\0'` has value zero and marks the end of a C string. Count the seven elements in the initializer. This array contains a complete string followed by two more bytes.

![Seven bytes in storage. String ends at index 4.](../../../assets/illustrations/c-workshop/score-series/record-10-trace.svg)

## 2. Read `zero-byte.c`

Save [zero-byte.c](../../../labs/native/score-series/zero-byte.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char data[] = {'1', ':', ' ', '7', '\0', '2', '\n'};
    printf("String: [%s]\n", data);
    printf("String length: %zu\n", strlen(data));
    printf("Array bytes: %zu\n", sizeof data);
    for (size_t i = 0; i < sizeof data; ++i)
        if (data[i] == '\0')
            printf("Zero byte at index %zu\n", i);
    return 0;
}
```

The `%s` conversion and `strlen` stop at the zero byte. The expression `sizeof data` describes the whole array here. The last loop uses that size to inspect every byte, including the ones beyond the string.

## 3. Build and check the result

Choose one terminal in the folder containing `zero-byte.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra zero-byte.c -o zero-byte.exe
.\zero-byte.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra zero-byte.c -o zero-byte
./zero-byte
echo $?
```

![Measure two different lengths. Array bytes: 7](../../../assets/illustrations/c-workshop/score-series/record-10-result.svg)

Move the zero byte after the digit 2 in the initializer, keeping all seven elements. The string length should become 5. Keep a terminator in the array whenever you use `strlen` or `%s`. With a missing terminator either operation could read past it.

[Practice guide](../../../simple-steps/try-records.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](09-ending.md) · [Episode 130](../../../videos/scripts/meet-umicom/130-hidden-zero.md) · [Next](11-line-break.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare a counted byte sequence with the first string it contains.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Spot a zero byte inside a line

A viewer shows `5: Bay`. Someone who sent the file insists the title ends with a space and a 2. Both observations can be true.

![The seventh byte is zero. Two more data bytes follow.](../../../assets/illustrations/office-video/row-hidden.png)

## Count the bytes two ways

1. Copy `"5: Bay\0 2"` exactly. The escape `\0` places one zero byte in the middle. C adds another zero at the end of the literal.
2. `sizeof bytes - 1` leaves out only the final zero. That gives us the number of bytes in the example input.
3. `strlen` stops at the first zero. `memchr` can search a specified number of bytes, including the ones after that point.

## Locate the interruption

Save `hidden.c`. This example uses an array of known size. A pointer to the array alone wouldn’t tell us how many bytes arrived.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char bytes[] = "5: Bay\0 2";
    size_t received = sizeof bytes - 1;
    const char *zero = memchr(bytes, 0, received);

    printf("Received: %zu\n", received);
    printf("String length: %zu\n", strlen(bytes));
    if (zero != NULL) {
        printf("Reject zero in column %td\n", zero - bytes + 1);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra hidden.c -o hidden.exe
.\hidden.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra hidden.c -o hidden
./hidden
```

![Two counts disagree because strlen stops at the embedded zero.](../../../assets/illustrations/office-video/row-counted.png)

Expect 9 bytes received and a string length of 6. The pointer difference is 6 because positions start at zero. Adding one gives the editor’s column number, 7.

Change the escape `\0` to the printed digit `0`. The two lengths should now agree and the warning should disappear. In the file reader we’ll check incoming bytes before treating a row as a string.

[Previous](09-ending.md) · [Next · Why is there an extra byte at the end of this line?](11-line-break.md) · [Course contents](index.md)

[Read the office conversation for episode 130](../../../videos/scripts/meet-umicom/130-hidden-zero.md) · [Compare the final line in five languages](26-compare-breaks.md)

-->
