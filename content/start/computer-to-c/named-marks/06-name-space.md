<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/06-name-space.md

PURPOSE:
Count the terminating byte before deciding whether a name fits.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Allow room for the string terminator

Draw nine boxes. Put one letter of `division` in each box. The next box holds the zero byte that tells a C string function where to stop.

## 1. Count the bytes including the end

The names in this exercise use one byte per letter. `strlen` counts the letters before the terminator. `sizeof name` gives the number of bytes in the whole destination array.

![Fill a nine-byte array. division    d i v i s i o n \\0](../../../assets/illustrations/c-workshop/score-series/named-06-trace.svg)

## 2. Read `label-storage.c`

Save [label-storage.c](../../../labs/native/score-series/label-storage.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[9];
    const char *words[] = {"average", "division", "calculate"};
    for (size_t i = 0; i < 3; ++i) {
        size_t n = strlen(words[i]);
        printf("%s needs %zu bytes", words[i], n + 1);
        if (n >= sizeof name) {
            puts(" (too long)");
            continue;
        }
        memcpy(name, words[i], n + 1);
        printf(" (saved %s)\n", name);
    }
    return 0;
}
```

When `n` equals the array size, the letters would fill every place. The condition `n >= sizeof name` refuses the copy. A shorter string can be copied with its final zero. The code displays the required size even when the word is too long.

## 3. Build and check the result

Choose one terminal in the folder containing `label-storage.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra label-storage.c -o label-storage.exe
.\label-storage.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra label-storage.c -o label-storage
./label-storage
echo $?
```

![Check the three lengths. calculate needs 10 bytes (too long)](../../../assets/illustrations/c-workshop/score-series/named-06-result.svg)

Change the destination to eight bytes. The word `average` should still fit. The word `division` should now be refused. Restore the original size before continuing.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](05-keep-a-copy.md) · [Episode 318](../../../videos/scripts/meet-umicom/318-name-space.md) · [Next](07-name-rules.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check a length before copying a name and its terminating zero byte.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Leave space for the end of a name

The desk labels have space for twelve printed characters. The C array needs one more place so the display knows where to stop.

## 1. Count the characters in meeting room

Write `meeting room` letter by letter. Include the space. There are seven letters, a space and four more letters. Write a small zero after the last m to represent the end marker. This one byte has value zero. It is different from the printed digit 0.

![The last box holds a zero byte, shown as 0.](../../../assets/illustrations/office-video/names-name-space-desk.png)

## 2. Save `name-space.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void label(const char *text)
{
    char name[13];
    size_t n = strlen(text);
    if (n >= sizeof name) {
        printf("%zu characters  Too long\n", n);
        return;
    }
    memcpy(name, text, n + 1);
    printf("%zu characters  [%s]\n", n, name);
}

int main(void)
{
    label("meeting room");
    label("meeting rooms");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra name-space.c -o name-space.exe
.\name-space.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra name-space.c -o name-space
./name-space
```

## 4. Check the result

Compare your terminal with this example.

```text
12 characters  [meeting room]
13 characters  Too long
```

Here each character takes one byte. The capacity is thirteen bytes. When the text already takes thirteen bytes there is no place for the marker. The function returns before copying. This exercise counts bytes in simple English labels. A character in another writing system may use several bytes.

![The plural needs one byte more than the array has.](../../../assets/illustrations/office-video/names-name-space-result.png)

## 5. Try one change

Try the word `meeting`. How many bytes does the copy use? Count seven letters and the end marker. Does it matter that there are still unused places?

[Previous](05-keep-a-copy.md) · [Next](07-name-rules.md) · [Course contents](index.md) · [Office conversation 318](../../../videos/scripts/meet-umicom/318-name-space.md)

-->
