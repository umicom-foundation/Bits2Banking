<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/20-find-an-equals.md

PURPOSE:
Locate a single equals sign and display both nonempty fields separately.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate the name from the line number

Type `average=10` as one command argument. The equals sign separates the name on the left from the text on the right. At this stage we only want to see the two parts.

## 1. Locate the separator

`strchr` finds the first equals sign. Check that the pointer is valid, there are characters on both sides and there is no second equals sign.

![Find both parts. Separator               ^](../../../assets/illustrations/c-workshop/score-series/named-20-trace.svg)

## 2. Read `split-label.c`

Save [split-label.c](../../../labs/native/score-series/split-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    const char *text = argv[1];
    const char *equals = strchr(text, '=');
    if (!equals || equals == text || !equals[1] || strchr(equals + 1, '=')) {
        puts("Expected name=line");
        return 1;
    }
    printf("Name: ");
    fwrite(text, 1, (size_t)(equals - text), stdout);
    printf("\nLine text: %s\n", equals + 1);
    return 0;
}
```

Subtracting the starting pointer from the separator pointer gives the number of name characters. `fwrite` displays exactly those bytes. The pointer `equals + 1` begins the second field. Neither operation edits the argument.

## 3. Build and check the result

Choose one terminal in the folder containing `split-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra split-label.c -o split-label.exe
.\split-label.exe average=10
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra split-label.c -o split-label
./split-label average=10
echo $?
```

![Display the two fields. Line text: 10](../../../assets/illustrations/c-workshop/score-series/named-20-result.svg)

Try `average==10`, `average=` and `=10`. Each should print `Expected name=line`. Now try `average=10x`. It still has two fields. The next lesson checks the contents.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](19-type-a-name.md) · [Episode 332](../../../videos/scripts/meet-umicom/332-find-an-equals.md) · [Next](21-type-one-card.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use strchr to locate a separator without changing the original text.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Separate a name from a number

Put both details on one line so you can read a complete card from the keyboard or a file. A space would be a poor divider because west door already contains one. We will use an equals sign.

## 1. Mark the dividing character

Write `west door=12`. Underline west door, circle the equals sign and draw a box around 12. Count the characters before the circle. In C, `strchr` gives you the address of the first matching character, or a null pointer when there is no match.

![A space belongs to the name. The first equals sign separates the fields.](../../../assets/illustrations/office-video/names-find-an-equals-desk.png)

## 2. Save `find-an-equals.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void inspect(const char *text)
{
    const char *split = strchr(text, '=');
    if (!split) {
        puts("Missing equals sign");
        return;
    }
    printf("Name length %td  Number text [%s]\n", split - text, split + 1);
}

int main(void)
{
    inspect("west door=12");
    inspect("window=");
    inspect("ramp 21");
    inspect("east=8=9");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find-an-equals.c -o find-an-equals.exe
.\find-an-equals.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find-an-equals.c -o find-an-equals
./find-an-equals
```

## 4. Check the result

Compare your terminal with this example.

```text
Name length 9  Number text [12]
Name length 6  Number text []
Missing equals sign
Name length 4  Number text [8=9]
```

Both pointers refer to the same string. Their difference counts positions and `%td` prints that difference. Moving one position beyond the equals sign reaches the start of the number text. An empty tail and an extra equals sign are visible here. This program only finds the split.

![Splitting the line leaves the number to be checked.](../../../assets/illustrations/office-video/names-find-an-equals-result.png)

## 5. Try one change

Try `"=12"`. The left side has length zero. Why should a program refuse to save that line even though the number is good?

[Previous](19-type-a-name.md) · [Next](21-type-one-card.md) · [Course contents](index.md) · [Office conversation 332](../../../videos/scripts/meet-umicom/332-find-an-equals.md)

-->
