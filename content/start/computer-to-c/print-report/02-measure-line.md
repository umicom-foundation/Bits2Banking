<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/02-measure-line.md

PURPOSE:
Detect truncation by comparing the required length with the capacity.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Measure the text before saving it

**Why does a twelve-character line need thirteen bytes?**

## 1. Count every character

Copy `+1 00:39 UTC` onto paper. Count the sign, the day digit, both spaces, the colon, the four clock digits and the three letters at the end. Now add the byte that marks the end of a C string.

![Count the bytes. Terminating zero    1 more](../../../assets/illustrations/c-workshop/score-series/time-file-02-trace.svg)

## 2. Read `utc-width.c`

Save [utc-width.c](../../../labs/native/score-series/utc-width.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    char complete[13];
    const char *format = "%+d %02d:%02d UTC";
    int n = snprintf(NULL, 0, format, 1, 0, 39);
    if (n < 0)
        return 1;
    printf("Required %d\n", n);
    printf("Fits in 12 bytes %d\n", (size_t)n < 12);
    n = snprintf(complete, sizeof complete, format, 1, 0, 39);
    if (n < 0 || (size_t)n >= sizeof complete)
        return 1;
    puts(complete);
    return 0;
}
```

With a size of zero, `snprintf` can measure the text without storing it. A negative return signals an error. Otherwise the count excludes the terminating zero. For the complete string to fit, the count must be strictly less than the capacity.

## 3. Build and check the result

Choose one terminal in the folder containing `utc-width.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra utc-width.c -o utc-width.exe
.\utc-width.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra utc-width.c -o utc-width
./utc-width
echo $?
```

**Expected result**

![Compare length and capacity. +1 00:39 UTC](../../../assets/illustrations/c-workshop/score-series/time-file-02-result.svg)

The required length is 12. The complete array has 13 bytes including the string terminator.

**Try it yourself.** Change the array length from thirteen to twelve and compile again. The size check should stop the program before it prints a shortened line. Restore thirteen. Why would testing for equality alone miss an even smaller buffer?

[Practice guide](../../../simple-steps/check-the-report.md) · [File and compiler reference](../../../wiki/print-report.md)

[Previous](01-proof-line.md) · [Episode 454](../../../videos/scripts/meet-umicom/454-measure-line.md) · [Next](03-single-proof.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the return value of snprintf before using the text it produced.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check that a formatted line fits

Sara sees the correct times but the sleeve number has disappeared. She used fifteen spaces in memory for fifteen visible characters. Where does the string end?

## 1. Allow a place for the end mark

This time we’ll write into a character array using `snprintf`. It needs the address of the array, the number of available places and the format. The last place in a nonempty output buffer is needed for a terminating zero when the text fills it.

![Fifteen places can hold fourteen text characters and a terminator. Sixteen are needed.](../../../assets/illustrations/office-video/report-measure-line-desk.png)

## 2. Save `measure-line.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

static void prepare(char *text, size_t capacity)
{
    int needed = snprintf(text, capacity, "%s %c %s %zu",
                          "10:00", 'B', "09:57", (size_t)3);
    if (needed < 0) {
        puts("Formatting error");
    } else if ((size_t)needed >= capacity) {
        printf("Need %zu places\n", (size_t)needed + 1);
    } else {
        puts(text);
    }
}

int main(void)
{
    char short_line[15];
    char full_line[16];
    prepare(short_line, sizeof short_line);
    prepare(full_line, sizeof full_line);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra measure-line.c -o measure-line.exe
.\measure-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra measure-line.c -o measure-line
./measure-line
```

## 4. Check the result

Compare your terminal with this example.

```text
Need 16 places
10:00 B 09:57 3
```

On success the return value tells you how many characters the full text requires, excluding the end mark. Check for a negative result first. Equality with the available size already means the complete string did not fit. Pass the capacity from `main`, where `sizeof` sees the array.

![A required length equal to the capacity means the string was shortened.](../../../assets/illustrations/office-video/report-measure-line-result.png)

## 5. Try one change

Change the source line number to 10 just for this size experiment. The report now needs seventeen places. Give `full_line` seventeen and check the final digit. Restore 3 afterwards.

[Previous](01-proof-line.md) · [Next](03-single-proof.md) · [Course contents](index.md) · [Office conversation 454](../../../videos/scripts/meet-umicom/454-measure-line.md)

-->
