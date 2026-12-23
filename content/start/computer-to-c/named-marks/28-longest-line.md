<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/28-longest-line.md

PURPOSE:
Account for a separator, two digits and the string terminator.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Size the input buffer for the longest row

Open `long-name.txt`. Count the characters in `division=10`. Include the equals sign. Then allow a place for the terminating zero byte.

## 1. Add the parts

Eight letters plus one separator plus two digits give eleven characters. The reader needs twelve bytes. It consumes the line ending separately. The header uses a different array sized for its own text.

![Count twelve bytes. Byte     d i v i s i o n = 1  0 \\0](../../../assets/illustrations/c-workshop/score-series/named-28-trace.svg)

## 2. Read `binding-space.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [long-name.txt](../../../labs/native/score-series/long-name.txt)

Save [binding-space.c](../../../labs/native/score-series/binding-space.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-file.h"
#include "read-binding.h"
#include <stdio.h>

int main(void)
{
    struct table t;
    size_t bad;
    int status = load_names("long-name.txt", 13, &t, &bad);
    if (status || t.count != 1)
        return 1;
    printf("Row buffer: %d bytes\n", BIND_BYTES);
    printf("%s -> %zu\n", t.rows[0].name, t.rows[0].line);
    return 0;
}
```

The constant `BIND_BYTES` starts with the maximum number of letters, `NAME_BYTES - 1`. The last addition is for the terminator of the whole row. It does not insert a zero between the name and the equals sign.

## 3. Build and check the result

Choose one terminal in the folder containing `binding-space.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra binding-space.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o binding-space.exe
.\binding-space.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra binding-space.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o binding-space
./binding-space
echo $?
```

![Read the longest allowed row. division -\> 10](../../../assets/illustrations/c-workshop/score-series/named-28-result.svg)

Add an extra digit in a copy so the record reads `division=100`. It exceeds the row capacity. Expect the example to return 1 without displaying a saved entry. Restore the original before repeating.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](27-keep-my-list.md) · [Episode 340](../../../videos/scripts/meet-umicom/340-longest-line.md) · [Next](29-write-a-list.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Count a name, a separator and three digits before accepting a complete row.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the longest bookmark line

Open [desk-edges.txt](00-files.md#desk-edgestxt). The first name has a space. If someone copies only the first word, the request changes. If someone clips the last digit, it could open the wrong picture.

## 1. Count what the reader must keep

Write `meeting room=999`. Count seven letters, a space and four letters. Add the equals sign and three digits. The line reader can keep sixteen characters from this alphabet, with a separate place for the zero that ends a C string.

![The space takes one place. The whole line uses sixteen.](../../../assets/illustrations/office-video/names-longest-line-desk.png)

## 2. Save `longest-line.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Report a = load_shelf("desk-edges.txt", &desk);
    if (a.result != SHELF_OK || !desk.count) return 1;
    printf("%zu letters and spaces\n", strlen(desk.card[0].name));
    struct Report b = load_shelf("desk-wide.txt", &desk);
    if (b.result == SHELF_ROW)
        printf("Line %zu  %s\n", b.line, change_message(b.detail));
    else
        puts(shelf_message(b.result));
    printf("%s=%d\n", desk.card[0].name, desk.card[0].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra longest-line.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o longest-line.exe
.\longest-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra longest-line.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o longest-line
./longest-line
```

## 4. Check the result

Compare your terminal with this example.

```text
12 letters and spaces
Line 2  Check line length or characters
meeting room=999
```

The second file has an extra `s`. That makes seventeen characters. The reader rejects the line. The last print shows the first bookmark from the earlier file. A valid number in a list can still be missing from the guide.

![Rejecting a long line protects the last digit.](../../../assets/illustrations/office-video/names-longest-line-result.png)

## 5. Try one change

In a copy of the wider file change `999` to `99`. The row fits now. Predict whether the name itself fits. Expect `Check the name`.

[Previous](27-keep-my-list.md) · [Next](29-write-a-list.md) · [Course contents](index.md) · [Office conversation 340](../../../videos/scripts/meet-umicom/340-longest-line.md)

-->
