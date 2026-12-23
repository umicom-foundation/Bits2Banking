<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/07-tray-order.md

PURPOSE:
Keep the input order of equal UTC positions during insertion sort.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sort equal readings without changing their order

**Which of two equal readings comes first after sorting?**

## 1. Follow one insertion

Read the positions from top to bottom. Start with 1479. Insert the first 1370 before it. Now take the second 1370. Slide 1479 to the right. Should you slide the earlier 1370 as well?

![Insert the last reading. Third      18:50-04:00    1370](../../../assets/illustrations/c-workshop/score-series/offsets-07-trace.svg)

## 2. Read `stable-utc.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [utc-minute.h](../../../labs/native/score-series/utc-minute.h) and [utc-minute.c](../../../labs/native/score-series/utc-minute.c)

Save [stable-utc.c](../../../labs/native/score-series/stable-utc.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "utc-minute.h"
#include <stdio.h>

int main(void)
{
    struct entry { const char *text; int position; };
    struct entry rows[] = {{"16:39-08:00", 0}, {"22:50+00:00", 0}, {"18:50-04:00", 0}};
    size_t count = sizeof rows / sizeof rows[0];
    for (size_t i = 0; i < count; ++i) {
        struct utc_time t;
        if (!read_offset_time(rows[i].text, &t))
            return 1;
        rows[i].position = utc_position(t);
    }
    for (size_t i = 1; i < count; ++i) {
        struct entry key = rows[i];
        size_t j = i;
        /* Leave an equal entry ahead of the one we are inserting. */
        while (j && rows[j - 1].position > key.position) {
            rows[j] = rows[j - 1];
            --j;
        }
        rows[j] = key;
    }
    for (size_t i = 0; i < count; ++i)
        printf("%d  %s\n", rows[i].position, rows[i].text);
    return 0;
}
```

Insertion sort moves a record only when its position is greater than the new one. Equal keys keep their previous order. This property is called stability. The assignment moves the original text and the calculated position together.

## 3. Build and check the result

Choose one terminal in the folder containing `stable-utc.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra stable-utc.c minute-dial.c utc-minute.c -o stable-utc.exe
.\stable-utc.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra stable-utc.c minute-dial.c utc-minute.c -o stable-utc
./stable-utc
echo $?
```

**Expected result**

![Read the two equal keys. 1370  18:50-04:00](../../../assets/illustrations/c-workshop/score-series/offsets-07-result.svg)

The two rows at 1370 retain their input order. The reading on the following day comes last.

**Try it yourself.** In a practice copy, change the greater-than comparison to greater than or equal. Compile it again and compare the two lines beginning with 1370. Which has moved? Restore the strict comparison.

[Practice guide](../../../simple-steps/prepare-the-shoot.md) · [File and compiler reference](../../../wiki/two-cameras.md)

[Previous](06-closest-print.md) · [Episode 451](../../../videos/scripts/meet-umicom/451-tray-order.md) · [Next](08-morning-proof.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Insert one print at a time without separating a photograph from its source line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the original order when two readings tie

Three prints arrive at the desk. The first and last both work out to 10:00. Keep their order from the envelope so that you can put them back afterwards.

## 1. Try it with three slips

Write A 10:04, B 09:59 and B 09:57 on three slips. Number the slips 1, 2 and 3. Their corrected times are 10:00, 10:02 and 10:00. Place the first two in order. Where should the third go? Save [the tray reader](00-files.md#print-orderc) and its header.

![Move number 2 later to fit a third print at 10:00.](../../../assets/illustrations/office-video/shoot-tray-order-desk.png)

## 2. Save `tray-order.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "print-order.h"
#include <stdio.h>

int main(void)
{
    const char *labels[] = {"A 10:04", "B 09:59", "B 09:57"};
    struct PrintTray tray = {0};
    for (size_t i = 0; i < sizeof labels / sizeof labels[0]; ++i) {
        struct PrintRow item;
        item.line = i + 1;
        const char *error = read_shot(labels[i], &item.shot);
        if (error) {
            puts(error);
            return 1;
        }
        if (!place_print(&tray, item)) {
            puts("Tray full");
            return 1;
        }
    }
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *item = &tray.rows[i];
        int t = item->shot.corrected;
        printf("%02d:%02d  Line %zu\n", t / 60, t % 60, item->line);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra tray-order.c print-order.c shoot.c camera-time.c -o tray-order.exe
.\tray-order.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra tray-order.c print-order.c shoot.c camera-time.c -o tray-order
./tray-order
```

## 4. Check the result

Compare your terminal with this example.

```text
10:00  Line 1
10:00  Line 3
10:02  Line 2
```

Open `print-order.c`. The loop shifts a row only when its time is later than the new time. It stops at equality. This is called a stable ordering. The first two output lines follow the input order as a filing choice. They cannot establish which shutter opened first.

![The final order is 1, 3, 2 with both 10:00 prints in their original order.](../../../assets/illustrations/office-video/shoot-tray-order-result.png)

## 5. Try one change

Swap the first and last strings in the array. Add `puts(labels[item->line - 1]);` inside the printing loop. The two equal readings still appear in input order, but the first original label is now B 09:57.

[Previous](06-closest-print.md) · [Next](08-morning-proof.md) · [Course contents](index.md) · [Office conversation 451](../../../videos/scripts/meet-umicom/451-tray-order.md)

-->
