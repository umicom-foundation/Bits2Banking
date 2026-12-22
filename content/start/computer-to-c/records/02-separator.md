<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/02-separator.md

PURPOSE:
Locate a separator before inspecting the start of the second field.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the separator between two fields

The line `3: 33` is now text. Before turning either field into a number, locate the colon that separates them.

## 1. Mark the five characters

Write an index above each character, starting with zero. Include the space after the colon. The C string also contains a terminating zero just beyond the last digit.

![Index the separator. The right field starts two characters after the colon.](../../../assets/illustrations/c-workshop/score-series/record-02-trace.svg)

## 2. Follow the search

The function `strchr` returns a pointer to the first colon or a null pointer if none exists. The first check stops on a null pointer. The second rejects a colon at the very start, where the left field would be empty.

Save [the complete separator.c example](../../../labs/native/score-series/separator.c) in the [practice folder](index.md), or type the following program and save it as `separator.c`.

```c
#include <stdio.h>
#include <string.h>

static void split(const char *line)
{
    const char *colon = strchr(line, ':');
    if (!colon || colon == line || colon[1] != ' ' || colon[2] == '\0') {
        puts("Missing field or separator");
        return;
    }
    printf("Left length: %td\n", colon - line);
    printf("Right text: [%s]\n", colon + 2);
}

int main(void)
{
    split("3: 33");
    split("3:33");
    split("3: ");
    return 0;
}
```

The remaining checks rely on the order of `||`. Only after finding a colon do we read the next character. Only if that character is a space do we look one further. The pointer difference gives the left length. The format `%td` prints that difference.

## 3. Build and check the result

Choose one terminal in the folder containing `separator.c`. If the compiler reports an error, correct it before running the program.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra separator.c -o separator.exe
.\separator.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra separator.c -o separator
./separator
```

![Check the two missing parts. The second input lacks a space. The third has no score.](../../../assets/illustrations/c-workshop/score-series/record-02-result.svg)

You should see one pair of fields and two refusals. Try `"3: x"`. It passes the separator check because there is text after the space. We have yet to check whether that text represents a score.

[Previous](01-record.md) · [Episode 122](../../../videos/scripts/meet-umicom/122-first-colon.md) · [Next](03-end-pointer.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Locate the first separator and keep spaces and punctuation inside a title.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the separator between two fields

How many words are in `South gate`? Two. How many titles? One. If we stopped at the first space inside the title we’d lose “gate”.

![The first colon separates 7 from Bay: east. The second belongs to the title.](../../../assets/illustrations/office-video/divide-line.png)

## Mark the boundary

1. Start at the left of `7: Bay: east`. Stop when you reach the first colon.
2. Check that the following character is a space. This is the second half of the separator.
3. Take the rest of the line as the title, including the colon after `Bay`.

`strchr` searches a string from the beginning. It returns a pointer to the first matching character or `NULL` when the search fails.

## Try three lines

Save `separator.c`. Look at the order of the two checks. If `colon == NULL` is true, C skips the right side of `||`. This avoids trying to read through a missing pointer.

```c
#include <stdio.h>
#include <string.h>

static void split(const char *line)
{
    const char *colon = strchr(line, ':');
    if (colon == NULL || colon[1] != ' ') {
        puts("Need a colon and a space");
        return;
    }
    printf("ID field length: %td\n", colon - line);
    printf("Title: [%s]\n", colon + 2);
}

int main(void)
{
    split("12: South gate");
    split("7: Bay: east");
    split("5:Bay 2");
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra separator.c -o separator.exe
.\separator.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra separator.c -o separator
./separator
```

![The title retains its colon and the line without a space is refused.](../../../assets/illustrations/office-video/divide-check.png)

`colon - line` counts the characters before the separator. The first two answers are 2 and 1. `%td` prints the difference between two pointers into the same array.

Try `split("5:");` inside `main`. The character after the colon is the string terminator. The program should ask for a space. Try `split("x: Bay");` too. That one passes this check. We still need to check what came before the colon.

[Previous](01-record.md) · [Next · Why did C read 12 when I typed 12x?](03-end-pointer.md) · [Course contents](index.md)

[Read the office conversation for episode 122](../../../videos/scripts/meet-umicom/122-first-colon.md) · [Compare the ID rule in five languages](25-compare-digits.md)

-->
