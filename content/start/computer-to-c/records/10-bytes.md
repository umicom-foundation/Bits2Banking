<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/10-bytes.md

PURPOSE:
Compare a counted byte sequence with the first string it contains.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
