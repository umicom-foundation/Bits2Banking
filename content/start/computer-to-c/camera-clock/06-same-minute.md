<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/06-same-minute.md

PURPOSE:
Distinguish a shared minute label from proof that two events were simultaneous.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare readings that have no seconds

Two frames show someone opening the entrance door. Both labels say 10:03. You can see the door move, but the labels have no seconds. What can your program safely print?

## 1. Allow a third answer

Call the earlier function once for each label. Keep the two results in different variables. Use two comparisons. If neither reading is smaller, say what is missing.

![Both frame labels show 10:03 even though the door moved.](../../../assets/illustrations/office-video/clock-same-minute-desk.png)

## 2. Save `same-minute.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "camera-time.h"
#include <stdio.h>

static void order(const char *first, const char *second)
{
    int a, b;
    if (read_clock(first, &a) != CLOCK_OK ||
        read_clock(second, &b) != CLOCK_OK) {
        puts("Check the labels");
        return;
    }
    if (a < b) puts("First label earlier");
    else if (b < a) puts("Second label earlier");
    else puts("Same minute. Order unknown.");
}

int main(void)
{
    order("09:58", "10:03");
    order("10:03", "09:58");
    order("10:03", "10:03");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-minute.c camera-time.c -o same-minute.exe
.\same-minute.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-minute.c camera-time.c -o same-minute
./same-minute
```

## 4. Check the result

Compare your terminal with this example.

```text
First label earlier
Second label earlier
Same minute. Order unknown.
```

Use readings from one day and one unchanged clock. The words first and second refer to the positions in the function call. Reversing a pair swaps the first two answers. Reversing two identical labels tells you nothing new.

![Reversing the first pair changes which label is earlier. Two 10:03 labels tie.](../../../assets/illustrations/office-video/clock-same-minute-result.png)

## 5. Try one change

Replace the last pair with `"10:03"` and `"10:03:15"`. The longer label is outside the format for this exercise. Check that the reply asks for the labels again.

[Previous](05-clock-desk.md) · [Next](07-signed-gap.md) · [Course contents](index.md) · [Office conversation 438](../../../videos/scripts/meet-umicom/438-same-minute.md)
