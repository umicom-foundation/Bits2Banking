<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/19-desk-count.md

PURPOSE:
Teach check a decimal conversion with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a decimal conversion

[C fundamentals and data structures](index.md) · Lesson 19 of 22

A number supplied as text needs a conversion. Check where the conversion stops before accepting the value.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save parse_decimal.c](../../labs/native/c-workshop/parse_decimal.c)

```c
#include <stdio.h>

#include <stdlib.h>
#include <errno.h>

int main(void)
{
    const char *text = "72";
    char *end;
    errno = 0;
    long n = strtol(text, &end, 10);
    if (text == end || *end != '\0' || errno == ERANGE) {
        puts("Invalid");
        return 1;
    }
    printf("%ld\n", n);
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic parse_decimal.c -o parse_decimal.exe
.\parse_decimal.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic parse_decimal.c -o parse_decimal
./parse_decimal
echo $?
```

## 3. Follow the result

```text
72
```

![Expected terminal display for parse_decimal.c](../../assets/illustrations/c-workshop/parse_decimal/output.svg)

The address stored in end points to the first unused byte. For the original two digits it points to the string terminator.

## 4. Try one change

Try 72x and then an empty string. Save any edits and compile again.

**Check your answer**

The first has extra text. The second has no digits. Both print Invalid. This checks conversion only and does not limit the score range.

[Previous](18-name-desk.md) · [Next · Handle an empty array before division](20-desk-flow.md)

<!-- The original description is retained with the earlier lesson below.

Teach explicit C conversion status and contrast it with an exception handled at the point of conversion.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a number and explain a mistake

The operator enters `12x` as the number of badges in the tray. If we accept the first two characters and ignore the rest, the operator may never notice a typing error.

Accept one complete line containing an integer from 0 to 200. The example uses ordinary terminal text. It allows leading spaces and an optional sign. It rejects trailing spaces and other leftover characters.

## 1. Find where the conversion stopped

Create `desk-count.c` in your practice folder. Type the complete example and save it.

```c
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char line[64];
    puts("How many badges are in the tray?");
    if (fgets(line, sizeof line, stdin) == NULL) {
        puts("No input.");
        return 1;
    }
    char *newline = strchr(line, '\n');
    if (newline == NULL) {
        puts("Use a shorter line and press Enter.");
        return 1;
    }
    *newline = '\0';

    char *end;
    errno = 0;
    long count = strtol(line, &end, 10);
    if (end == line || *end != '\0') {
        puts("Enter a whole number with no trailing text.");
        return 1;
    }
    if (errno == ERANGE || count < 0 || count > 200) {
        puts("Enter a count from 0 to 200.");
        return 1;
    }
    printf("Badges: %ld\n", count);
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-count.c -o desk-count.exe
$LASTEXITCODE
.\desk-count.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-count.c -o desk-count`. If it succeeds, run `./desk-count`.

![A valid beginning does not make the rest of the line valid.](../../assets/illustrations/first-programs/desk-count.png)

## 3. Follow the result

Enter `12x`. The conversion in `strtol` uses base ten. `end` points at the first character that was left over. This time that character is `x`. When no conversion is possible, `end` points back to the start of the line. Both cases need a correction.

A very long number can exceed the range of `long`. We clear `errno` before the call and look for `ERANGE` afterwards. A valid integer can still be outside the capacity of our tray, which is why we check that separately.

The zero shown after `$LASTEXITCODE` in the picture comes from the compiler. After the example rejects `12x`, ask for `$LASTEXITCODE` again. This time `main` has returned 1.

## 4. Try one change

Try `0`, `200`, `201` and an empty line. The first two should be accepted.

### How does a language with exceptions report a mistake?

In Python, `int("12x")` raises an exception called `ValueError`. An exception interrupts the normal flow. An `except` block can handle the particular problem. If you have [set up Python](../../lessons/02-programming/learning-python/set-up-your-workspace.md), save this comparison as `count.py`. Run `py count.py` on Windows with the Python launcher or `python3 count.py` in Bash.

```python
text = input("How many badges are in the tray? ")
try:
    count = int(text)
except ValueError:
    print("Enter a whole number.")
else:
    if 0 <= count <= 200:
        print("Badges:", count)
    else:
        print("Enter a count from 0 to 200.")
```

Compare `12x` and `201`. Only the first reaches `except`. Python accepts some forms such as trailing whitespace that the C exercise deliberately rejects. The two examples compare error handling and use different rules for spelling a number.

[Previous](18-name-desk.md) · [Next · Make a decision easier to follow](20-desk-flow.md) · [Course contents](index.md)

-->
