<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/34-compare-captions.md

PURPOSE:
Interpret only the sign of a C string comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two C function names

Look at [the program that calculates an average](33-reception.md). It prints a prompt, reads three numbers and prints the mean. This time we will organise the names of the functions it calls.

## 1. Compare the first different characters

The library function `strcmp` compares two strings. A negative result means the first precedes the second. Zero means equal. A positive result means the first follows the second. For the lowercase names here, an ASCII-compatible system puts p before s.

![Find the deciding characters. On an ASCII system p precedes s.](../../../assets/illustrations/c-workshop/score-series/grow-34-trace.svg)

## 2. Read `compare-calls.c`

Save [compare-calls.c](../../../labs/native/score-series/compare-calls.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    int order = strcmp("printf", "scanf");
    printf("printf before scanf: %d\n", order < 0);
    printf("Same name: %d\n", strcmp("printf", "printf") == 0);
    return 0;
}
```

The first comparison asks whether `printf` comes before `scanf`. The program prints the result of a less-than test. It does not depend on a particular negative number. The second comparison checks identical names.

## 3. Build and check the result

Choose one terminal in the folder containing `compare-calls.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra compare-calls.c -o compare-calls.exe
.\compare-calls.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra compare-calls.c -o compare-calls
./compare-calls
echo $?
```

![Check order and equality. printf before scanf: 1](../../../assets/illustrations/c-workshop/score-series/grow-34-result.svg)

Exchange the arguments in the first call. Expect 0 on the first output line and 1 on the second. If you compared addresses with `==`, replace that expression with a comparison of the string contents.

[Practice guide](../../../simple-steps/read-the-index.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](33-reception.md) · [Episode 231](../../../videos/scripts/meet-umicom/231-compare-captions.md) · [Next](35-page-slips.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the sign of a string comparison and recognise equal captions.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which caption comes first?

The visitor guide is in walking order. Reception wants a list in alphabetical order at the back. Start with just two headings, Lift and Loading bay.

## 1. Look for the first different letter

Put a finger on the first letter of each heading. They match. Move one place right. Which of those two letters comes first in the alphabet?

![The second letters i and o decide the order.](../../../assets/illustrations/office-video/album-compare-captions-desk.png)

## 2. Save `compare-captions.c`

Save this file in your [practice folder](00-files.md). This example needs only the C standard library.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *left = "Lift";
    const char *right = "Loading bay";
    int order = strcmp(left, right);

    if (order < 0)
        printf("First: %s\n", left);
    else if (order > 0)
        printf("First: %s\n", right);
    else
        puts("Same caption");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-captions.c -o compare-captions.exe
.\compare-captions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-captions.c -o compare-captions
./compare-captions
```

## 4. Check the result

Compare your terminal with this example.

```text
First: Lift
```

With these ASCII captions the first difference is `i` and `o`. The byte for `i` is smaller. The result is negative. The number itself can vary, so compare it with zero. This is a byte comparison. It distinguishes capitals from lower-case letters and does not implement dictionary rules for every language.

![The comparison is negative, so Lift comes first.](../../../assets/illustrations/office-video/album-compare-captions-result.png)

## 5. Try one change

Change the right caption to `"Lift"` and recompile. Expect `Same caption`. Now try `"Lift A"`. The shorter matching prefix comes first. Which branch prints it?

[Previous](33-reception.md) · [Next](35-page-slips.md) · [Course contents](index.md) · [Office conversation 231](../../../videos/scripts/meet-umicom/231-compare-captions.md)

-->
