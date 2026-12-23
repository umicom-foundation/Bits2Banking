<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/02-read-the-list.md

PURPOSE:
Print the three occupied entries of a four-element array in source order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# List the entries you have filled

Add the output statement on line 11 to the two records from the previous lesson. Give the array room for a fourth record. Leave that place unused.

## 1. Count the occupied entries

Number the places from 0 to 3. The first three hold the sum, the average and the output. The count is 3. The final occupied index is 2.

![Trace the loop. 3      unused](../../../assets/illustrations/c-workshop/score-series/named-02-trace.svg)

## 2. Read `list-statements.c`

Save [list-statements.c](../../../labs/native/score-series/list-statements.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct label { char name[9]; size_t line; };

int main(void)
{
    struct label names[4] = {{"sum", 9}, {"average", 10}, {"output", 11}};
    size_t used = 3;
    for (size_t i = 0; i < used; ++i)
        printf("[%zu] %s -> %zu\n", i, names[i].name, names[i].line);
    return 0;
}
```

In `names[i].line`, first use `i` to select a structure. Then use the dot to read its line number. The loop condition `i < used` stops before index 3. The omitted fourth element is zero-initialised. It would have an empty name and the number 0.

## 3. Build and check the result

Choose one terminal in the folder containing `list-statements.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra list-statements.c -o list-statements.exe
.\list-statements.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra list-statements.c -o list-statements
./list-statements
echo $?
```

![Read the three occupied entries. \[2\] output -\> 11](../../../assets/illustrations/c-workshop/score-series/named-02-result.svg)

Try `used = 2`. Which line disappears? Restore 3 and change the loop condition to `i <= used` in this four-place example only. You will print the unused fourth entry. Restore `<` before filling the array. When the array is full, an extra iteration would go out of bounds.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](01-two-names.md) · [Episode 314](../../../videos/scripts/meet-umicom/314-read-the-list.md) · [Next](03-match-a-name.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use an array of structures and stop at the number of names in use.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# List the occupied places in order

A third request arrives for the side ramp. There is a spare place on the desk. You want the list to show three names, even though the desk holds four.

## 1. Count the cards before the spaces

Draw four boxes. Put arrival, window and ramp in the first three. Under the boxes write 0, 1, 2 and 3. The last card sits at position 2. You have three entries. In the loop `i` is the position you are reading.

![Three cards occupy positions 0, 1 and 2. Position 3 is free.](../../../assets/illustrations/office-video/names-read-the-list-desk.png)

## 2. Save `read-the-list.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

struct Bookmark {
    char name[13];
    int photo;
};

int main(void)
{
    const struct Bookmark list[4] = {
        {"arrival", 12}, {"window", 17}, {"ramp", 21}
    };
    const size_t count = 3;
    for (size_t i = 0; i < count; ++i)
        printf("%zu  %s  %d\n", i + 1, list[i].name, list[i].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-list.c -o read-the-list.exe
.\read-the-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-list.c -o read-the-list
./read-the-list
```

## 4. Check the result

Compare your terminal with this example.

```text
1  arrival  12
2  window  17
3  ramp  21
```

`list[i]` selects a card. The dot then selects a detail on that card. The loop uses 0, 1 and 2. It stops as soon as `i` reaches 3. `i + 1` gives the reader a list starting at one. `%zu` prints a value of type `size_t`.

![The display starts at 1. The array starts at 0.](../../../assets/illustrations/office-video/names-read-the-list-result.png)

## 5. Try one change

Add `{"east", 8}` after the ramp, with a comma between the entries. Change `count` to 4. Which position will the program read on the fourth line?

[Previous](01-two-names.md) · [Next](03-match-a-name.md) · [Course contents](index.md) · [Office conversation 314](../../../videos/scripts/meet-umicom/314-read-the-list.md)

-->
